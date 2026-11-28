/*
 * XREFs of CHomeGroupCommandState_CreateInstance @ 0x180336830
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CCommandStateBase@@UEAAKXZ @ 0x1800148E0 (-Release@CCommandStateBase@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CHomeGroupCommandState_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 9) = 0;
    v6[1] = 0LL;
    *((_DWORD *)v6 + 8) = 1;
    v6[5] = 0LL;
    v6[6] = 0LL;
    *v6 = &CPlayCommandState::`vftable'{for `CObjectWithSite'};
    v6[2] = &CHomeGroupCommandState::`vftable'{for `IExplorerCommandState'};
    v6[3] = &CHomeGroupCommandState::`vftable'{for `IInitializeCommand'};
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &`CHomeGroupCommandState::QueryInterface'::`2'::qit, a2, a3);
    CCommandStateBase::Release((CCommandStateBase *)v7);
  }
  return v5;
}
