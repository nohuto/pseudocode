/*
 * XREFs of ?SetValue@PinMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180188C70
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000189C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18005D218 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?Provider@SettingsHandlersLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x180081100 (-Provider@SettingsHandlersLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?InitPossibleValues@PinMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x180189128 (-InitPossibleValues@PinMode@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::ContinuumSetting::PinMode::SetValue(
        SystemSettings::ContinuumSetting::PinMode *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  signed int inited; // ebx
  unsigned int v5; // edi
  unsigned int i; // esi
  const WCHAR *StringRawBuffer; // rax
  int v8; // eax
  int v9; // eax
  bool v10; // sf
  int v11; // eax
  LSTATUS v12; // eax
  const struct _tlgProvider_t *v13; // r10
  int v14; // eax
  int v16; // [rsp+38h] [rbp-39h] BYREF
  HSTRING string; // [rsp+40h] [rbp-31h] BYREF
  int v18; // [rsp+48h] [rbp-29h] BYREF
  __int64 v19; // [rsp+50h] [rbp-21h]
  _BYTE v20[32]; // [rsp+58h] [rbp-19h] BYREF
  int *v21; // [rsp+78h] [rbp+7h]
  int v22; // [rsp+80h] [rbp+Fh]
  int v23; // [rsp+84h] [rbp+13h]
  int *v24; // [rsp+88h] [rbp+17h]
  int v25; // [rsp+90h] [rbp+1Fh]
  int v26; // [rsp+94h] [rbp+23h]

  v19 = -2LL;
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
        goto LABEL_26;
      if ( v5 )
      {
        if ( v5 == 1 )
          v16 = 2;
        else
          v16 = 3;
        v11 = _RegSetKeyValue(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\MiracastReceiver",
                L"Primary Authorization Method",
                4u,
                (BYTE *)&v16,
                4u);
        inited = (unsigned __int16)v11 | 0x80070000;
        if ( v11 <= 0 )
          inited = v11;
        if ( inited < 0 )
          goto LABEL_32;
        v12 = RegDeleteKeyValueW(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\MiracastReceiver",
                L"Secondary Authorization Method");
        v10 = v12 < 0;
        inited = v12;
      }
      else
      {
        v16 = 1;
        v8 = _RegSetKeyValue(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\MiracastReceiver",
               L"Primary Authorization Method",
               4u,
               (BYTE *)&v16,
               4u);
        inited = (unsigned __int16)v8 | 0x80070000;
        if ( v8 <= 0 )
          inited = v8;
        if ( inited < 0 )
          goto LABEL_32;
        v16 = 2;
        v9 = _RegSetKeyValue(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\MiracastReceiver",
               L"Secondary Authorization Method",
               4u,
               (BYTE *)&v16,
               4u);
        inited = (unsigned __int16)v9 | 0x80070000;
        if ( v9 <= 0 )
          inited = v9;
        v10 = inited < 0;
      }
      if ( !v10 )
      {
        inited = RegDeleteKeyValueW(
                   HKEY_LOCAL_MACHINE,
                   L"Software\\Microsoft\\MiracastReceiver",
                   L"Tertiary Authorization Method");
LABEL_26:
        if ( inited >= 0 )
        {
          v13 = SettingsHandlersLogging::Provider();
          if ( *(_DWORD *)v13 > 5u
            && (*((_QWORD *)v13 + 2) & 0x400000000000LL) != 0
            && (*((_QWORD *)v13 + 3) & 0x400000000000LL) == *((_QWORD *)v13 + 3) )
          {
            v14 = *((_DWORD *)this + 80);
            v16 = v5;
            v18 = v14;
            v24 = &v16;
            v25 = 4;
            v26 = 0;
            v21 = &v18;
            v22 = 4;
            v23 = 0;
            tlgWriteTransfer_EventWriteTransfer(
              (__int64)v13,
              (unsigned __int8 *)dword_18032FDBB,
              0LL,
              0LL,
              4u,
              (PEVENT_DATA_DESCRIPTOR)v20);
          }
          *((_DWORD *)this + 80) = v5;
        }
      }
    }
LABEL_32:
    WindowsDeleteString(string);
  }
  return (unsigned int)inited;
}
