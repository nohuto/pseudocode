/*
 * XREFs of ?HandleNotification@CLanguageAvailableFeaturesProvider@@UEAAXULanguageFeaturesOnDemandNotificationData@@@Z @ 0x180052260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLanguageAvailableFeaturesProvider::HandleNotification(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*a2 )
    return SHQueueUserWorkItem(
             lambda_e3d565670c9ba7433ea665e89fefcf6d_::_lambda_invoker_cdecl_,
             a1 - 200,
             0LL,
             0LL,
             0LL,
             0LL,
             16);
  return result;
}
