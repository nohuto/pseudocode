/*
 * XREFs of ?CreateInstance@CBitBucket@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180097A7C
 * Callers:
 *     CBitBucket_CreateInstance @ 0x180097A70 (CBitBucket_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CBitBucket@@AEAA@XZ @ 0x180097B40 (--0CBitBucket@@AEAA@XZ.c)
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x180097BF0 (-Release@CBitBucket@@UEAAKXZ.c)
 *     ?_InitRecycleBin@CBitBucket@@AEAAJXZ @ 0x180097D1C (-_InitRecycleBin@CBitBucket@@AEAAJXZ.c)
 */

__int64 __fastcall CBitBucket::CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  HRESULT inited; // edi
  CBitBucket *v6; // rax
  CBitBucket *v7; // rbx

  *a3 = 0LL;
  inited = -2147024882;
  v6 = (CBitBucket *)DirectUI::HAllocAndZero((DirectUI *)0x98);
  if ( v6 )
    v7 = CBitBucket::CBitBucket(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    inited = CBitBucket::_InitRecycleBin(v7);
    if ( inited >= 0 )
      inited = QISearch(v7, &stru_18056E180, a2, a3);
    CBitBucket::Release(v7);
  }
  return (unsigned int)inited;
}
