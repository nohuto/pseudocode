/*
 * XREFs of _lambda_91f38e42e5813ee9f962422834186dbe_::operator() @ 0x18008E154
 * Callers:
 *     OpenStateAtom @ 0x180074350 (OpenStateAtom.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x180026C00 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 */

__int64 __fastcall lambda_91f38e42e5813ee9f962422834186dbe_::operator()(__int64 a1)
{
  const struct StateContainer *v2; // rcx
  const unsigned __int16 **v4; // rdx
  int v5; // eax
  unsigned int v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct StateAtom *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = **(const struct StateContainer ***)a1;
  if ( v2 )
  {
    v4 = *(const unsigned __int16 ***)(a1 + 8);
    v8 = 0LL;
    v5 = StateAtom::Create(v2, *v4, (_RTL_SRWLOCK **)&v8);
    v6 = v5;
    if ( v5 >= 0 )
    {
      **(_QWORD **)(a1 + 16) = v8;
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x65A,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v5);
      return v6;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x655,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
    return 2147942406LL;
  }
}
