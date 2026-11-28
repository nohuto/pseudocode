/*
 * XREFs of ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18023AB64
 * Callers:
 *     _lambda_a55a94cd15d7454bb383c898116f3510_::operator() @ 0x180279D54 (_lambda_a55a94cd15d7454bb383c898116f3510_--operator().c)
 *     _lambda_aa8639adf3c660923fb3a4c6ce395122_::operator() @ 0x180279EFC (_lambda_aa8639adf3c660923fb3a4c6ce395122_--operator().c)
 *     ?EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@_NAEAVXmlWriterFacade@23@@Z @ 0x18027A338 (-EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_.c)
 *     ?EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x18027ABD8 (-EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$c.c)
 *     ?EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x18027B05C (-EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$u.c)
 *     ?EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x18027B634 (-EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$unique.c)
 *     ?Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18027BD00 (-Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     _lambda_70f6a778c7dbc154820a4ba0a7e267cf_::operator() @ 0x180280D04 (_lambda_70f6a778c7dbc154820a4ba0a7e267cf_--operator().c)
 *     __lambda_70f6a778c7dbc154820a4ba0a7e267cf_::operator()_::_1_::catch$15 @ 0x180280DE3 (__lambda_70f6a778c7dbc154820a4ba0a7e267cf_--operator()_--_1_--catch$15.c)
 *     ?WriteDependencies@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU?$IVectorView@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Z @ 0x1802829EC (-WriteDependencies@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AE.c)
 *     _Microsoft::Diagnostics::GetAppxPackageActionDef::WriteDependencies_::_1_::catch$26 @ 0x180282BEE (_Microsoft--Diagnostics--GetAppxPackageActionDef--WriteDependencies_--_1_--catch$26.c)
 * Callees:
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18023AB30 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023B7EC (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18023B988 (-WriteString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(
        __int64 a1,
        __int128 *a2,
        __int128 *a3)
{
  _BYTE v4[24]; // [rsp+28h] [rbp-30h] BYREF
  __int128 v5; // [rsp+40h] [rbp-18h] BYREF

  v5 = *a2;
  Microsoft::Diagnostics::XmlWriterFacade::CreateElement(a1, (__int64)v4, &v5);
  v5 = *a3;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteString(v4, &v5);
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v4);
}
