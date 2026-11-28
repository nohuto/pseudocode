/*
 * XREFs of ?Invoke@LaunchControlPanelSettingByName@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801AF8C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180066460 (--0-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Stop@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180067478 (-Stop@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAA@XZ @ 0x1801AF7D4 (--1LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z @ 0x1801AFAAC (-StartActivity@LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::LaunchControlPanelSettingByName::Invoke(
        SystemSettings::DataModel::LaunchControlPanelSettingByName *this,
        HWND a2)
{
  __int64 v3; // rbx
  HRESULT Instance; // eax
  unsigned __int32 v5; // ebx
  const char *v6; // r9
  __int64 result; // rax
  int v8; // eax
  unsigned int v9; // ebx
  IUnknown *pUnk[2]; // [rsp+30h] [rbp-168h] BYREF
  __int64 v11[40]; // [rsp+40h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  pUnk[1] = (IUnknown *)-2LL;
  v3 = *((_QWORD *)this + 11);
  wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v11,
    (__int64)"LaunchCplByNameActivity");
  v11[0] = (__int64)&HandlersBaseTelemetry::LaunchCplByNameActivity::`vftable';
  try
  {
    HandlersBaseTelemetry::LaunchCplByNameActivity::StartActivity(
      (HandlersBaseTelemetry::LaunchCplByNameActivity *)v11,
      *(const unsigned __int16 **)(v3 + 24),
      *(const unsigned __int16 **)(v3 + 32));
    pUnk[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pUnk);
    Instance = CoCreateInstance(
                 &CLSID_OpenControlPanel,
                 0LL,
                 0x800004u,
                 &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
                 (LPVOID *)pUnk);
    v5 = Instance;
    if ( Instance >= 0 )
    {
      CoAllowSetForegroundWindow(pUnk[0], 0LL);
      v8 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD, _QWORD))pUnk[0]->__vftable[1].QueryInterface)(
             pUnk[0],
             *(_QWORD *)(*((_QWORD *)this + 11) + 24LL),
             *(_QWORD *)(*((_QWORD *)this + 11) + 32LL),
             0LL);
      v9 = v8;
      if ( v8 >= 0 )
      {
        wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v11);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pUnk);
        HandlersBaseTelemetry::LaunchCplByNameActivity::~LaunchCplByNameActivity((HandlersBaseTelemetry::LaunchCplByNameActivity *)v11);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2981LL,
          (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v8);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pUnk);
        HandlersBaseTelemetry::LaunchCplByNameActivity::~LaunchCplByNameActivity((HandlersBaseTelemetry::LaunchCplByNameActivity *)v11);
        result = v9;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2974LL,
        (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
        (const char *)(unsigned int)Instance);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pUnk);
      HandlersBaseTelemetry::LaunchCplByNameActivity::~LaunchCplByNameActivity((HandlersBaseTelemetry::LaunchCplByNameActivity *)v11);
      result = v5;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xBAA,
                           (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
                           v6);
  }
  return result;
}
