/*
 * XREFs of ?SetValue@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801BC5D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x180038834 (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x1800DD29C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800DD2C4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AXXZ@Z @ 0x180163E54 (-get@-$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AX.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::_Notify__lambda_5e7505f1dc719c32350de7e1f88812c1___ @ 0x18018A838 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--ContinuumSetting--ContinuumNoti.c)
 *     ?InitPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x1801BB134 (-InitPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::ContinuumSetting::DiscoveryMode::SetValue(
        SystemSettings::ContinuumSetting::DiscoveryMode *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  signed int inited; // ebx
  __int64 v5; // rcx
  unsigned int i; // edi
  const WCHAR *StringRawBuffer; // rax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  const struct _TlgProvider_t *v12; // rcx
  const struct _TlgProvider_t *v13; // rcx
  int v15; // [rsp+48h] [rbp-49h] BYREF
  int v16; // [rsp+50h] [rbp-41h] BYREF
  HSTRING string; // [rsp+58h] [rbp-39h] BYREF
  unsigned int *v18[3]; // [rsp+60h] [rbp-31h] BYREF
  _BYTE v19[32]; // [rsp+78h] [rbp-19h] BYREF
  int *v20; // [rsp+98h] [rbp+7h]
  int v21; // [rsp+A0h] [rbp+Fh]
  int v22; // [rsp+A4h] [rbp+13h]
  int *v23; // [rsp+A8h] [rbp+17h]
  int v24; // [rsp+B0h] [rbp+1Fh]
  int v25; // [rsp+B4h] [rbp+23h]

  v18[1] = (unsigned int *)-2LL;
  inited = SystemSettings::ContinuumSetting::DiscoveryMode::InitPossibleValues(this);
  if ( inited >= 0 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    inited = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
               a2,
               &string);
    if ( inited >= 0 )
    {
      v16 = 3;
      for ( i = 0; i < 3; ++i )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(*((LPCWCH *)this + 3 * i + 30), -1, StringRawBuffer, -1, 0) == 2 )
        {
          v16 = i;
          goto LABEL_9;
        }
      }
      i = v16;
LABEL_9:
      if ( i < 3 )
      {
        inited = 0;
        if ( !i )
        {
          v15 = 1;
          v8 = _RegSetKeyValueWithSDDL(
                 HKEY_LOCAL_MACHINE,
                 L"Software\\Microsoft\\PlayToReceiver",
                 L"AutoEnabled",
                 4u,
                 (BYTE *)&v15,
                 4u);
          inited = v8;
          if ( v8 > 0 )
            inited = (unsigned __int16)v8 | 0x80070000;
          if ( inited < 0 )
          {
            i = v16;
          }
          else
          {
            v15 = 1;
            v9 = _RegSetKeyValueWithSDDL(
                   HKEY_LOCAL_MACHINE,
                   L"Software\\Microsoft\\MiracastReceiver",
                   L"NetworkQualificationEnabled",
                   4u,
                   (BYTE *)&v15,
                   4u);
            inited = v9;
            i = v16;
            if ( v9 > 0 )
              inited = (unsigned __int16)v9 | 0x80070000;
          }
        }
        if ( i == 1 )
        {
          v15 = 1;
        }
        else
        {
          if ( i != 2 )
          {
LABEL_26:
            if ( inited >= 0 )
            {
              v12 = (const struct _TlgProvider_t *)wil::details::static_lazy<SettingsHandlersLogging>::get(
                                                     v5,
                                                     (void (__cdecl *)())lambda_744578c946b3f0b29c918a6862baead5_::_lambda_invoker_cdecl_)[1];
              if ( *(_DWORD *)v12 > 5u && TlgKeywordOn(v12, 0x400000000000uLL) )
              {
                v15 = *((_DWORD *)this + 79);
                v20 = &v15;
                v21 = 4;
                v22 = 0;
                v23 = &v16;
                v24 = 4;
                v25 = 0;
                TlgWrite(v13, &unk_1802E5C35, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v19);
              }
              *((_DWORD *)this + 79) = v16;
              v15 = 0;
              v18[0] = (unsigned int *)&v15;
              SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::_Notify__lambda_5e7505f1dc719c32350de7e1f88812c1___(
                (__int64)&SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton,
                v18);
            }
            goto LABEL_32;
          }
          v15 = 0;
        }
        v10 = _RegSetKeyValueWithSDDL(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\PlayToReceiver",
                L"AutoEnabled",
                4u,
                (BYTE *)&v15,
                4u);
        inited = v10;
        if ( v10 > 0 )
          inited = (unsigned __int16)v10 | 0x80070000;
        if ( inited < 0 )
          goto LABEL_32;
        v15 = 0;
        v11 = _RegSetKeyValueWithSDDL(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\MiracastReceiver",
                L"NetworkQualificationEnabled",
                4u,
                (BYTE *)&v15,
                4u);
        inited = v11;
        if ( v11 > 0 )
          inited = (unsigned __int16)v11 | 0x80070000;
        goto LABEL_26;
      }
      inited = -2147467259;
    }
LABEL_32:
    WindowsDeleteString(string);
  }
  return (unsigned int)inited;
}
