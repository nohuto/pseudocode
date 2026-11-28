/*
 * XREFs of ?DoGetValueAsyncWork@CNotificationDurationSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800D9E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CNotificationDurationSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CNotificationDurationSetting *this)
{
  const WNF_STATE_NAME *v2; // rax
  ULONG pvParam; // [rsp+38h] [rbp+10h] BYREF

  if ( SystemParametersInfoW(0x2016u, 0, &pvParam, 0) )
  {
    v2 = (const WNF_STATE_NAME *)&unk_1802EAD38;
    while ( v2->Data[0] < pvParam )
    {
      v2 = (const WNF_STATE_NAME *)((char *)v2 + 4);
      if ( v2 == &WNF_WCM_INTERFACE_LIST )
        return;
    }
    *((_DWORD *)this + 54) = v2->Data[0];
  }
}
