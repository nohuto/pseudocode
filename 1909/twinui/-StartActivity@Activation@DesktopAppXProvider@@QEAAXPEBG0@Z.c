/*
 * XREFs of ?StartActivity@Activation@DesktopAppXProvider@@QEAAXPEBG0@Z @ 0x180190488
 * Callers:
 *     ?ActivateWithOptionsAndArgs@DesktopAppXActivator@@UEAAJPEBG00KKPEAUIInspectable@@PEAPEAX@Z @ 0x18018E180 (-ActivateWithOptionsAndArgs@DesktopAppXActivator@@UEAAJPEBG00KKPEAUIInspectable@@PEAPEAX@Z.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F800 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     CentennialActivationRemovePIIfromFilePath @ 0x1800BD4E0 (CentennialActivationRemovePIIfromFilePath.c)
 *     ?_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x1801152F0 (-_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 *     ?get@?$static_lazy@VDesktopAppXProvider@@@details@wil@@QEAAPEAVDesktopAppXProvider@@P6AXXZ@Z @ 0x180191A98 (-get@-$static_lazy@VDesktopAppXProvider@@@details@wil@@QEAAPEAVDesktopAppXProvider@@P6AXXZ@Z.c)
 *     ?zInternalStart@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180191BFC (-zInternalStart@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 */

void __fastcall DesktopAppXProvider::Activation::StartActivity(
        DesktopAppXProvider::Activation *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rax
  const struct _TlgProvider_t *v8; // rsi
  wchar_t *v9; // rax
  __int64 v10; // r8
  const GUID *v11; // rcx
  DWORD CurrentThreadId; // [rsp+30h] [rbp-98h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-88h] BYREF
  void *v14; // [rsp+60h] [rbp-68h]
  int v15; // [rsp+68h] [rbp-60h]
  int v16; // [rsp+6Ch] [rbp-5Ch]
  DWORD *p_CurrentThreadId; // [rsp+70h] [rbp-58h]
  int v18; // [rsp+78h] [rbp-50h]
  int v19; // [rsp+7Ch] [rbp-4Ch]
  _BYTE v20[16]; // [rsp+80h] [rbp-48h] BYREF
  _BYTE v21[16]; // [rsp+90h] [rbp-38h] BYREF

  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v7 = wil::details::static_lazy<DesktopAppXProvider>::get(
         v6,
         lambda_7d47696adb3c506dad77b6b0f3bb8e0c_::_lambda_invoker_cdecl_);
  v8 = *(const struct _TlgProvider_t **)(v7 + 8);
  if ( *(_DWORD *)v8 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v7 + 8), 0x400000000000uLL) )
  {
    v16 = 0;
    v14 = &`LauncherDesktopProvider::Execute::StopActivity'::`28'::_TlgActivityPrivacyTag;
    v15 = 8;
    v19 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v18 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, a2);
    if ( a3 )
      v9 = CentennialActivationRemovePIIfromFilePath(a3);
    else
      v9 = 0LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, (LPCWSTR)v9);
    v10 = *((_QWORD *)this + 6);
    if ( !*(_BYTE *)(v10 + 4) || _TlgGuidIsZero((const struct _GUID *)(v10 + 24)) )
      v11 = 0LL;
    TlgWrite(v8, &unk_1804FB010, (LPCGUID)(v10 + 8), v11, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((DesktopAppXProvider::Activation *)((char *)this + 8));
}
