/*
 * XREFs of ?GetRuntimeClassName@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180145A60
 * Callers:
 *     ?GetRuntimeClassName@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014CCD0 (-GetRuntimeClassName@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@WBI@EAAJPEAPEAU.c)
 *     ?GetRuntimeClassName@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014CCF0 (-GetRuntimeClassName@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@WCA@EAAJPEAPEAU.c)
 *     ?GetRuntimeClassName@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014CD20 (-GetRuntimeClassName@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@WBA@EAAJPEAPEAU.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::GetRuntimeClassName(
        SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.WorkplaceHandlers.CEnrollmentProfileSetting", 0x3Au, a2);
}
