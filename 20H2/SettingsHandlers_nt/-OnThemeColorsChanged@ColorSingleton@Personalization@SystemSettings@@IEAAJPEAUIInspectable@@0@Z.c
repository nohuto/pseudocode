/*
 * XREFs of ?OnThemeColorsChanged@ColorSingleton@Personalization@SystemSettings@@IEAAJPEAUIInspectable@@0@Z @ 0x180138C00
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_1666ab8971f367108eaea986ca8b7774_@@@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_1666ab8971f367108eaea986ca8b7774_@@@Z @ 0x180139F28 (--$_Notify@V_lambda_1666ab8971f367108eaea986ca8b7774_@@@-$CSingletonHelper@W4ColorNotification@P.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::OnThemeColorsChanged(
        SystemSettings::Personalization::ColorSingleton *this,
        struct IInspectable *a2,
        struct IInspectable *a3)
{
  int *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  v4 = &v5;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::_Notify<_lambda_1666ab8971f367108eaea986ca8b7774_>(
    this,
    &v4);
  return 0LL;
}
