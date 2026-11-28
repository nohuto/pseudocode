/*
 * XREFs of ??4?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18013AE1C
 * Callers:
 *     ?OnEvent@CExtensionListContextMenuBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18013B0C0 (-OnEvent@CExtensionListContextMenuBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?UnsubscribeFromServices@ComponentUIPlugin@@UEAAJPEAUIServiceProvider@@@Z @ 0x180180070 (-UnsubscribeFromServices@ComponentUIPlugin@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?PopulateTileEvent@CAppListTileElement@@UEAAXPEAUTileEvent@@@Z @ 0x18027CF30 (-PopulateTileEvent@CAppListTileElement@@UEAAXPEAUTileEvent@@@Z.c)
 *     ?UnsubscribeFromServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802A0FC0 (-UnsubscribeFromServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1803F14C0 (-GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180012DE0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::operator=(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    v6 = *a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v6);
    v4 = *a1;
    *a1 = v2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return a1;
}
