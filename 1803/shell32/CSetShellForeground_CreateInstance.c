/*
 * XREFs of CSetShellForeground_CreateInstance @ 0x1800D3FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSetShellForeground@@UEAAKXZ @ 0x1800D4080 (-Release@CSetShellForeground@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CSetShellForeground_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &CSetShellForeground::`vftable';
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = QISearch(v6, &`CSetShellForeground::QueryInterface'::`2'::qit, a2, a3);
    CSetShellForeground::Release((CSetShellForeground *)v6);
  }
  return v5;
}
