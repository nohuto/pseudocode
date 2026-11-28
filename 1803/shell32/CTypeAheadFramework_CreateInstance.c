/*
 * XREFs of CTypeAheadFramework_CreateInstance @ 0x180468430
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CTypeAheadFramework@@QEAA@XZ @ 0x1804653A8 (--0CTypeAheadFramework@@QEAA@XZ.c)
 *     ?Release@CTypeAheadFramework@@UEAAKXZ @ 0x180465E50 (-Release@CTypeAheadFramework@@UEAAKXZ.c)
 */

__int64 __fastcall CTypeAheadFramework_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CTypeAheadFramework *v6; // rax
  CTypeAheadFramework *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CTypeAheadFramework *)DirectUI::HAllocAndZero((DirectUI *)0x1E0);
  if ( v6 )
    v7 = CTypeAheadFramework::CTypeAheadFramework(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_180508870, a2, a3);
    CTypeAheadFramework::Release(v7);
  }
  return v5;
}
