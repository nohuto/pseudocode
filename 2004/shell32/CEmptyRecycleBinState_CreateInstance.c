/*
 * XREFs of CEmptyRecycleBinState_CreateInstance @ 0x180323920
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ?Release@CEmptyRecycleBinState@@UEAAKXZ @ 0x1803211B0 (-Release@CEmptyRecycleBinState@@UEAAKXZ.c)
 */

__int64 __fastcall CEmptyRecycleBinState_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0x10uLL);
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
