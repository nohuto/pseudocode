/*
 * XREFs of OpenStateExplicitForUserSidString @ 0x180084C70
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180005CD4 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x1800110B0 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     SetLastError_0 @ 0x18001C180 (SetLastError_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AB984 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

struct StateSpace *__fastcall OpenStateExplicitForUserSidString(const unsigned __int16 *a1, char *a2)
{
  struct StateSpace *v2; // rsi
  int v4; // ebx
  __int64 v6; // rdx
  int v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct StateSpace *v9; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0LL;
  if ( !a1 )
  {
    v6 = 149LL;
LABEL_9:
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070057LL);
LABEL_10:
    Logging::LogApiSetError(L"OpenStateExplicitForUserSidString", v4);
    if ( (v4 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0xA5,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v4,
        v7);
      __debugbreak();
    }
    goto LABEL_6;
  }
  if ( !a2 )
  {
    v6 = 150LL;
    goto LABEL_9;
  }
  v9 = 0LL;
  v4 = StateSpace::Create(a1, a2, &v9);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x9B,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v4,
      (int)"Create %ws",
      a2);
  }
  else
  {
    v2 = v9;
    v4 = 0;
  }
  if ( v4 < 0 )
    goto LABEL_10;
LABEL_6:
  SetLastError_0((unsigned __int16)v4);
  return v2;
}
