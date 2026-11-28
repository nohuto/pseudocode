/*
 * XREFs of ??1CoInitializeWrapper@@QEAA@XZ @ 0x180034A68
 * Callers:
 *     _Microsoft::Diagnostics::CreateSifActionDef::Execute_::_1_::dtor$1 @ 0x180019A89 (_Microsoft--Diagnostics--CreateSifActionDef--Execute_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ToastNotification::DisplayToast_::_1_::dtor$9 @ 0x1800C33CB (_Microsoft--Diagnostics--ToastNotification--DisplayToast_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::CensusTaskData::QueryCensusTaskEnabled_::_1_::dtor$0 @ 0x1801BBC19 (_Microsoft--Diagnostics--CensusTaskData--QueryCensusTaskEnabled_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall CoInitializeWrapper::~CoInitializeWrapper()
{
  CoUninitialize();
}
