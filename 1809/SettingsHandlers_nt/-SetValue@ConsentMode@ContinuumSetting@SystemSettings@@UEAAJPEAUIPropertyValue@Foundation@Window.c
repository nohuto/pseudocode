/*
 * XREFs of ?SetValue@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801E7750
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800BE7B4 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     _TlgKeywordOn @ 0x1800BFDDC (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800BFE04 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AXXZ@Z @ 0x18018DCF0 (-get@-$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AX.c)
 *     ?InitPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x1801E64BC (-InitPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::ContinuumSetting::ConsentMode::SetValue(
        SystemSettings::ContinuumSetting::ConsentMode *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  signed int inited; // ebx
  __int64 v5; // rcx
  unsigned int v6; // edi
  unsigned int v7; // esi
  int v8; // r14d
  const WCHAR *StringRawBuffer; // rax
  int v10; // eax
  const struct _TlgProvider_t *v11; // rcx
  const struct _TlgProvider_t *v12; // rcx
  int v14; // [rsp+38h] [rbp-39h] BYREF
  HSTRING string; // [rsp+40h] [rbp-31h] BYREF
  unsigned int v16; // [rsp+48h] [rbp-29h] BYREF
  __int64 v17; // [rsp+50h] [rbp-21h]
  char v18[32]; // [rsp+58h] [rbp-19h] BYREF
  int *v19; // [rsp+78h] [rbp+7h]
  int v20; // [rsp+80h] [rbp+Fh]
  int v21; // [rsp+84h] [rbp+13h]
  unsigned int *v22; // [rsp+88h] [rbp+17h]
  int v23; // [rsp+90h] [rbp+1Fh]
  int v24; // [rsp+94h] [rbp+23h]

  v17 = -2LL;
  inited = SystemSettings::ContinuumSetting::ConsentMode::InitPossibleValues(this);
  if ( inited >= 0 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    inited = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
               a2,
               &string);
    if ( inited >= 0 )
    {
      v6 = 2;
      v7 = 0;
      v8 = 1;
      while ( v7 < 2 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(*((LPCWCH *)this + 3 * v7 + 30), -1, StringRawBuffer, -1, 0) == 2 )
        {
          v6 = v7;
          break;
        }
        ++v7;
      }
      inited = v6 >= 2 ? 0x80004005 : 0;
      if ( !v6 || (v8 = 2, v6 < 2) )
      {
        v14 = v8;
        v10 = _RegSetKeyValue(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\MiracastReceiver",
                L"ConsentToast",
                4u,
                (BYTE *)&v14,
                4u);
        inited = v10;
        if ( v10 > 0 )
          inited = (unsigned __int16)v10 | 0x80070000;
      }
      if ( inited >= 0 )
      {
        v11 = (const struct _TlgProvider_t *)*((_QWORD *)wil::details::static_lazy<SettingsHandlersLogging>::get(
                                                           v5,
                                                           (void (__cdecl *)())lambda_744578c946b3f0b29c918a6862baead5_::_lambda_invoker_cdecl_)
                                             + 1);
        if ( *(_DWORD *)v11 > 5u && TlgKeywordOn(v11, 0x400000000000uLL) )
        {
          v14 = *((_DWORD *)this + 73);
          v19 = &v14;
          v20 = 4;
          v21 = 0;
          v16 = v6;
          v22 = &v16;
          v23 = 4;
          v24 = 0;
          TlgWrite(v12, &unk_1803464E8, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v18);
        }
        *((_DWORD *)this + 73) = v6;
      }
    }
    WindowsDeleteString(string);
  }
  return (unsigned int)inited;
}
