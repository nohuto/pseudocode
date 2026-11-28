/*
 * XREFs of OpenStateAtom @ 0x180044C90
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18001AA20 (SetLastError_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004246C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x180044CF8 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800465CC (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800DFDBC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

struct StateAtom *__fastcall OpenStateAtom(const struct StateContainer *a1, const unsigned __int16 *a2)
{
  struct StateAtom *v2; // rdi
  int v4; // ebx
  int v6; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct StateAtom *v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0LL;
  if ( !a1 )
  {
    v4 = -2147024890;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x66F,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
LABEL_7:
    Logging::LogApiSetError((char *)L"OpenStateAtom", v4);
    if ( (v4 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        (void *)0x67E,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v4,
        v6);
      __debugbreak();
    }
    goto LABEL_5;
  }
  v8 = 0LL;
  v4 = StateAtom::Create(a1, a2, &v8);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x674,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v4,
      (__int64)"Create %ws",
      (const char *)a2);
  }
  else
  {
    v2 = v8;
    v4 = 0;
  }
  if ( v4 < 0 )
    goto LABEL_7;
LABEL_5:
  SetLastError_0((unsigned __int16)v4);
  return v2;
}
