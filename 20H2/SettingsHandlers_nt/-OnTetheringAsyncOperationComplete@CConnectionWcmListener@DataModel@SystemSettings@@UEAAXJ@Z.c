/*
 * XREFs of ?OnTetheringAsyncOperationComplete@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXJ@Z @ 0x1800A9E50
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_52fdfc7e8cc828c60ad6e3f9a5e3494b_@@@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_52fdfc7e8cc828c60ad6e3f9a5e3494b_@@@Z @ 0x1800AABAC (--$_Notify@V_lambda_52fdfc7e8cc828c60ad6e3f9a5e3494b_@@@-$CSingletonHelper@UListenerCallbackEven.c)
 */

void __fastcall SystemSettings::DataModel::CConnectionWcmListener::OnTetheringAsyncOperationComplete(
        SystemSettings::DataModel::CConnectionWcmListener *this,
        int a2)
{
  _DWORD v2[150]; // [rsp+20h] [rbp-258h] BYREF
  _DWORD *v3; // [rsp+290h] [rbp+18h] BYREF

  v2[2] = a2;
  v3 = v2;
  v2[0] = 3;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::_Notify<_lambda_52fdfc7e8cc828c60ad6e3f9a5e3494b_>(
    this,
    &v3);
}
