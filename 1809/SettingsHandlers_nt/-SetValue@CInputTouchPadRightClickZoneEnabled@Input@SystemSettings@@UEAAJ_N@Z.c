/*
 * XREFs of ?SetValue@CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAJ_N@Z @ 0x1801BD930
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800BFDDC (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800BFE04 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AXXZ@Z @ 0x18018DCF0 (-get@-$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AX.c)
 *     ?SetTouchPadRightClickZoneEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z @ 0x1801C1458 (-SetTouchPadRightClickZoneEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadRightClickZoneEnabled::SetValue(
        SystemSettings::Input::CInputTouchPadRightClickZoneEnabled *this,
        bool a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  const struct _TlgProvider_t *v5; // rcx
  const struct _TlgProvider_t *v6; // rcx
  unsigned int v8; // [rsp+30h] [rbp-68h] BYREF
  BOOL v9; // [rsp+34h] [rbp-64h] BYREF
  char pData[32]; // [rsp+40h] [rbp-58h] BYREF
  unsigned int *v11; // [rsp+60h] [rbp-38h]
  int v12; // [rsp+68h] [rbp-30h]
  int v13; // [rsp+6Ch] [rbp-2Ch]
  BOOL *v14; // [rsp+70h] [rbp-28h]
  int v15; // [rsp+78h] [rbp-20h]
  int v16; // [rsp+7Ch] [rbp-1Ch]

  v3 = SystemSettings::Input::CInputTouchPadSingleton::SetTouchPadRightClickZoneEnabled(this, a2);
  v5 = (const struct _TlgProvider_t *)*((_QWORD *)wil::details::static_lazy<SettingsHandlersLogging>::get(
                                                    v4,
                                                    (void (__cdecl *)())lambda_744578c946b3f0b29c918a6862baead5_::_lambda_invoker_cdecl_)
                                      + 1);
  if ( *(_DWORD *)v5 > 5u && TlgKeywordOn(v5, 0x200000000000uLL) )
  {
    v13 = 0;
    v16 = 0;
    v11 = &v8;
    v9 = a2;
    v14 = &v9;
    v8 = v3;
    v12 = 4;
    v15 = 4;
    TlgWrite(v6, &unk_180345B1D, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return v3;
}
