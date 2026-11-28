/*
 * XREFs of ?SetAppChromePolicy@ApplicationViewOperation@@UEAAJW4APP_CHROME_CONFIGURATION_POLICY@@@Z @ 0x1800911C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewOperation::SetAppChromePolicy(
        ApplicationViewOperation *this,
        APP_CHROME_CONFIGURATION_POLICY policies)
{
  this->m_appChromePolicies = policies;
  return 0LL;
}
