/*
 * XREFs of ??$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AEAPEAUHWND__@@PEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAUISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@YAJPEAPEAUISharableItemSelectorFlyout@@AEAPEAUHWND__@@$$QEAPEAUIDataTransferBroker@@$$QEAPEAUIShellTaskScheduler@@$$QEAPEAUISharableItemSelectorFlyoutCallback@@@Z @ 0x180327EC8
 * Callers:
 *     ??$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AEAPEAUHWND__@@PEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAUISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UISharableItemSelectorFlyout@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAPEAUIDataTransferBroker@@$$QEAPEAUIShellTaskScheduler@@$$QEAPEAUISharableItemSelectorFlyoutCallback@@@Z @ 0x180327FC4 (--$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AE_ea_180327FC4.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppActivationFailedHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180016A10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppActivationFa.c)
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0CSharableItemSelectorFlyout@@QEAA@XZ @ 0x180328288 (--0CSharableItemSelectorFlyout@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSharableItemSelectorFlyout@@QEAAJPEAUHWND__@@PEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAUISharableItemSelectorFlyoutCallback@@@Z @ 0x18032D424 (-RuntimeClassInitialize@CSharableItemSelectorFlyout@@QEAAJPEAUHWND__@@PEAUIDataTransferBroker@@P.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSharableItemSelectorFlyout,ISharableItemSelectorFlyout,HWND__ * &,IDataTransferBroker *,IShellTaskScheduler *,ISharableItemSelectorFlyoutCallback *>(
        CSharableItemSelectorFlyout **a1,
        HWND *a2,
        struct IDataTransferBroker **a3,
        struct IShellTaskScheduler **a4,
        struct ISharableItemSelectorFlyoutCallback **a5)
{
  CSharableItemSelectorFlyout *v9; // rax
  int v10; // edi
  CSharableItemSelectorFlyout *v11; // rbx
  volatile int *v12; // rdx
  const GUID *v13; // rcx

  *a1 = 0LL;
  v9 = (CSharableItemSelectorFlyout *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v11 = CSharableItemSelectorFlyout::CSharableItemSelectorFlyout(v9);
    v10 = CSharableItemSelectorFlyout::RuntimeClassInitialize(v11, *a2, *a3, *a4, *a5);
    if ( v10 >= 0 )
    {
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_ef2a83b3_5f5b_462d_94ac_ef582982225a, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a1 = v11;
        (*(void (__fastcall **)(CSharableItemSelectorFlyout *))(*(_QWORD *)v11 + 8LL))(v11);
        v10 = 0;
      }
      else if ( InlineIsEqualGUID(v13, v13) )
      {
        *a1 = v11;
        v10 = 0;
        (*(void (__fastcall **)(CSharableItemSelectorFlyout *))(*(_QWORD *)v11 + 8LL))(v11);
      }
      else
      {
        v10 = -2147467262;
      }
    }
    if ( v11 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppActivationFailedHandler>::Release(
        (__int64)v11,
        v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
