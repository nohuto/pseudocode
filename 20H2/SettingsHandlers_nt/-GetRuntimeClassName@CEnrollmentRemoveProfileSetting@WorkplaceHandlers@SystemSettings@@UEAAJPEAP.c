/*
 * XREFs of ?GetRuntimeClassName@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801455F0
 * Callers:
 *     ?GetRuntimeClassName@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014C840 (-GetRuntimeClassName@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@WCA@EAAJP.c)
 *     ?GetRuntimeClassName@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014C870 (-GetRuntimeClassName@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@WBA@EAAJP.c)
 *     ?GetRuntimeClassName@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014C890 (-GetRuntimeClassName@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@WBI@EAAJP.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::GetRuntimeClassName(
        SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CEnrollmentRemoveProfileSetting", 0x38u, a2);
}
