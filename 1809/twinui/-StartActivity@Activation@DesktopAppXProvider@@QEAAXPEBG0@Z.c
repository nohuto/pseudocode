/*
 * XREFs of ?StartActivity@Activation@DesktopAppXProvider@@QEAAXPEBG0@Z @ 0x180171958
 * Callers:
 *     ?ActivateWithOptionsAndArgs@DesktopAppXActivator@@UEAAJPEBG00KKPEAUIInspectable@@PEAPEAX@Z @ 0x18016F840 (-ActivateWithOptionsAndArgs@DesktopAppXActivator@@UEAAJPEBG00KKPEAUIInspectable@@PEAPEAX@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048758 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     CentennialActivationRemovePIIfromFilePath @ 0x1800A9438 (CentennialActivationRemovePIIfromFilePath.c)
 *     ?_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x1800F25C0 (-_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 *     ?get@?$static_lazy@VDesktopAppXProvider@@@details@wil@@QEAAPEAVDesktopAppXProvider@@P6AXXZ@Z @ 0x180172B78 (-get@-$static_lazy@VDesktopAppXProvider@@@details@wil@@QEAAPEAVDesktopAppXProvider@@P6AXXZ@Z.c)
 *     ?zInternalStart@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180172CDC (-zInternalStart@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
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
  DWORD CurrentThreadId; // [rsp+30h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-78h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-58h]
  int v15; // [rsp+68h] [rbp-50h]
  int v16; // [rsp+6Ch] [rbp-4Ch]
  _BYTE v17[16]; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v18[16]; // [rsp+80h] [rbp-38h] BYREF

  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v7 = wil::details::static_lazy<DesktopAppXProvider>::get(
         v6,
         lambda_7d47696adb3c506dad77b6b0f3bb8e0c_::_lambda_invoker_cdecl_);
  v8 = *(const struct _TlgProvider_t **)(v7 + 8);
  if ( *(_DWORD *)v8 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v7 + 8), 0x400000000000uLL) )
  {
    v16 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v15 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, a2);
    if ( a3 )
      v9 = CentennialActivationRemovePIIfromFilePath(a3);
    else
      v9 = 0LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, (LPCWSTR)v9);
    v10 = *((_QWORD *)this + 6);
    if ( !*(_BYTE *)(v10 + 4) || _TlgGuidIsZero((const struct _GUID *)(v10 + 24)) )
      v11 = 0LL;
    TlgWrite(v8, &unk_1804DCF1E, (LPCGUID)(v10 + 8), v11, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((DesktopAppXProvider::Activation *)((char *)this + 8));
}
