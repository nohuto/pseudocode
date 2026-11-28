/*
 * XREFs of ??0CBitBucketData@@QAE@PAVCBitBucket@@IPBQBU_ITEMID_CHILD@@@Z @ 0x69AF1CD9
 * Callers:
 *     ?GetUIObjectOf@CBitBucket@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69AF36B0 (-GetUIObjectOf@CBitBucket@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 * Callees:
 *     ??0CFSIDLData@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@PAUIDataObject@@@Z @ 0x69AC63BF (--0CFSIDLData@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@PAUIDataObject@@@Z.c)
 */

CBitBucketData *__thiscall CBitBucketData::CBitBucketData(
        CBitBucketData *this,
        struct CBitBucket *a2,
        unsigned int a3,
        struct _ITEMIDLIST_RELATIVE **a4)
{
  CFSIDLData::CFSIDLData(this, *((const struct _ITEMIDLIST_ABSOLUTE **)a2 + 11), a3, a4, 0);
  *(_DWORD *)this = &CBitBucketData::`vftable'{for `IDataObject'};
  *((_DWORD *)this + 1) = &CNetFolderDataObj::`vftable'{for `IDataObjectAsyncCapability'};
  *((_DWORD *)this + 2) = &CBitBucketData::`vftable'{for `IDataObjectWithSelection'};
  *((_DWORD *)this + 3) = &CBitBucketData::`vftable'{for `IDataObjectWithSafeFlush'};
  *((_DWORD *)this + 301) = a2;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 10);
  return this;
}
