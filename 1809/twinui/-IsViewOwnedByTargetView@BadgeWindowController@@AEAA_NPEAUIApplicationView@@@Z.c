/*
 * XREFs of ?IsViewOwnedByTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1801E7D50
 * Callers:
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ @ 0x1801E8A98 (-ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1801E7D30 (-IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall BadgeWindowController::IsViewOwnedByTargetView(struct IUnknown **this, struct IApplicationView *a2)
{
  bool IsTargetView; // di
  struct IApplicationView *v6; // [rsp+48h] [rbp+10h] BYREF

  IsTargetView = 0;
  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  if ( (*(int (__fastcall **)(struct IApplicationView *, struct IApplicationView **))(*(_QWORD *)a2 + 360LL))(a2, &v6) >= 0 )
    IsTargetView = BadgeWindowController::IsTargetView(this, (struct IUnknown *)v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  return IsTargetView;
}
