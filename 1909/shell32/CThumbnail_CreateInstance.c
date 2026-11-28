/*
 * XREFs of CThumbnail_CreateInstance @ 0x1802BCF10
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CThumbnail@@UEAAKXZ @ 0x1802BB360 (-Release@CThumbnail@@UEAAKXZ.c)
 */

__int64 __fastcall CThumbnail_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x48);
  v6 = v5;
  if ( v5 )
  {
    v5[1] = 0LL;
    v5[6] = 0LL;
    v5[7] = 0LL;
    v5[8] = 0LL;
    *v5 = &CThumbnail::`vftable'{for `CObjectWithSite'};
    v5[2] = &CThumbnail::`vftable'{for `IThumbnail3'};
    *((_DWORD *)v5 + 6) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_180582780, a2, a3);
    CThumbnail::Release((CThumbnail *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
