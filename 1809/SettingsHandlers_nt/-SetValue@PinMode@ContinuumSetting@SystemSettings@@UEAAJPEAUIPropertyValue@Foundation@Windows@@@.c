/*
 * XREFs of ?SetValue@PinMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18005DBB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?InitPossibleValues@PinMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x18005DA60 (-InitPossibleValues@PinMode@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800BCC3C (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     _TlgKeywordOn @ 0x1800BFDDC (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800BFE04 (_TlgWrite.c)
 *     ?Provider@SettingsHandlersLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x18018C4C8 (-Provider@SettingsHandlersLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::ContinuumSetting::PinMode::SetValue(
        SystemSettings::ContinuumSetting::PinMode *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  LSTATUS inited; // ebx
  unsigned int v5; // r14d
  unsigned int i; // edi
  const WCHAR *StringRawBuffer; // rax
  LSTATUS v8; // eax
  unsigned int v9; // r9d
  const struct _TlgProvider_t *v10; // rax
  const struct _TlgProvider_t *v11; // r10
  HSTRING string; // [rsp+38h] [rbp-39h] BYREF
  int v14; // [rsp+40h] [rbp-31h] BYREF
  unsigned int v15; // [rsp+44h] [rbp-2Dh] BYREF
  __int64 v16; // [rsp+48h] [rbp-29h]
  char v17[32]; // [rsp+58h] [rbp-19h] BYREF
  int *v18; // [rsp+78h] [rbp+7h]
  int v19; // [rsp+80h] [rbp+Fh]
  int v20; // [rsp+84h] [rbp+13h]
  unsigned int *v21; // [rsp+88h] [rbp+17h]
  int v22; // [rsp+90h] [rbp+1Fh]
  int v23; // [rsp+94h] [rbp+23h]

  v16 = -2LL;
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
      v5 = 3;
      for ( i = 0; i < 3; ++i )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(*((LPCWCH *)this + 3 * i + 30), -1, StringRawBuffer, -1, 0) == 2 )
        {
          v5 = i;
          break;
        }
      }
      inited = v5 >= 3 ? 0x80004005 : 0;
      if ( v5 >= 3 )
        goto LABEL_20;
      if ( v5 )
      {
        if ( v5 == 1 )
          v9 = 2;
        else
          v9 = 3;
        inited = SHRegSetDWORD(
                   HKEY_LOCAL_MACHINE,
                   L"Software\\Microsoft\\MiracastReceiver",
                   L"Primary Authorization Method",
                   v9);
        if ( inited < 0 )
          goto LABEL_25;
        v8 = RegDeleteKeyValueW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\MiracastReceiver",
               L"Secondary Authorization Method");
      }
      else
      {
        inited = SHRegSetDWORD(
                   HKEY_LOCAL_MACHINE,
                   L"Software\\Microsoft\\MiracastReceiver",
                   L"Primary Authorization Method",
                   1u);
        if ( inited < 0 )
          goto LABEL_25;
        v8 = SHRegSetDWORD(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\MiracastReceiver",
               L"Secondary Authorization Method",
               2u);
      }
      inited = v8;
      if ( v8 >= 0 )
      {
        inited = RegDeleteKeyValueW(
                   HKEY_LOCAL_MACHINE,
                   L"Software\\Microsoft\\MiracastReceiver",
                   L"Tertiary Authorization Method");
LABEL_20:
        if ( inited >= 0 )
        {
          v10 = SettingsHandlersLogging::Provider();
          if ( *(_DWORD *)v10 > 5u && TlgKeywordOn(v10, 0x400000000000uLL) )
          {
            v14 = *((_DWORD *)this + 80);
            v18 = &v14;
            v19 = 4;
            v20 = 0;
            v15 = v5;
            v21 = &v15;
            v22 = 4;
            v23 = 0;
            TlgWrite(v11, &unk_180346470, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v17);
          }
          *((_DWORD *)this + 80) = v5;
        }
      }
    }
LABEL_25:
    WindowsDeleteString(string);
  }
  return (unsigned int)inited;
}
