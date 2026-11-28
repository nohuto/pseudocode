/*
 * XREFs of ?Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@KHHPEAUIUnknown@@@Z @ 0x18009E6CC
 * Callers:
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x18009C7F4 (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180094E18 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18009EA08 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800A156C (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800B0B48 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?CanUseViewItemCollection@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E3D88 (-CanUseViewItemCollection@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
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
  BOOL v12; // ebx
  __int64 result; // rax
  void *v14; // [rsp+20h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-28h] BYREF
  struct IUnknown *v16; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v17[8]; // [rsp+38h] [rbp-18h] BYREF

  *((_DWORD *)this + 25) = a7;
  *((_DWORD *)this + 24) = a6;
  *((_QWORD *)this + 9) = a2;
  *((_DWORD *)this + 26) = a8;
  if ( a8 )
    *((_DWORD *)this + 24) = a6 | 0x2000;
  IUnknown_Set((IUnknown **)this + 14, punk);
  if ( (int)IUnknown_QueryCurrentView(a9, &GUID_d92e45a1_c7c0_4380_bea1_10beb57d9610, &v14) >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(void *, _BYTE *))(*(_QWORD *)v14 + 40LL))(v14, v17) == 0;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
    if ( v12 )
    {
      if ( IUnknown_QueryService(
             a9,
             (const GUID *const)&SID_SNavBar,
             &GUID_00000000_0000_0000_c000_000000000046,
             &ppvOut) >= 0 )
      {
        IUnknown_QueryObject(
          (struct IUnknown *)ppvOut,
          &IID_IItemStore,
          &GUID_df44cd5d_9ae9_4935_980a_e8add2246d41,
          (void **)this + 15);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
    }
  }
  if ( a8
    && !*((_QWORD *)this + 15)
    && (unsigned int)CanUseViewItemCollection(a3)
    && (int)IUnknown_QueryCurrentView(a9, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v16) >= 0 )
  {
    if ( (int)IUnknown_QueryObject(
                v16,
                &OID_ItemCollection,
                &GUID_39651294_8f5c_452a_9dcb_75ea630399e4,
                (void **)this + 16) >= 0
      && (***((int (__fastcall ****)(_QWORD, GUID *, void **))this + 16))(
           *((_QWORD *)this + 16),
           &GUID_dfd74723_75db_40b9_b7fa_f04285fdd0b5,
           &v14) >= 0 )
    {
      SafeRelease<IUpdatableItemSet>((__int64 *)this + 16);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
    }
    ((void (__fastcall *)(struct IUnknown *))v16->lpVtbl->Release)(v16);
  }
  result = SHILClone(a3, (struct _ITEMIDLIST_RELATIVE **)this + 10);
  if ( (int)result >= 0 )
  {
    if ( a4 )
      return SHILCloneFirst(a4, (struct _ITEMID_CHILD **)this + 11);
  }
  return result;
}
