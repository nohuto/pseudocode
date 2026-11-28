/*
 * XREFs of ?SetValue@CNotificationDurationSetting@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800B3400
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNotificationDurationSetting::SetValue(
        SystemSettings::DataModel::CNotificationDurationSetting *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int v3; // eax
  __int64 v4; // rdx
  unsigned int v5; // edi
  __int64 v6; // rax
  int v8; // [rsp+38h] [rbp+10h] BYREF

  v3 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, int *))(*(_QWORD *)a2 + 96LL))(a2, &v8);
  v4 = 0LL;
  v5 = v3;
  if ( v3 >= 0 )
  {
    while ( dword_1803AB7E0[v4] != v8 || *((_DWORD *)this + 54) == v8 )
    {
      if ( (unsigned __int64)++v4 >= 6 )
        return v5;
    }
    v6 = *(_QWORD *)this;
    *((_DWORD *)this + 54) = v8;
    (*(void (__fastcall **)(SystemSettings::DataModel::CNotificationDurationSetting *, SystemSettings::DataModel::CNotificationDurationSetting *))(v6 + 192))(
      this,
      this);
  }
  return v5;
}
