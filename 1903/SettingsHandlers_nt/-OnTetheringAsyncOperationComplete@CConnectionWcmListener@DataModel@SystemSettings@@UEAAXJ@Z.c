/*
 * XREFs of ?OnTetheringAsyncOperationComplete@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXJ@Z @ 0x18010D810
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::ListenerCallbackEventData_::_Notify__lambda_52fdfc7e8cc828c60ad6e3f9a5e3494b___ @ 0x18010C9B4 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--ListenerCallbackEventData.c)
 */

void __fastcall SystemSettings::DataModel::CConnectionWcmListener::OnTetheringAsyncOperationComplete(
        SystemSettings::DataModel::CConnectionWcmListener *this,
        int a2)
{
  _DWORD v2[150]; // [rsp+20h] [rbp-258h] BYREF
  _OWORD *v3; // [rsp+290h] [rbp+18h] BYREF

  v2[2] = a2;
  v3 = v2;
  v2[0] = 3;
  SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::ListenerCallbackEventData_::_Notify__lambda_52fdfc7e8cc828c60ad6e3f9a5e3494b___(
    (__int64)this,
    &v3);
}
