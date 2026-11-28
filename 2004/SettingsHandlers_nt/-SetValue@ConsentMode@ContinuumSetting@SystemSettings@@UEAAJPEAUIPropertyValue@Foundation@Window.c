/*
 * XREFs of ?SetValue@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180188680
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000189C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18005D218 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?Provider@SettingsHandlersLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x180081100 (-Provider@SettingsHandlersLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?InitPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x1801888AC (-InitPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::ContinuumSetting::ConsentMode::SetValue(
        SystemSettings::ContinuumSetting::ConsentMode *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  signed int inited; // ebx
  unsigned int v5; // edi
  unsigned int v6; // esi
  int v7; // r14d
  const WCHAR *StringRawBuffer; // rax
  int v9; // eax
  const struct _tlgProvider_t *v10; // r10
  int v11; // eax
  unsigned int v13; // [rsp+38h] [rbp-39h] BYREF
  HSTRING string; // [rsp+40h] [rbp-31h] BYREF
  int v15; // [rsp+48h] [rbp-29h] BYREF
  __int64 v16; // [rsp+50h] [rbp-21h]
  char v17[32]; // [rsp+58h] [rbp-19h] BYREF
  int *v18; // [rsp+78h] [rbp+7h]
  int v19; // [rsp+80h] [rbp+Fh]
  int v20; // [rsp+84h] [rbp+13h]
  unsigned int *v21; // [rsp+88h] [rbp+17h]
  int v22; // [rsp+90h] [rbp+1Fh]
  int v23; // [rsp+94h] [rbp+23h]

  v16 = -2LL;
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
      v5 = 2;
      v6 = 0;
      v7 = 1;
      while ( v6 < 2 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(*((LPCWCH *)this + 3 * v6 + 30), -1, StringRawBuffer, -1, 0) == 2 )
        {
          v5 = v6;
          break;
        }
        ++v6;
      }
      inited = v5 >= 2 ? 0x80004005 : 0;
      if ( !v5 || (v7 = 2, v5 < 2) )
      {
        v13 = v7;
        v9 = _RegSetKeyValue(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\MiracastReceiver",
               L"ConsentToast",
               4u,
               (BYTE *)&v13,
               4u);
        inited = (unsigned __int16)v9 | 0x80070000;
        if ( v9 <= 0 )
          inited = v9;
      }
      if ( inited >= 0 )
      {
        v10 = SettingsHandlersLogging::Provider();
        if ( *(_DWORD *)v10 > 5u
          && (*((_QWORD *)v10 + 2) & 0x400000000000LL) != 0
          && (*((_QWORD *)v10 + 3) & 0x400000000000LL) == *((_QWORD *)v10 + 3) )
        {
          v11 = *((_DWORD *)this + 73);
          v13 = v5;
          v15 = v11;
          v21 = &v13;
          v22 = 4;
          v23 = 0;
          v18 = &v15;
          v19 = 4;
          v20 = 0;
          tlgWriteTransfer_EventWriteTransfer(
            (__int64)v10,
            (unsigned __int8 *)dword_18032FDF6,
            0LL,
            0LL,
            4u,
            (PEVENT_DATA_DESCRIPTOR)v17);
        }
        *((_DWORD *)this + 73) = v5;
      }
    }
    WindowsDeleteString(string);
  }
  return (unsigned int)inited;
}
