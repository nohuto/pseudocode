/*
 * XREFs of ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18003FF50
 * Callers:
 *     ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z @ 0x180035964 (-_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z.c)
 *     ?Initialize@FileSystemInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x180035B10 (-Initialize@FileSystemInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z.c)
 *     ?CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z @ 0x180042A1C (-CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z.c)
 *     SHGetItemFromObject @ 0x1800936C0 (SHGetItemFromObject.c)
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x1800E8D64 (-AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z.c)
 * Callees:
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800A66E4 (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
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
