/*
 * XREFs of CTypeAheadLocalMetadataProvider_CreateInstance @ 0x180501980
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CTypeAheadLocalMetadataProvider@@UEAAKXZ @ 0x180501920 (-Release@CTypeAheadLocalMetadataProvider@@UEAAKXZ.c)
 */

__int64 __fastcall CTypeAheadLocalMetadataProvider_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *v5 = &CTypeAheadLocalMetadataProvider::`vftable';
    *((_OWORD *)v5 + 1) = 0LL;
    *((_OWORD *)v5 + 2) = 0LL;
    v5[6] = 0LL;
    v5[7] = 0LL;
    v5[8] = 0LL;
    v5[9] = 0LL;
    v5[10] = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_1805AF378, a2, a3);
    CTypeAheadLocalMetadataProvider::Release((CTypeAheadLocalMetadataProvider *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
