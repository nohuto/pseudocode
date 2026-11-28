/*
 * XREFs of ??1?$CComHeapPtr@UWCM_INTERFACE_PROPERTIES@@@ATL@@QEAA@XZ @ 0x1800E3C30
 * Callers:
 *     ?AddUUPUpdate@CDataDeployment@@IEAAXPEAUIUpdate@@@Z @ 0x1800742AC (-AddUUPUpdate@CDataDeployment@@IEAAXPEAUIUpdate@@@Z.c)
 *     _CDataDeployment::AddUUPUpdate_::_1_::dtor$4 @ 0x1800745E3 (_CDataDeployment--AddUUPUpdate_--_1_--dtor$4.c)
 *     _CDataDeployment::AddUUPUpdate_::_1_::dtor$5 @ 0x1800745EF (_CDataDeployment--AddUUPUpdate_--_1_--dtor$5.c)
 *     _CDataDeployment::AddUUPUpdate_::_1_::dtor$6 @ 0x1800745FB (_CDataDeployment--AddUUPUpdate_--_1_--dtor$6.c)
 *     _CDataDeployment::AddUUPUpdate_::_1_::dtor$7 @ 0x180074607 (_CDataDeployment--AddUUPUpdate_--_1_--dtor$7.c)
 *     ?CreateUUPSearchCriteria@WUUtil@@YAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007687C (-CreateUUPSearchCriteria@WUUtil@@YAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 *     _WUUtil::CreateUUPSearchCriteria_::_1_::dtor$3 @ 0x1800769FC (_WUUtil--CreateUUPSearchCriteria_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CConnectionWcmListener::OnSingletonInit_::_1_::dtor$0 @ 0x1800E47CC (_SystemSettings--DataModel--CConnectionWcmListener--OnSingletonInit_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CConnectionWcmListener::_UpdateforMediaType_::_1_::dtor$0 @ 0x1800E5387 (_SystemSettings--DataModel--CConnectionWcmListener--_UpdateforMediaType_--_1_--dtor$0.c)
 *     _COperator::_GetSubscriberInfo_::_1_::dtor$0 @ 0x18023382D (_COperator--_GetSubscriberInfo_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComHeapPtr<WCM_INTERFACE_PROPERTIES>::~CComHeapPtr<WCM_INTERFACE_PROPERTIES>(LPVOID *a1)
{
  CoTaskMemFree(*a1);
  *a1 = 0LL;
}
