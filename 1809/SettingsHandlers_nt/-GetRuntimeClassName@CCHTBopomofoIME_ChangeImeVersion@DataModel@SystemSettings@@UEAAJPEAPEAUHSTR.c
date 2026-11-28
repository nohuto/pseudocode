/*
 * XREFs of ?GetRuntimeClassName@CCHTBopomofoIME_ChangeImeVersion@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800509D0
 * Callers:
 *     ?GetRuntimeClassName@CCHTBopomofoIME_ChangeImeVersion@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800859B0 (-GetRuntimeClassName@CCHTBopomofoIME_ChangeImeVersion@DataModel@SystemSettings@@WBA@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_ChangeImeVersion@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800859C0 (-GetRuntimeClassName@CCHTBopomofoIME_ChangeImeVersion@DataModel@SystemSettings@@WBI@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_ChangeImeVersion@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800859D0 (-GetRuntimeClassName@CCHTBopomofoIME_ChangeImeVersion@DataModel@SystemSettings@@WCA@EAAJPEAPEAUH.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTBopomofoIME_ChangeImeVersion::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTBopomofoIME_ChangeImeVersion *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTBopomofoIME_ChangeImeVersion", 0x39u, a2);
}
