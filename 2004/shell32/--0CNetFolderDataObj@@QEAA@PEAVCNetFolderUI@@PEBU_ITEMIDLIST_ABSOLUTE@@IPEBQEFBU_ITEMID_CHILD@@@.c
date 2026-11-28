/*
 * XREFs of ??0CNetFolderDataObj@@QEAA@PEAVCNetFolderUI@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMID_CHILD@@@Z @ 0x18045704C
 * Callers:
 *     ?GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180457F40 (-GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??0CFSIDLData@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x180295BC0 (--0CFSIDLData@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CNetFolderDataObj *__fastcall CNetFolderDataObj::CNetFolderDataObj(
        CNetFolderDataObj *this,
        struct CNetFolderUI *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        unsigned int a4,
        struct _ITEMIDLIST_RELATIVE **a5)
{
  CFSIDLData::CFSIDLData(this, a3, a4, a5, 0LL);
  *(_QWORD *)this = &CNetFolderDataObj::`vftable'{for `IDataObject'};
  *((_QWORD *)this + 1) = &CNetFolderDataObj::`vftable'{for `IDataObjectAsyncCapability'};
  *((_QWORD *)this + 2) = &CBitBucketData::`vftable'{for `IDataObjectWithSelection'};
  *((_QWORD *)this + 3) = &CFSIDLData::`vftable'{for `IDataObjectWithSafeFlush'};
  *((_QWORD *)this + 264) = a2;
  (*(void (__fastcall **)(struct CNetFolderUI *))(*(_QWORD *)a2 + 8LL))(a2);
  return this;
}
