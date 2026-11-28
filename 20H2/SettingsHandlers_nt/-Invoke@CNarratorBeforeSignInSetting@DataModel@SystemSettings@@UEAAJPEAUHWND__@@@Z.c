/*
 * XREFs of ?Invoke@CNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180077320
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_778b2d31712ec1e1bb94f7a4c8cef0e9_@@@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_778b2d31712ec1e1bb94f7a4c8cef0e9_@@@Z @ 0x18007A8F8 (--$_Notify@V_lambda_778b2d31712ec1e1bb94f7a4c8cef0e9_@@@-$CSingletonHelper@AEAW4NarratorSettingN.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorBeforeSignInSetting::Invoke(unsigned __int64 this, HWND a2)
{
  int v4; // [rsp+30h] [rbp+8h] BYREF
  int *v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  v5 = &v4;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::_Notify<_lambda_778b2d31712ec1e1bb94f7a4c8cef0e9_>(
    this,
    &v5);
  (*(void (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)this + 192LL))(
    this,
    this & ((unsigned __int128)-(__int128)(this - 32) >> 64));
  return 0LL;
}
