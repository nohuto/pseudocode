/*
 * XREFs of OpenStateAtom @ 0x18002A1E0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180028504 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x18002A72C (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C47DC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

struct StateAtom *__fastcall OpenStateAtom(const struct StateContainer *a1, const unsigned __int16 *a2)
{
  struct StateAtom *v2; // rdi
  int v3; // eax
  int v4; // ebx
  unsigned int v6; // r8d
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct StateAtom *v9; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0LL;
  if ( !a1 )
  {
    v4 = -2147024890;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x647,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
LABEL_7:
    Logging::LogApiSetError(L"OpenStateAtom", v4);
    if ( (v4 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x656, v6, (const char *)0x8007054FLL, v7);
      __debugbreak();
    }
    goto LABEL_5;
  }
  v9 = 0LL;
  v3 = StateAtom::Create(a1, a2, &v9);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64C,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v3);
  }
  else
  {
    v2 = v9;
    v4 = 0;
  }
  if ( v4 < 0 )
    goto LABEL_7;
LABEL_5:
  SetLastError_0((unsigned __int16)v4);
  return v2;
}
