/*
 * XREFs of CACLHistory_CreateInstance @ 0x1800FE100
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CACLHistory@@UEAAKXZ @ 0x1800FE1C0 (-Release@CACLHistory@@UEAAKXZ.c)
 */

__int64 __fastcall CACLHistory_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x40);
  v6 = v5;
  if ( v5 )
  {
    v5[2] = 0LL;
    v5[3] = 0LL;
    v5[4] = 0LL;
    *v5 = &CACLHistory::`vftable';
    *((_DWORD *)v5 + 2) = 1;
    *((_DWORD *)v5 + 14) = 0x10000;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_180578D70, a2, a3);
    CACLHistory::Release((CACLHistory *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
