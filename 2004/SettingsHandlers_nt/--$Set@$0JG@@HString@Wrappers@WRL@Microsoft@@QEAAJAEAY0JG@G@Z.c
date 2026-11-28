/*
 * XREFs of ??$Set@$0JG@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0JG@G@Z @ 0x1800E4B3C
 * Callers:
 *     ?GetLocalizedDayName@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAJKKPEAPEAUHSTRING__@@@Z @ 0x1800E1384 (-GetLocalizedDayName@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAJKKPEAPEAU.c)
 *     ?GetValueString@CDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800E1C80 (-GetValueString@CDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRIN.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Microsoft::WRL::Wrappers::HString::Set<150>(HSTRING *string, PCNZWCH sourceString)
{
  unsigned __int64 v2; // rbx

  v2 = -1LL;
  do
    ++v2;
  while ( sourceString[v2] );
  if ( v2 > 0xFFFFFFFF )
    return -2147024362;
  WindowsDeleteString(*string);
  *string = 0LL;
  return WindowsCreateString(sourceString, v2, string);
}
