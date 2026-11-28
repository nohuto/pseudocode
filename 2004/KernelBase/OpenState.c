/*
 * XREFs of OpenState @ 0x18005F150
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18001AB10 (SetLastError_0.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004287C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180046B7C (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Create@StateSpace@@SAJPEAPEAV1@@Z @ 0x18005F1E4 (-Create@StateSpace@@SAJPEAPEAV1@@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800DFDDC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

struct StateSpace *OpenState()
{
  struct StateSpace *v0; // rdi
  int v1; // ebx
  int v3; // [rsp+20h] [rbp-18h]
  const char *v4; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct StateSpace *v6; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0LL;
  v6 = 0LL;
  v1 = StateSpace::Create(&v6);
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x35,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v1,
      (__int64)"Create",
      v4);
  }
  else
  {
    v0 = v6;
    v1 = 0;
  }
  if ( v1 < 0 )
  {
    Logging::LogApiSetError((char *)L"OpenState", v1);
    if ( (v1 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        (void *)0x3F,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v1,
        v3);
      __debugbreak();
    }
  }
  SetLastError_0((unsigned __int16)v1);
  return v0;
}
