/*
 * XREFs of ?SetValue@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180189BE0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000192C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18005C368 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?Provider@SettingsHandlersLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x180080C60 (-Provider@SettingsHandlersLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?InitPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x18018A008 (-InitPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 *     ??$_Notify@V_lambda_5e7505f1dc719c32350de7e1f88812c1_@@@?$CSingletonHelper@W4ContinuumNotifyType@ContinuumSetting@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_5e7505f1dc719c32350de7e1f88812c1_@@@Z @ 0x18018E700 (--$_Notify@V_lambda_5e7505f1dc719c32350de7e1f88812c1_@@@-$CSingletonHelper@W4ContinuumNotifyType.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::ContinuumSetting::DiscoveryMode::SetValue(
        SystemSettings::ContinuumSetting::DiscoveryMode *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  signed int inited; // ebx
  unsigned int v5; // edi
  unsigned int i; // esi
  const WCHAR *StringRawBuffer; // rax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  const struct _tlgProvider_t *v12; // r10
  int v13; // eax
  int *v15; // [rsp+38h] [rbp-39h] BYREF
  int v16; // [rsp+40h] [rbp-31h] BYREF
  HSTRING string[2]; // [rsp+48h] [rbp-29h] BYREF
  _BYTE v18[32]; // [rsp+58h] [rbp-19h] BYREF
  int *v19; // [rsp+78h] [rbp+7h]
  int v20; // [rsp+80h] [rbp+Fh]
  int v21; // [rsp+84h] [rbp+13h]
  int **v22; // [rsp+88h] [rbp+17h]
  int v23; // [rsp+90h] [rbp+1Fh]
  int v24; // [rsp+94h] [rbp+23h]

  string[1] = (HSTRING)-2LL;
  inited = SystemSettings::ContinuumSetting::DiscoveryMode::InitPossibleValues(this);
  if ( inited >= 0 )
  {
    WindowsDeleteString(0LL);
    string[0] = 0LL;
    inited = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
               a2,
               string);
    if ( inited < 0 )
      goto LABEL_32;
    v5 = 3;
    for ( i = 0; i < 3; ++i )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
      if ( CompareStringOrdinal(*((LPCWCH *)this + 3 * i + 30), -1, StringRawBuffer, -1, 0) == 2 )
      {
        v5 = i;
        break;
      }
    }
    inited = v5 >= 3 ? 0x80004005 : 0;
    if ( v5 >= 3 )
      goto LABEL_30;
    if ( !v5 )
    {
      LODWORD(v15) = 1;
      v8 = _RegSetKeyValue(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\PlayToReceiver",
             L"AutoEnabled",
             4u,
             (BYTE *)&v15,
             4u);
      inited = (unsigned __int16)v8 | 0x80070000;
      if ( v8 <= 0 )
        inited = v8;
      if ( inited < 0 )
        goto LABEL_32;
      LODWORD(v15) = 1;
      v9 = _RegSetKeyValue(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\MiracastReceiver",
             L"NetworkQualificationEnabled",
             4u,
             (BYTE *)&v15,
             4u);
      inited = (unsigned __int16)v9 | 0x80070000;
      if ( v9 <= 0 )
        inited = v9;
    }
    if ( v5 == 1 )
    {
      LODWORD(v15) = 1;
    }
    else
    {
      if ( v5 != 2 )
        goto LABEL_24;
      LODWORD(v15) = 0;
    }
    v10 = _RegSetKeyValue(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\PlayToReceiver",
            L"AutoEnabled",
            4u,
            (BYTE *)&v15,
            4u);
    inited = (unsigned __int16)v10 | 0x80070000;
    if ( v10 <= 0 )
      inited = v10;
    if ( inited < 0 )
      goto LABEL_32;
    LODWORD(v15) = 0;
    v11 = _RegSetKeyValue(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\MiracastReceiver",
            L"NetworkQualificationEnabled",
            4u,
            (BYTE *)&v15,
            4u);
    inited = (unsigned __int16)v11 | 0x80070000;
    if ( v11 <= 0 )
      inited = v11;
LABEL_24:
    if ( inited >= 0 )
    {
      v12 = SettingsHandlersLogging::Provider();
      if ( *(_DWORD *)v12 > 5u
        && (*((_QWORD *)v12 + 2) & 0x400000000000LL) != 0
        && (*((_QWORD *)v12 + 3) & 0x400000000000LL) == *((_QWORD *)v12 + 3) )
      {
        v13 = *((_DWORD *)this + 79);
        LODWORD(v15) = v5;
        v16 = v13;
        v22 = &v15;
        v23 = 4;
        v24 = 0;
        v19 = &v16;
        v20 = 4;
        v21 = 0;
        tlgWriteTransfer_EventWriteTransfer(
          (__int64)v12,
          (unsigned __int8 *)dword_180333D8E,
          0LL,
          0LL,
          4u,
          (PEVENT_DATA_DESCRIPTOR)v18);
      }
      *((_DWORD *)this + 79) = v5;
LABEL_30:
      if ( inited >= 0 )
      {
        v16 = 0;
        v15 = &v16;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::ContinuumSetting::ContinuumNotifyType>::_Notify<_lambda_5e7505f1dc719c32350de7e1f88812c1_>(
          &SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton,
          &v15);
      }
    }
LABEL_32:
    WindowsDeleteString(string[0]);
  }
  return (unsigned int)inited;
}
