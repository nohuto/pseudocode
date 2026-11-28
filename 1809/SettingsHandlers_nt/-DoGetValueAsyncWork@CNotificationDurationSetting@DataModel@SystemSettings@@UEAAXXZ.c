/*
 * XREFs of ?DoGetValueAsyncWork@CNotificationDurationSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800B9600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CNotificationDurationSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CNotificationDurationSetting *this)
{
  __int64 *v2; // rax
  unsigned int pvParam; // [rsp+38h] [rbp+10h] BYREF

  if ( SystemParametersInfoW(0x2016u, 0, &pvParam, 0) )
  {
    v2 = (__int64 *)&unk_18034AD68;
    while ( *(_DWORD *)v2 < pvParam )
    {
      v2 = (__int64 *)((char *)v2 + 4);
      if ( v2 == &qword_18034AD80 )
        return;
    }
    *((_DWORD *)this + 54) = *(_DWORD *)v2;
  }
}
