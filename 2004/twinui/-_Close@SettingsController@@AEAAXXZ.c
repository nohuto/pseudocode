/*
 * XREFs of ?_Close@SettingsController@@AEAAXXZ @ 0x18035144C
 * Callers:
 *     ?OnDismissCommand@SettingsController@@QEAAJPEAUIPopupWindow@@@Z @ 0x180350EF0 (-OnDismissCommand@SettingsController@@QEAAJPEAUIPopupWindow@@@Z.c)
 *     ?_LaunchPrivacyPolicy@SettingsController@@AEAAXXZ @ 0x1803517E8 (-_LaunchPrivacyPolicy@SettingsController@@AEAAXXZ.c)
 *     ?_LaunchRateAndReview@SettingsController@@AEAAXXZ @ 0x1803518A8 (-_LaunchRateAndReview@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?_CleanUp@SettingsController@@AEAAXXZ @ 0x180351408 (-_CleanUp@SettingsController@@AEAAXXZ.c)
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
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 7);
  }
}
