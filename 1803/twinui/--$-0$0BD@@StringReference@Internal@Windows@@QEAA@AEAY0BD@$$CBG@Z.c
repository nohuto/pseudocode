/*
 * XREFs of ??$?0$0BD@@StringReference@Internal@Windows@@QEAA@AEAY0BD@$$CBG@Z @ 0x180035898
 * Callers:
 *     _dynamic_initializer_for__c_GameDVRConfigFolderName__ @ 0x1800041F0 (_dynamic_initializer_for__c_GameDVRConfigFolderName__.c)
 *     ?ProximitySendSupportsDataPackage@@YA_NPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803107A0 (-ProximitySendSupportsDataPackage@@YA_NPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@.c)
 *     ?GetNonDelayRenderedStorageItems@@YAJPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@PEAPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@4@PEAI@Z @ 0x180314838 (-GetNonDelayRenderedStorageItems@@YAJPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@PEA.c)
 *     ?_BuildFormatListFromDataPackage@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x1803151A8 (-_BuildFormatListFromDataPackage@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z.c)
 *     ?_UpdateDataPackageInfo@CShareCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x180327538 (-_UpdateDataPackageInfo@CShareCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x12u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
