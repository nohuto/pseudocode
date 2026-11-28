/*
 * XREFs of ?SetValue@PinMode@ContinuumSetting@SystemSettings@@UEAAJ_N@Z @ 0x1801E7A60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800B2E58 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     _TlgKeywordOn @ 0x1800B6374 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B6398 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AXXZ@Z @ 0x1801910A4 (-get@-$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AX.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::PinMode::SetValue(
        SystemSettings::ContinuumSetting::PinMode *this,
        unsigned __int8 a2)
{
  __int64 v4; // rcx
  signed int v5; // esi
  const struct _TlgProvider_t *v6; // rcx
  const struct _TlgProvider_t *v7; // rcx
  int v8; // eax
  int v10; // [rsp+30h] [rbp-68h] BYREF
  int v11; // [rsp+34h] [rbp-64h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v13; // [rsp+60h] [rbp-38h]
  int v14; // [rsp+68h] [rbp-30h]
  int v15; // [rsp+6Ch] [rbp-2Ch]
  int *v16; // [rsp+70h] [rbp-28h]
  int v17; // [rsp+78h] [rbp-20h]
  int v18; // [rsp+7Ch] [rbp-1Ch]

  if ( a2 )
  {
    v5 = SHRegSetDWORD(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\MiracastReceiver", L"Primary Authorization Method", 2);
    if ( v5 >= 0 )
    {
      RegDeleteKeyValueW(
        HKEY_LOCAL_MACHINE,
        L"Software\\Microsoft\\MiracastReceiver",
        L"Secondary Authorization Method");
LABEL_6:
      RegDeleteKeyValueW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\MiracastReceiver", L"Tertiary Authorization Method");
    }
  }
  else
  {
    v5 = SHRegSetDWORD(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\MiracastReceiver", L"Primary Authorization Method", 1);
    if ( v5 >= 0 )
    {
      v5 = SHRegSetDWORD(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\MiracastReceiver",
             L"Secondary Authorization Method",
             2);
      if ( v5 >= 0 )
        goto LABEL_6;
    }
  }
  v6 = (const struct _TlgProvider_t *)wil::details::static_lazy<SettingsHandlersLogging>::get(
                                        v4,
                                        (void (__cdecl *)())lambda_744578c946b3f0b29c918a6862baead5_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v6 > 5u && TlgKeywordOn(v6, 0x400000000000uLL) )
  {
    v8 = *((unsigned __int8 *)this + 241);
    v15 = 0;
    v18 = 0;
    v10 = v8;
    v13 = &v10;
    v11 = a2;
    v16 = &v11;
    v14 = 4;
    v17 = 4;
    TlgWrite(v7, &unk_1803A63FB, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  *((_BYTE *)this + 241) = a2;
  return (unsigned int)v5;
}
