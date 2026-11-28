/*
 * XREFs of ?OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z @ 0x1803D0F20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x18001DC1C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x18012C280 (-InternalRelease@-$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1801559E4 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1803B56C4 (-ContinueOnCurrentThread@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgRefle.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803C283C (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ??$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z @ 0x1803C3EE8 (--$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z.c)
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803DE31C (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::OnMessage(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        int a2,
        int a3)
{
  __int64 v4; // rax
  char *v5; // rsi
  unsigned int v6; // eax
  __int64 v7; // rcx
  unsigned int v8; // edi
  HRESULT v9; // eax
  unsigned __int32 v10; // ebx
  unsigned int v12; // eax
  volatile int **v13; // rcx
  const unsigned __int16 *StringRawBuffer; // [rsp+20h] [rbp-58h] BYREF
  LPVOID v15[9]; // [rsp+28h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  HSTRING newString; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v18; // [rsp+88h] [rbp+10h] BYREF

  if ( a2 != *((_DWORD *)this + 6) )
  {
    if ( a2 == *((_DWORD *)this + 8) )
    {
      v13 = (volatile int **)((char *)this + 48);
      if ( *v13 )
      {
        if ( a3 == *((_DWORD *)*v13 + 66) )
          Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(v13);
      }
    }
    return 0LL;
  }
  v4 = *((_QWORD *)this + 6);
  if ( !v4 || *(_DWORD *)(v4 + 264) != a3 )
    return 0LL;
  v5 = (char *)this + 80;
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)((char *)this + 80),
    (wil::ActivityThreadWatcher *)v15);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v15);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)this + 9,
    0LL);
  v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 24LL))(*((_QWORD *)this + 8));
  v7 = *((_QWORD *)this + 6);
  v8 = v6;
  if ( (*(_BYTE *)(v7 + 252) & 2) != 0 || (*(_BYTE *)(v7 + 196) & 2) != 0 || !v6 )
  {
    v12 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Activate((Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)v7);
    if ( (int)(v12 + 0x80000000) >= 0 && v12 != -2147319765 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x155,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
        (const char *)v12);
    goto LABEL_16;
  }
  newString = 0LL;
  v9 = WindowsDuplicateString(*(HSTRING *)(v7 + 48), &newString);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v18 = v8;
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(newString, 0LL);
    SoftLandingTelemetry::CourtesyEngineBlocked<unsigned short const *,unsigned int>(&StringRawBuffer, &v18);
    if ( newString )
      WindowsDeleteString(newString);
LABEL_16:
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v5);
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
