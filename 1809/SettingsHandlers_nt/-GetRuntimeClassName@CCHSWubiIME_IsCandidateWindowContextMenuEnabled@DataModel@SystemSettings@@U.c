/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180147C40
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800856B0 (-GetRuntimeClassName@CCHSWubiIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@W.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800856C0 (-GetRuntimeClassName@CCHSWubiIME_IsCandidateWindowContextMenuEnabled@DataModel@Syst_ea_1800856C0.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800856D0 (-GetRuntimeClassName@CCHSWubiIME_IsCandidateWindowContextMenuEnabled@DataModel@Syst_ea_1800856D0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_IsCandidateWindowContextMenuEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_IsCandidateWindowContextMenuEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_IsCandidateWindowContextMenuEnabled",
           0x48u,
           a2);
}
