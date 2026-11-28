/*
 * XREFs of ?RuntimeClassInitialize@CSharableItemSelectorFlyout@@QEAAJPEAUHWND__@@PEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAUISharableItemSelectorFlyoutCallback@@@Z @ 0x18032D424
 * Callers:
 *     ??$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AEAPEAUHWND__@@PEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAUISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@YAJPEAPEAUISharableItemSelectorFlyout@@AEAPEAUHWND__@@$$QEAPEAUIDataTransferBroker@@$$QEAPEAUIShellTaskScheduler@@$$QEAPEAUISharableItemSelectorFlyoutCallback@@@Z @ 0x180327EC8 (--$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AEAPEAUHWND__@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x180096148 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 */

__int64 __fastcall CSharableItemSelectorFlyout::RuntimeClassInitialize(
        CSharableItemSelectorFlyout *this,
        HWND a2,
        struct IDataTransferBroker *a3,
        struct IShellTaskScheduler *a4,
        struct ISharableItemSelectorFlyoutCallback *a5)
{
  struct ISharableItemSelectorFlyoutCallback *v7; // rcx
  unsigned int v8; // ebx
  struct ISharableItemSelectorFlyoutCallback *v9; // rsi
  struct IShellTaskScheduler *v11; // [rsp+30h] [rbp+8h] BYREF

  *((_QWORD *)this + 3) = a2;
  Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)this + 4, (__int64)a3);
  if ( *((struct IShellTaskScheduler **)this + 5) != a4 )
  {
    v11 = a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v11);
    v11 = (struct IShellTaskScheduler *)*((_QWORD *)this + 5);
    *((_QWORD *)this + 5) = a4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
  v7 = (struct ISharableItemSelectorFlyoutCallback *)*((_QWORD *)this + 6);
  v8 = 0;
  v9 = a5;
  if ( v7 != a5 )
  {
    if ( a5 )
    {
      (*(void (__fastcall **)(struct ISharableItemSelectorFlyoutCallback *))(*(_QWORD *)a5 + 8LL))(a5);
      v7 = (struct ISharableItemSelectorFlyoutCallback *)*((_QWORD *)this + 6);
    }
    *((_QWORD *)this + 6) = v9;
    if ( v7 )
      (*(void (__fastcall **)(struct ISharableItemSelectorFlyoutCallback *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( !*((_QWORD *)this + 3) || !*((_QWORD *)this + 4) || !*((_QWORD *)this + 5) || !*((_QWORD *)this + 6) )
    return (unsigned int)-2147024809;
  return v8;
}
