/*
 * XREFs of CEmptyRecycleBinState_CreateInstance @ 0x1802EC530
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CEmptyRecycleBinState@@UEAAKXZ @ 0x1802E9E50 (-Release@CEmptyRecycleBinState@@UEAAKXZ.c)
 */

__int64 __fastcall CEmptyRecycleBinState_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x10);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 3) = -1;
    *v6 = &CEmptyRecycleBinState::`vftable';
    *((_DWORD *)v6 + 2) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &`CEmptyRecycleBinState::QueryInterface'::`2'::qit, a2, a3);
    CEmptyRecycleBinState::Release((CEmptyRecycleBinState *)v7);
  }
  return v5;
}
