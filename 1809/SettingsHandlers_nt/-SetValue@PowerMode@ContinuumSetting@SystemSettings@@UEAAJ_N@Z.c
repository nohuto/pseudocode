/*
 * XREFs of ?SetValue@PowerMode@ContinuumSetting@SystemSettings@@UEAAJ_N@Z @ 0x1801E7C50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800BE7B4 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     _TlgKeywordOn @ 0x1800BFDDC (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800BFE04 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AXXZ@Z @ 0x18018DCF0 (-get@-$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AX.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::PowerMode::SetValue(
        SystemSettings::ContinuumSetting::PowerMode *this,
        unsigned __int8 a2)
{
  int v4; // eax
  __int64 v5; // rcx
  signed int v6; // ebx
  const struct _TlgProvider_t *v7; // rcx
  const struct _TlgProvider_t *v8; // rcx
  int v9; // eax
  BOOL v11; // [rsp+30h] [rbp-19h] BYREF
  int v12; // [rsp+38h] [rbp-11h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-9h] BYREF
  BOOL *v14; // [rsp+60h] [rbp+17h]
  int v15; // [rsp+68h] [rbp+1Fh]
  int v16; // [rsp+6Ch] [rbp+23h]
  int *v17; // [rsp+70h] [rbp+27h]
  int v18; // [rsp+78h] [rbp+2Fh]
  int v19; // [rsp+7Ch] [rbp+33h]

  v11 = a2 != 0;
  v4 = _RegSetKeyValue(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\MiracastReceiver",
         (const WCHAR *)L"EnabledOnACOnly",
         4u,
         (BYTE *)&v11,
         4u);
  v6 = v4;
  if ( v4 > 0 )
    v6 = (unsigned __int16)v4 | 0x80070000;
  if ( v6 >= 0 )
  {
    v7 = (const struct _TlgProvider_t *)*((_QWORD *)wil::details::static_lazy<SettingsHandlersLogging>::get(
                                                      v5,
                                                      (void (__cdecl *)())lambda_744578c946b3f0b29c918a6862baead5_::_lambda_invoker_cdecl_)
                                        + 1);
    if ( *(_DWORD *)v7 > 5u && TlgKeywordOn(v7, 0x400000000000uLL) )
    {
      v9 = *((unsigned __int8 *)this + 240);
      v16 = 0;
      v19 = 0;
      v11 = v9;
      v14 = &v11;
      v12 = a2;
      v17 = &v12;
      v15 = 4;
      v18 = 4;
      TlgWrite(v8, &unk_1803464AB, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    *((_BYTE *)this + 240) = a2;
  }
  return (unsigned int)v6;
}
