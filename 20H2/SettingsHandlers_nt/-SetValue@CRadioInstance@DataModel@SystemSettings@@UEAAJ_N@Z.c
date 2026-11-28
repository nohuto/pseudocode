/*
 * XREFs of ?SetValue@CRadioInstance@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180164670
 * Callers:
 *     <none>
 * Callees:
 *     ??1RadioEnabledActivity@RadioSettingsTelemetry@@QEAA@XZ @ 0x180163138 (--1RadioEnabledActivity@RadioSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@RadioEnabledActivity@RadioSettingsTelemetry@@QEAAX_NHPEBGH@Z @ 0x1801632AC (-StartActivity@RadioEnabledActivity@RadioSettingsTelemetry@@QEAAX_NHPEBGH@Z.c)
 *     ?Stop@?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180165614 (-Stop@-$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CRadioInstance::SetValue(
        SystemSettings::DataModel::CRadioInstance *this,
        unsigned __int8 a2)
{
  unsigned int v2; // r14d
  const WCHAR *StringRawBuffer; // rbx
  volatile __int32 *v5; // rbx
  int v6; // r14d
  _FILETIME pftDueTime; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v9; // [rsp+40h] [rbp-C8h]
  _QWORD v10[4]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+68h] [rbp-A0h]
  int *v12; // [rsp+70h] [rbp-98h]
  int *v13; // [rsp+78h] [rbp-90h]
  int v14; // [rsp+80h] [rbp-88h] BYREF
  char v15; // [rsp+84h] [rbp-84h]
  int v16; // [rsp+A8h] [rbp-60h] BYREF
  const char *v17; // [rsp+B0h] [rbp-58h]
  __int64 v18; // [rsp+B8h] [rbp-50h]
  char v19; // [rsp+C0h] [rbp-48h]
  __int64 v20; // [rsp+C8h] [rbp-40h]
  _BYTE v21[144]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v22; // [rsp+160h] [rbp+58h]
  __int128 v23; // [rsp+168h] [rbp+60h]
  __int64 v24; // [rsp+178h] [rbp+70h]

  v9 = -2LL;
  v2 = a2;
  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 29), 0LL);
  v10[1] = 0LL;
  v10[2] = v10;
  v10[3] = 0LL;
  LODWORD(v11) = 0;
  v12 = &v16;
  v13 = &v14;
  v14 = 0;
  v15 = 0;
  v19 = 0;
  v16 = 0;
  v17 = "RadioEnabledActivity";
  v18 = 0LL;
  v20 = 1LL;
  v22 = 0LL;
  memset_0(v21, 0, sizeof(v21));
  v23 = 0LL;
  v24 = 0LL;
  v10[0] = &RadioSettingsTelemetry::RadioEnabledActivity::`vftable';
  RadioSettingsTelemetry::RadioEnabledActivity::StartActivity(
    (RadioSettingsTelemetry::RadioEnabledActivity *)v10,
    v2,
    *((_DWORD *)this + 54),
    StringRawBuffer,
    0);
  v5 = (volatile __int32 *)((char *)this + 264);
  if ( *((_QWORD *)this + 31) )
  {
    pftDueTime.dwLowDateTime = -10000000;
    pftDueTime.dwHighDateTime = -1;
    _InterlockedExchange(v5, 1);
    SetThreadpoolTimer(*((PTP_TIMER *)this + 31), &pftDueTime, 0, 0);
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 26) + 56LL))(*((_QWORD *)this + 26), v2);
  wil::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((RadioSettingsTelemetry::RadioEnabledActivity *)v10);
  if ( v6 < 0 && *((_QWORD *)this + 31) )
  {
    _InterlockedExchange(v5, 0);
    SetThreadpoolTimer(*((PTP_TIMER *)this + 31), 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 31), 1);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 32) + 168LL))(*((_QWORD *)this + 32), 0LL);
  }
  RadioSettingsTelemetry::RadioEnabledActivity::~RadioEnabledActivity((RadioSettingsTelemetry::RadioEnabledActivity *)v10);
  return (unsigned int)v6;
}
