/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_ChangeImeVersion@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800508E0
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_ChangeImeVersion@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085320 (-GetRuntimeClassName@CCHSWubiIME_ChangeImeVersion@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_ChangeImeVersion@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085330 (-GetRuntimeClassName@CCHSWubiIME_ChangeImeVersion@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_ChangeImeVersion@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085340 (-GetRuntimeClassName@CCHSWubiIME_ChangeImeVersion@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRI.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_ChangeImeVersion::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_ChangeImeVersion *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_ChangeImeVersion", 0x35u, a2);
}
