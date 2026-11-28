/*
 * XREFs of ?Invoke@LaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180117080
 * Callers:
 *     ?Invoke@CScreenSaverLink@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180126D00 (-Invoke@CScreenSaverLink@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Invoke@CShellExecuteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18010058C (-Invoke@CShellExecuteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?StartActivity@LaunchCplByExecutableActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z @ 0x180116448 (-StartActivity@LaunchCplByExecutableActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z.c)
 *     ??1?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180116BA8 (--1-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Destroy@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180116CE0 (-Destroy@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?Stop@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180116F30 (-Stop@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 */

__int64 __fastcall SystemSettings::DataModel::LaunchControlPanelSettingByExecutable::Invoke(
        SystemSettings::DataModel::LaunchControlPanelSettingByExecutable *this,
        HWND a2)
{
  __int64 v4; // rbx
  int v5; // eax
  DWORD v6; // edx
  unsigned int v7; // ebx
  const char *v8; // r9
  __int64 result; // rax
  _QWORD v10[4]; // [rsp+30h] [rbp-168h] BYREF
  int v11; // [rsp+50h] [rbp-148h]
  int *v12; // [rsp+58h] [rbp-140h]
  int *v13; // [rsp+60h] [rbp-138h]
  int v14; // [rsp+68h] [rbp-130h] BYREF
  char v15; // [rsp+6Ch] [rbp-12Ch]
  int v16; // [rsp+90h] [rbp-108h] BYREF
  const char *v17; // [rsp+98h] [rbp-100h]
  __int64 v18; // [rsp+A0h] [rbp-F8h]
  char v19; // [rsp+A8h] [rbp-F0h]
  int v20; // [rsp+B0h] [rbp-E8h]
  int v21; // [rsp+B4h] [rbp-E4h]
  _QWORD v22[19]; // [rsp+B8h] [rbp-E0h] BYREF
  __int128 v23; // [rsp+150h] [rbp-48h]
  __int64 v24; // [rsp+160h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v4 = *((_QWORD *)this + 11);
  v10[1] = 0LL;
  v10[2] = v10;
  v10[3] = 0LL;
  v11 = 0;
  v12 = &v16;
  v13 = &v14;
  v14 = 0;
  v15 = 0;
  v19 = 0;
  v16 = 0;
  v17 = "LaunchCplByExecutableActivity";
  v18 = 0LL;
  v20 = 1;
  v21 = 0;
  v22[18] = 0LL;
  memset_0(v22, 0, 0x90uLL);
  try
  {
    v23 = 0LL;
    v24 = 0LL;
    v10[0] = &HandlersBaseTelemetry::LaunchCplByExecutableActivity::`vftable';
    HandlersBaseTelemetry::LaunchCplByExecutableActivity::StartActivity(
      (HandlersBaseTelemetry::LaunchCplByExecutableActivity *)v10,
      *(const unsigned __int16 **)(v4 + 32),
      *(const unsigned __int16 **)(v4 + 40));
    AllowSetForegroundWindow(0xFFFFFFFF);
    v5 = SystemSettings::DataModel::CShellExecuteSetting::Invoke(this, a2);
    v7 = v5;
    if ( v5 >= 0 )
    {
      wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v10,
        v6);
      v10[0] = &HandlersBaseTelemetry::LaunchCplByExecutableActivity::`vftable';
      wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v10);
      wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v10);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC02,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
        (const char *)(unsigned int)v5);
      v10[0] = &HandlersBaseTelemetry::LaunchCplByExecutableActivity::`vftable';
      wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v10);
      wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v10);
      result = v7;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC07,
                           (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
                           v8);
  }
  return result;
}
