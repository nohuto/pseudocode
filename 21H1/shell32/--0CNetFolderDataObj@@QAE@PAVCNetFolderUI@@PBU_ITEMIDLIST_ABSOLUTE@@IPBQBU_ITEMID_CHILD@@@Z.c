/*
 * XREFs of ??0CNetFolderDataObj@@QAE@PAVCNetFolderUI@@PBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMID_CHILD@@@Z @ 0x69C23BD8
 * Callers:
 *     ?GetUIObjectOf@CNetFolderUI@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69C24800 (-GetUIObjectOf@CNetFolderUI@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CFSIDLData@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@PAUIDataObject@@@Z @ 0x69AC63BF (--0CFSIDLData@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@PAUIDataObject@@@Z.c)
 */

CNetFolderDataObj *__thiscall CNetFolderDataObj::CNetFolderDataObj(
        CNetFolderDataObj *this,
        struct CNetFolderUI *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        unsigned int a4,
        struct _ITEMIDLIST_RELATIVE **a5)
{
  CFSIDLData::CFSIDLData(this, a3, a4, a5, 0);
  *((_DWORD *)this + 301) = a2;
  *(_DWORD *)this = &CNetFolderDataObj::`vftable'{for `IDataObject'};
  *((_DWORD *)this + 1) = &CNetFolderDataObj::`vftable'{for `IDataObjectAsyncCapability'};
  *((_DWORD *)this + 2) = &CBitBucketData::`vftable'{for `IDataObjectWithSelection'};
  *((_DWORD *)this + 3) = &CBitBucketData::`vftable'{for `IDataObjectWithSafeFlush'};
  (*(void (__thiscall **)(_DWORD, struct CNetFolderUI *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  return this;
}
