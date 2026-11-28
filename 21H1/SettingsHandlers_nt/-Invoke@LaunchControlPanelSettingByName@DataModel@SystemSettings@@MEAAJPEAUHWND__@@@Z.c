/*
 * XREFs of ?Invoke@LaunchControlPanelSettingByName@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18017C700
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169B8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ??1?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801153F8 (--1-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Destroy@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180115530 (-Destroy@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?Stop@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180115780 (-Stop@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?StartActivity@LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z @ 0x18017C2E0 (-StartActivity@LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::LaunchControlPanelSettingByName::Invoke(
        SystemSettings::DataModel::LaunchControlPanelSettingByName *this,
        HWND a2)
{
  __int64 v3; // rbx
  __int64 *ppv; // rax
  HRESULT Instance; // eax
  unsigned __int32 v6; // ebx
  IUnknown *v7; // rcx
  const char *v8; // r9
  __int64 result; // rax
  int v10; // eax
  DWORD v11; // edx
  IUnknown *v12; // rcx
  IUnknown *v13; // rcx
  IUnknown *pUnk[2]; // [rsp+30h] [rbp-168h] BYREF
  _QWORD v15[4]; // [rsp+40h] [rbp-158h] BYREF
  int v16; // [rsp+60h] [rbp-138h]
  int *v17; // [rsp+68h] [rbp-130h]
  int *v18; // [rsp+70h] [rbp-128h]
  int v19; // [rsp+78h] [rbp-120h] BYREF
  char v20; // [rsp+7Ch] [rbp-11Ch]
  int v21; // [rsp+A0h] [rbp-F8h] BYREF
  const char *v22; // [rsp+A8h] [rbp-F0h]
  __int64 v23; // [rsp+B0h] [rbp-E8h]
  char v24; // [rsp+B8h] [rbp-E0h]
  __int64 v25; // [rsp+C0h] [rbp-D8h]
  _QWORD v26[19]; // [rsp+C8h] [rbp-D0h] BYREF
  __int128 v27; // [rsp+160h] [rbp-38h]
  __int64 v28; // [rsp+170h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  pUnk[1] = (IUnknown *)-2LL;
  v3 = *((_QWORD *)this + 11);
  v15[1] = 0LL;
  v15[2] = v15;
  v15[3] = 0LL;
  v16 = 0;
  v17 = &v21;
  v18 = &v19;
  v19 = 0;
  v20 = 0;
  v24 = 0;
  v21 = 0;
  v22 = "LaunchCplByNameActivity";
  v23 = 0LL;
  v25 = 1LL;
  v26[18] = 0LL;
  memset_0(v26, 0, 0x90uLL);
  try
  {
    v27 = 0LL;
    v28 = 0LL;
    v15[0] = &HandlersBaseTelemetry::LaunchCplByNameActivity::`vftable';
    HandlersBaseTelemetry::LaunchCplByNameActivity::StartActivity(
      (HandlersBaseTelemetry::LaunchCplByNameActivity *)v15,
      *(const unsigned __int16 **)(v3 + 24),
      *(const unsigned __int16 **)(v3 + 32));
    pUnk[0] = 0LL;
    ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>((__int64 *)pUnk);
    Instance = CoCreateInstance(
                 &CLSID_OpenControlPanel,
                 0LL,
                 0x800004u,
                 &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
                 (LPVOID *)ppv);
    v6 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBBE,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
        (const char *)(unsigned int)Instance);
      v7 = pUnk[0];
      if ( pUnk[0] )
      {
        pUnk[0] = 0LL;
        ((void (__fastcall *)(IUnknown *))v7->Release)(v7);
      }
LABEL_5:
      v15[0] = &HandlersBaseTelemetry::LaunchCplByNameActivity::`vftable';
      wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v15);
      wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v15);
      return v6;
    }
    CoAllowSetForegroundWindow(pUnk[0], 0LL);
    v10 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD, _QWORD))pUnk[0]->__vftable[1].QueryInterface)(
            pUnk[0],
            *(_QWORD *)(*((_QWORD *)this + 11) + 24LL),
            *(_QWORD *)(*((_QWORD *)this + 11) + 32LL),
            0LL);
    v6 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBC5,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
        (const char *)(unsigned int)v10);
      v12 = pUnk[0];
      if ( pUnk[0] )
      {
        pUnk[0] = 0LL;
        ((void (__fastcall *)(IUnknown *, IUnknown_vtbl *))v12->Release)(v12, v12->__vftable);
      }
      goto LABEL_5;
    }
    wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v15,
      v11);
    v13 = pUnk[0];
    if ( pUnk[0] )
    {
      pUnk[0] = 0LL;
      ((void (__fastcall *)(IUnknown *))v13->Release)(v13);
    }
    v15[0] = &HandlersBaseTelemetry::LaunchCplByNameActivity::`vftable';
    wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v15);
    wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v15);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xBCA,
                           (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
                           v8);
  }
  return result;
}
