/*
 * XREFs of ?_Close@SettingsController@@AEAAXXZ @ 0x1802FC120
 * Callers:
 *     ?OnDismissCommand@SettingsController@@QEAAJPEAUIPopupWindow@@@Z @ 0x1802FBBE0 (-OnDismissCommand@SettingsController@@QEAAJPEAUIPopupWindow@@@Z.c)
 *     ?_LaunchPrivacyPolicy@SettingsController@@AEAAXXZ @ 0x1802FC464 (-_LaunchPrivacyPolicy@SettingsController@@AEAAXXZ.c)
 *     ?_LaunchRateAndReview@SettingsController@@AEAAXXZ @ 0x1802FC518 (-_LaunchRateAndReview@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_CleanUp@SettingsController@@AEAAXXZ @ 0x1802FC0E8 (-_CleanUp@SettingsController@@AEAAXXZ.c)
 */

void __fastcall SettingsController::_Close(SettingsController *this)
{
  __int64 v2; // rcx

  *((_BYTE *)this + 234) = 1;
  SettingsController::_CleanUp((DirectUI::Element **)this);
  v2 = *((_QWORD *)this + 7);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 168LL))(v2, 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 296LL))(*((_QWORD *)this + 7));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
  }
}
