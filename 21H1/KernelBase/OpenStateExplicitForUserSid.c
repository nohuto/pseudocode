/*
 * XREFs of OpenStateExplicitForUserSid @ 0x180078690
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18001AA20 (SetLastError_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004246C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800465CC (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x180078700 (-CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800DFDBC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

struct StateSpace *__fastcall OpenStateExplicitForUserSid(void *a1, const unsigned __int16 *a2)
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
    v6 = 115LL;
LABEL_9:
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070057LL);
LABEL_10:
    Logging::LogApiSetError((char *)L"OpenStateExplicitForUserSid", v4);
    if ( (v4 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        (void *)0x83,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v4,
        v7);
      __debugbreak();
    }
    goto LABEL_6;
  }
  if ( !a2 )
  {
    v6 = 116LL;
    goto LABEL_9;
  }
  v9 = 0LL;
  v4 = StateSpace::CreateWithSid(a1, a2, &v9);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x79,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v4,
      (__int64)"CreateWithSid %ws",
      (const char *)a2);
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
