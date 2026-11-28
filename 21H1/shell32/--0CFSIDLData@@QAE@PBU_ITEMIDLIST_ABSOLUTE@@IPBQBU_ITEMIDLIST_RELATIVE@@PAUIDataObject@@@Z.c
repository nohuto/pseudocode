/*
 * XREFs of ??0CFSIDLData@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@PAUIDataObject@@@Z @ 0x69AC63BF
 * Callers:
 *     _SHCreateFileDataObject@20 @ 0x69AC8080 (_SHCreateFileDataObject@20.c)
 *     ??0CBitBucketData@@QAE@PAVCBitBucket@@IPBQBU_ITEMID_CHILD@@@Z @ 0x69AF1CD9 (--0CBitBucketData@@QAE@PAVCBitBucket@@IPBQBU_ITEMID_CHILD@@@Z.c)
 *     ??0CNetFolderDataObj@@QAE@PAVCNetFolderUI@@PBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMID_CHILD@@@Z @ 0x69C23BD8 (--0CNetFolderDataObj@@QAE@PAVCNetFolderUI@@PBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ??0CIDLDataObj@@IAE@PBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@PAUIDataObject@@@Z @ 0x698B306D (--0CIDLDataObj@@IAE@PBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@PAUIDataObject@@@Z.c)
 */

CFSIDLData *__thiscall CFSIDLData::CFSIDLData(
        CFSIDLData *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        unsigned int a3,
        struct _ITEMIDLIST_RELATIVE **a4,
        struct IDataObject *a5)
{
  CIDLDataObj::CIDLDataObj(this, a2, a3, a4, a5);
  *(_DWORD *)this = &CFSIDLData::`vftable'{for `IDataObject'};
  *((_DWORD *)this + 298) = 0;
  *((_DWORD *)this + 1) = &CFSIDLData::`vftable'{for `IDataObjectAsyncCapability'};
  *((_DWORD *)this + 2) = &CFSIDLData::`vftable'{for `IDataObjectWithSelection'};
  *((_DWORD *)this + 3) = &CFSIDLData::`vftable'{for `IDataObjectWithSafeFlush'};
  *((_DWORD *)this + 299) = 0;
  *((_DWORD *)this + 300) = 0;
  return this;
}
