/*
 * XREFs of ?CheckIfAnyLanguagePackInstalling@CLanguageLogicSingleton@@QEAAXXZ @ 0x180162CA0
 * Callers:
 *     ?GetProperty@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180042C40 (-GetProperty@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 *     ?GetProperty@CLanguagePackInstallSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18016DD20 (-GetProperty@CLanguagePackInstallSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUII.c)
 * Callees:
 *     <none>
 */

void __fastcall CLanguageLogicSingleton::CheckIfAnyLanguagePackInstalling(CLanguageLogicSingleton *this)
{
  if ( !(unsigned int)SHQueueUserWorkItem(
                        lambda_ec415a2f765dff34796d36b02ca9083b_::_lambda_invoker_cdecl_,
                        this,
                        0LL,
                        0LL,
                        0LL,
                        0LL,
                        16) )
    GetLastError();
}
