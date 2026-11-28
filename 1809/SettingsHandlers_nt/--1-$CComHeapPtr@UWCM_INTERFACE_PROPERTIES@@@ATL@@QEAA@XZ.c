/*
 * XREFs of ??1?$CComHeapPtr@UWCM_INTERFACE_PROPERTIES@@@ATL@@QEAA@XZ @ 0x1800F0C08
 * Callers:
 *     _SystemSettings::DataModel::CConnectionWcmListener::OnSingletonInit_::_1_::dtor$0 @ 0x1800F1846 (_SystemSettings--DataModel--CConnectionWcmListener--OnSingletonInit_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CConnectionWcmListener::_UpdateforMediaType_::_1_::dtor$0 @ 0x1800F24E9 (_SystemSettings--DataModel--CConnectionWcmListener--_UpdateforMediaType_--_1_--dtor$0.c)
 *     _COperator::_GetSubscriberInfo_::_1_::dtor$0 @ 0x180232FFF (_COperator--_GetSubscriberInfo_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComHeapPtr<WCM_INTERFACE_PROPERTIES>::~CComHeapPtr<WCM_INTERFACE_PROPERTIES>(LPVOID *a1)
{
  CoTaskMemFree(*a1);
  *a1 = 0LL;
}
