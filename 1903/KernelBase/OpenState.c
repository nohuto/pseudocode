/*
 * XREFs of OpenState @ 0x18007FEF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000C0F0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     ?Create@StateSpace@@SAJPEAPEAV1@@Z @ 0x180061974 (-Create@StateSpace@@SAJPEAPEAV1@@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D98FC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

struct StateSpace *OpenState()
{
  struct StateSpace *v0; // rdi
  int v1; // eax
  int v2; // ebx
  unsigned int v3; // r8d
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct StateSpace *v7; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0LL;
  v7 = 0LL;
  v1 = StateSpace::Create(&v7);
  v2 = v1;
  if ( v1 >= 0 )
  {
    v0 = v7;
    v2 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x35,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v1);
  }
  if ( v2 < 0 )
  {
    Logging::LogApiSetError(L"OpenState", v2);
    if ( (v2 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x3F, v3, (const char *)(unsigned int)v2, v5);
      JUMPOUT(0x18007FF79LL);
    }
  }
  SetLastError_0((unsigned __int16)v2);
  return v0;
}
