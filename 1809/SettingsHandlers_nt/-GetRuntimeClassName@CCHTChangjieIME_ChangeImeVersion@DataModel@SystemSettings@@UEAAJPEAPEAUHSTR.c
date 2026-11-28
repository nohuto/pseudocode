/*
 * XREFs of ?GetRuntimeClassName@CCHTChangjieIME_ChangeImeVersion@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180050B20
 * Callers:
 *     ?GetRuntimeClassName@CCHTChangjieIME_ChangeImeVersion@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085C20 (-GetRuntimeClassName@CCHTChangjieIME_ChangeImeVersion@DataModel@SystemSettings@@WBA@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CCHTChangjieIME_ChangeImeVersion@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085C30 (-GetRuntimeClassName@CCHTChangjieIME_ChangeImeVersion@DataModel@SystemSettings@@WBI@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CCHTChangjieIME_ChangeImeVersion@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085C40 (-GetRuntimeClassName@CCHTChangjieIME_ChangeImeVersion@DataModel@SystemSettings@@WCA@EAAJPEAPEAUH.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTChangjieIME_ChangeImeVersion", 0x39u, a2);
}
