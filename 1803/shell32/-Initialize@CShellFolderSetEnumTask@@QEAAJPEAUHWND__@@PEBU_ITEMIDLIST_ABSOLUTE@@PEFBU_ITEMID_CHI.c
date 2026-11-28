/*
 * XREFs of ?Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@KHHPEAUIUnknown@@@Z @ 0x1800A8594
 * Callers:
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x18004933C (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 * Callees:
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x180081D04 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18008CC34 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180094F94 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?CanUseViewItemStore@@YAHPEAUIUnknown@@@Z @ 0x1800A86E0 (-CanUseViewItemStore@@YAHPEAUIUnknown@@@Z.c)
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A8770 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800AC904 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?CanUseViewItemCollection@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800DBAE8 (-CanUseViewItemCollection@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellFolderSetEnumTask::Initialize(
        CShellFolderSetEnumTask *this,
        HWND a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _ITEMID_CHILD *a4,
        IUnknown *punk,
        unsigned int a6,
        int a7,
        int a8,
        struct IUnknown *a9)
{
  __int64 result; // rax
  void *ppvOut; // [rsp+20h] [rbp-48h] BYREF
  struct IUnknown *v14; // [rsp+28h] [rbp-40h] BYREF
  __int64 v15; // [rsp+30h] [rbp-38h] BYREF

  *((_DWORD *)this + 25) = a7;
  *((_DWORD *)this + 24) = a6;
  *((_QWORD *)this + 9) = a2;
  *((_DWORD *)this + 26) = a8;
  if ( a8 )
    *((_DWORD *)this + 24) = a6 | 0x2000;
  IUnknown_Set((IUnknown **)this + 14, punk);
  if ( (unsigned int)CanUseViewItemStore(a9)
    && IUnknown_QueryService(a9, (const GUID *const)&SID_SNavBar, &GUID_00000000_0000_0000_c000_000000000046, &ppvOut) >= 0 )
  {
    IUnknown_QueryObject(
      (struct IUnknown *)ppvOut,
      &IID_IItemStore,
      &GUID_df44cd5d_9ae9_4935_980a_e8add2246d41,
      (void **)this + 15);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  if ( a8
    && !*((_QWORD *)this + 15)
    && (unsigned int)CanUseViewItemCollection(a3)
    && IUnknown_QueryCurrentView(a9, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v14) >= 0 )
  {
    if ( (int)IUnknown_QueryObject(
                v14,
                &OID_ItemCollection,
                &GUID_39651294_8f5c_452a_9dcb_75ea630399e4,
                (void **)this + 16) >= 0
      && (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 16))(
           *((_QWORD *)this + 16),
           &GUID_f7d7e387_43a0_42f0_8795_ba97ca511003,
           &v15) >= 0 )
    {
      SafeRelease<IShellItemArray>((char *)this + 128);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    ((void (__fastcall *)(struct IUnknown *))v14->lpVtbl->Release)(v14);
  }
  result = SHILClone(a3, (struct _ITEMIDLIST_RELATIVE **)this + 10);
  if ( (int)result >= 0 )
  {
    if ( a4 )
      return SHILCloneFirst(a4, (struct _ITEMID_CHILD **)this + 11);
  }
  return result;
}
