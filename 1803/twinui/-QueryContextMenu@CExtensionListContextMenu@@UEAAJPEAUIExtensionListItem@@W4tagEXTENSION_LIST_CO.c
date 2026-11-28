/*
 * XREFs of ?QueryContextMenu@CExtensionListContextMenu@@UEAAJPEAUIExtensionListItem@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@PEAUIPopupMenu@Popups@UI@Windows@@@Z @ 0x1800C4CB0
 * Callers:
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z @ 0x1800C43FC (-_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_AddHideUnhideVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V?$ComPtr@U?$IVector@PEAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x1800C4DE4 (-_AddHideUnhideVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V-$ComPtr@U-$IVector.c)
 *     ?_AddPinUnpinVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V?$ComPtr@U?$IVector@PEAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x1800C50A0 (-_AddPinUnpinVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V-$ComPtr@U-$IVector@P.c)
 */

__int64 __fastcall CExtensionListContextMenu::QueryContextMenu(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int v8; // ebx
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a4 + 48LL))(a4, &v11);
  if ( v8 >= 0 )
  {
    v10[0] = v11;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    v8 = CExtensionListContextMenu::_AddPinUnpinVerb(a1, a2, v10);
    if ( v8 >= 0 && a3 != 1 )
    {
      v10[0] = v11;
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
      v8 = CExtensionListContextMenu::_AddHideUnhideVerb(a1, a2, v10);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)v8;
}
