/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_FloatingIconTimeGroupHeader@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180050910
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_FloatingIconTimeGroupHeader@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800855F0 (-GetRuntimeClassName@CCHSWubiIME_FloatingIconTimeGroupHeader@DataModel@SystemSettings@@WBA@EAAJP.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_FloatingIconTimeGroupHeader@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085600 (-GetRuntimeClassName@CCHSWubiIME_FloatingIconTimeGroupHeader@DataModel@SystemSettings@@WBI@EAAJP.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_FloatingIconTimeGroupHeader@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085610 (-GetRuntimeClassName@CCHSWubiIME_FloatingIconTimeGroupHeader@DataModel@SystemSettings@@WCA@EAAJP.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_FloatingIconTimeGroupHeader::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_FloatingIconTimeGroupHeader *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_FloatingIconTimeGroupHeader", 0x40u, a2);
}
