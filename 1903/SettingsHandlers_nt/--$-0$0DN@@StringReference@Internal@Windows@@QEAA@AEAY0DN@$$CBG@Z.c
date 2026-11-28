/*
 * XREFs of ??$?0$0DN@@StringReference@Internal@Windows@@QEAA@AEAY0DN@$$CBG@Z @ 0x180124758
 * Callers:
 *     ?PopulateAppInfoFromStateRepository@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x18006EE0C (-PopulateAppInfoFromStateRepository@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z.c)
 *     ?GetLogoPath@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180217DE0 (-GetLogoPath@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[61])
{
  if ( WindowsCreateStringReference(
         L"Windows.Internal.StateRepository.ApplicationResourceResolver",
         0x3Cu,
         (HSTRING_HEADER *)(string + 1),
         string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
