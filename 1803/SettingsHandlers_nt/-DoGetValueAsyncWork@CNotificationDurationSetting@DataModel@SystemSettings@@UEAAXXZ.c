/*
 * XREFs of ?DoGetValueAsyncWork@CNotificationDurationSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800AF4E0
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
    v2 = (__int64 *)&unk_1803AB7E0;
    while ( *(_DWORD *)v2 < pvParam )
    {
      v2 = (__int64 *)((char *)v2 + 4);
      if ( v2 == &qword_1803AB7F8 )
        return;
    }
    *((_DWORD *)this + 54) = *(_DWORD *)v2;
  }
}
