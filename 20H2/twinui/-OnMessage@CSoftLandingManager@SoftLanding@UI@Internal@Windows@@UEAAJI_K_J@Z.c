/*
 * XREFs of ?OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z @ 0x180397D50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004E414 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180053F8C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180071110 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x18012DB64 (-InternalRelease@-$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1802146D4 (-ContinueOnCurrentThread@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18038FA88 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ??$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z @ 0x1803910BC (--$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z.c)
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803A55E0 (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::OnMessage(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        int a2,
        int a3)
{
  __int64 v4; // rax
  char *v5; // rdi
  unsigned int v6; // eax
  unsigned int v7; // esi
  __int64 v8; // rcx
  HRESULT v9; // eax
  unsigned __int32 v10; // ebx
  DWORD v12; // edx
  unsigned int v13; // eax
  volatile int **v14; // rcx
  const unsigned __int16 *v15[2]; // [rsp+20h] [rbp-60h] BYREF
  LPVOID v16[4]; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v17[24]; // [rsp+50h] [rbp-30h] BYREF
  int v18; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  HSTRING newString; // [rsp+A0h] [rbp+20h] BYREF
  unsigned int v21; // [rsp+A8h] [rbp+28h] BYREF

  v15[1] = (const unsigned __int16 *)-2LL;
  if ( a2 != *((_DWORD *)this + 6) )
  {
    if ( a2 == *((_DWORD *)this + 8) )
    {
      v14 = (volatile int **)((char *)this + 48);
      if ( *v14 )
      {
        if ( a3 == *((_DWORD *)*v14 + 66) )
          Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(v14);
      }
    }
    return 0LL;
  }
  v4 = *((_QWORD *)this + 6);
  if ( !v4 || *(_DWORD *)(v4 + 264) != a3 )
    return 0LL;
  v5 = (char *)this + 80;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)((char *)this + 80),
    (wil::ActivityThreadWatcher *)v16);
  if ( v18 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v17);
  wil::details::StoredCallContextInfo::ClearMessage(v16);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)this + 9,
    0LL);
  v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 24LL))(*((_QWORD *)this + 8));
  v7 = v6;
  v8 = *((_QWORD *)this + 6);
  if ( (*(_BYTE *)(v8 + 252) & 2) != 0 || (*(_BYTE *)(v8 + 196) & 2) != 0 || !v6 )
  {
    v13 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Activate((Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)v8);
    v12 = v13 + 0x80000000;
    if ( (int)(v13 + 0x80000000) >= 0 && v13 != -2147319765 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x155,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
        (const char *)v13);
    goto LABEL_18;
  }
  newString = 0LL;
  v9 = WindowsDuplicateString(*(HSTRING *)(v8 + 48), &newString);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v21 = v7;
    v15[0] = (const unsigned __int16 *)WindowsGetStringRawBuffer(newString, 0LL);
    SoftLandingTelemetry::CourtesyEngineBlocked<unsigned short const *,unsigned int>(v15, &v21);
    if ( newString )
      WindowsDeleteString(newString);
LABEL_18:
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v5,
      v12);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x15B,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
    (const char *)(unsigned int)v9);
  if ( newString )
    WindowsDeleteString(newString);
  return v10;
}
