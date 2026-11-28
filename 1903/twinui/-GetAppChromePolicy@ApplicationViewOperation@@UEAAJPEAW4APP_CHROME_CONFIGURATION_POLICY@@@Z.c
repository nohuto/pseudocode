/*
 * XREFs of ?GetAppChromePolicy@ApplicationViewOperation@@UEAAJPEAW4APP_CHROME_CONFIGURATION_POLICY@@@Z @ 0x1800910D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewOperation::GetAppChromePolicy(
        ApplicationViewOperation *this,
        APP_CHROME_CONFIGURATION_POLICY *policies)
{
  *policies = this->m_appChromePolicies;
  return 0LL;
}
