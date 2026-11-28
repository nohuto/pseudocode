/*
 * XREFs of ?SetValue@PinMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800739F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?InitPossibleValues@PinMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x1800738A0 (-InitPossibleValues@PinMode@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800DB79C (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     _TlgKeywordOn @ 0x1800DCCBC (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800DCCE4 (_TlgWrite.c)
 *     ?Provider@SettingsHandlersLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x18016178C (-Provider@SettingsHandlersLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::ContinuumSetting::PinMode::SetValue(
        SystemSettings::ContinuumSetting::PinMode *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  LSTATUS inited; // ebx
  unsigned int i; // r14d
  const WCHAR *StringRawBuffer; // rax
  LSTATUS v7; // eax
  unsigned int v8; // r9d
  const struct _TlgProvider_t *v9; // rax
  const struct _TlgProvider_t *v10; // r10
  HSTRING string; // [rsp+38h] [rbp-39h] BYREF
  int v13; // [rsp+40h] [rbp-31h] BYREF
  unsigned int v14; // [rsp+44h] [rbp-2Dh] BYREF
  __int64 v15; // [rsp+48h] [rbp-29h]
  char v16[32]; // [rsp+58h] [rbp-19h] BYREF
  int *v17; // [rsp+78h] [rbp+7h]
  int v18; // [rsp+80h] [rbp+Fh]
  int v19; // [rsp+84h] [rbp+13h]
  unsigned int *v20; // [rsp+88h] [rbp+17h]
  int v21; // [rsp+90h] [rbp+1Fh]
  int v22; // [rsp+94h] [rbp+23h]

  v15 = -2LL;
  inited = SystemSettings::ContinuumSetting::PinMode::InitPossibleValues(this);
  if ( inited >= 0 && *((_BYTE *)this + 312) )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    inited = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
               a2,
               &string);
    if ( inited >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        if ( i >= 3 )
        {
          inited = -2147467259;
          goto LABEL_23;
        }
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(*((LPCWCH *)this + 3 * i + 30), -1, StringRawBuffer, -1, 0) == 2 )
          break;
      }
      if ( !i )
      {
        inited = SHRegSetDWORD(
                   HKEY_LOCAL_MACHINE,
                   L"Software\\Microsoft\\MiracastReceiver",
                   L"Primary Authorization Method",
                   1u);
        if ( inited < 0 )
          goto LABEL_23;
        v7 = SHRegSetDWORD(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\MiracastReceiver",
               L"Secondary Authorization Method",
               2u);
        goto LABEL_16;
      }
      if ( i == 1 )
        v8 = 2;
      else
        v8 = 3;
      inited = SHRegSetDWORD(
                 HKEY_LOCAL_MACHINE,
                 L"Software\\Microsoft\\MiracastReceiver",
                 L"Primary Authorization Method",
                 v8);
      if ( inited >= 0 )
      {
        v7 = RegDeleteKeyValueW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\MiracastReceiver",
               L"Secondary Authorization Method");
LABEL_16:
        inited = v7;
        if ( v7 >= 0 )
        {
          inited = RegDeleteKeyValueW(
                     HKEY_LOCAL_MACHINE,
                     L"Software\\Microsoft\\MiracastReceiver",
                     L"Tertiary Authorization Method");
          if ( inited >= 0 )
          {
            v9 = SettingsHandlersLogging::Provider();
            if ( *(_DWORD *)v9 > 5u && TlgKeywordOn(v9, 0x400000000000uLL) )
            {
              v13 = *((_DWORD *)this + 80);
              v17 = &v13;
              v18 = 4;
              v19 = 0;
              v14 = i;
              v20 = &v14;
              v21 = 4;
              v22 = 0;
              TlgWrite(v10, &unk_1802E4822, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v16);
            }
            *((_DWORD *)this + 80) = i;
          }
        }
      }
    }
LABEL_23:
    WindowsDeleteString(string);
  }
  return (unsigned int)inited;
}
