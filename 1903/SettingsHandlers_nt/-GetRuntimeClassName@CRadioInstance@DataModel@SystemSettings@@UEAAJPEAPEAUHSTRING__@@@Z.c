/*
 * XREFs of ?GetRuntimeClassName@CRadioInstance@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18019D7A0
 * Callers:
 *     ?GetRuntimeClassName@CRadioInstance@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800A2ED0 (-GetRuntimeClassName@CRadioInstance@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CRadioInstance@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800A2EE0 (-GetRuntimeClassName@CRadioInstance@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CRadioInstance@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800A2EF0 (-GetRuntimeClassName@CRadioInstance@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CRadioInstance::GetRuntimeClassName(
        SystemSettings::DataModel::CRadioInstance *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CRadioInstance", 0x27u, a2);
}
