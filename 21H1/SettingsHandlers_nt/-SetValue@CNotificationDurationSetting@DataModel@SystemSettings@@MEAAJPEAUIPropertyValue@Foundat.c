/*
 * XREFs of ?SetValue@CNotificationDurationSetting@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18005CEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNotificationDurationSetting::SetValue(
        SystemSettings::DataModel::CNotificationDurationSetting *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int v3; // eax
  unsigned int v4; // edi
  _DWORD *v6; // rcx
  __int32 v7; // edx
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int32 v11; // [rsp+48h] [rbp+10h] BYREF

  v3 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, __int32 *))(*(_QWORD *)a2 + 96LL))(
         a2,
         &v11);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = &unk_1802B7990;
    v7 = v11;
    while ( 1 )
    {
      if ( *v6 == v7 )
      {
        _m_prefetchw((char *)this + 216);
        v8 = *((_DWORD *)this + 54);
        do
        {
          v9 = v8;
          v8 = _InterlockedCompareExchange((volatile signed __int32 *)this + 54, v8, v8);
        }
        while ( v9 != v8 );
        v7 = v11;
        if ( v8 != v11 )
          break;
      }
      if ( ++v6 == (_DWORD *)&unk_1802B79A8 )
        return 0LL;
    }
    _InterlockedExchange((volatile __int32 *)this + 54, v11);
    (*(void (__fastcall **)(SystemSettings::DataModel::CNotificationDurationSetting *, SystemSettings::DataModel::CNotificationDurationSetting *))(*(_QWORD *)this + 192LL))(
      this,
      this);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
}
