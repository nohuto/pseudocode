/*
 * XREFs of ?CreateInstance@CBitBucket@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18003DAEC
 * Callers:
 *     CBitBucket_CreateInstance @ 0x18003DAE0 (CBitBucket_CreateInstance.c)
 * Callees:
 *     ??0CBitBucket@@AEAA@XZ @ 0x18003DBB0 (--0CBitBucket@@AEAA@XZ.c)
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x18003DC60 (-Release@CBitBucket@@UEAAKXZ.c)
 *     ?_InitRecycleBin@CBitBucket@@AEAAJXZ @ 0x18003DD8C (-_InitRecycleBin@CBitBucket@@AEAAJXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CBitBucket::CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  HRESULT inited; // edi
  CBitBucket *v6; // rax
  CBitBucket *v7; // rbx

  *a3 = 0LL;
  inited = -2147024882;
  v6 = (CBitBucket *)DirectUI::HAllocAndZero((DirectUI *)0x98, (unsigned __int64)a2);
  if ( v6 )
    v7 = CBitBucket::CBitBucket(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    inited = CBitBucket::_InitRecycleBin(v7);
    if ( inited >= 0 )
      inited = QISearch(v7, &stru_180564690, a2, a3);
    CBitBucket::Release(v7);
  }
  return (unsigned int)inited;
}
