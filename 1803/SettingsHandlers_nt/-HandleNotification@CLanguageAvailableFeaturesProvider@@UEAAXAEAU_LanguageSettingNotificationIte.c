/*
 * XREFs of ?HandleNotification@CLanguageAvailableFeaturesProvider@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180052220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CLanguageAvailableFeaturesProvider::HandleNotification(
        CLanguageAvailableFeaturesProvider *this,
        struct _LanguageSettingNotificationItem *a2)
{
  if ( *(_DWORD *)a2 == 10 )
    SHQueueUserWorkItem(
      lambda_5c81125e845de65171b824a7b3b98093_::_lambda_invoker_cdecl_,
      (char *)this - 168,
      0LL,
      0LL,
      0LL,
      0LL,
      16);
}
