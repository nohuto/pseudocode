/*
 * XREFs of ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180067FE4
 * Callers:
 *     ?CreateUnaliasedIdListPreservingAttributes@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBGPEBU1@@Z @ 0x180064D64 (-CreateUnaliasedIdListPreservingAttributes@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBGPEBU1@@Z.c)
 *     ?CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z @ 0x180065178 (-CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z.c)
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x180066820 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x180068C50 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@HK@Z @ 0x1800950F8 (-_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@HK@Z.c)
 *     ?Initialize@FileSystemInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x18009EE00 (-Initialize@FileSystemInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z.c)
 *     SHGetItemFromObject @ 0x1800BE060 (SHGetItemFromObject.c)
 * Callees:
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18009CAB4 (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetIDListFromObjectWorker(struct IUnknown *a1, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  int v4; // ebx
  struct IDataObject *v6; // rcx
  int IDList; // eax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  struct IDataObject *v9; // [rsp+28h] [rbp-20h] BYREF
  struct IDataObject *v10; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v4 = -2147467262;
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
         &v8) < 0 )
  {
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
           &v9) < 0 )
    {
      if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))a1->lpVtbl->QueryInterface)(
             a1,
             &GUID_0000010e_0000_0000_c000_000000000046,
             &v10) < 0 )
        return (unsigned int)v4;
      IDList = DataObj_GetIDList(v10, DOGIF_ONLY_IF_ONE|DOGIF_NO_URL|DOGIF_NO_HDROP, a2);
      v6 = v10;
      v4 = IDList;
    }
    else
    {
      v4 = ((__int64 (__fastcall *)(struct IDataObject *, struct _ITEMIDLIST_ABSOLUTE **))v9->lpVtbl->QueryGetData)(
             v9,
             a2);
      if ( v4 >= 0 && !*a2 )
        v4 = -2147024894;
      v6 = v9;
    }
    ((void (__fastcall *)(struct IDataObject *))v6->lpVtbl->Release)(v6);
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(__int64, struct _ITEMIDLIST_ABSOLUTE **))(*(_QWORD *)v8 + 40LL))(v8, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v4;
}
