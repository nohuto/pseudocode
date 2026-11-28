/*
 * XREFs of ?StartActivity@VolumeAutoplayInitiated@AutoplayUITelemetry@@QEAAXPEBG_NK@Z @ 0x180159408
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x180158980 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048758 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800A6578 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     ?get@?$static_lazy@VAutoplayUILogging@@@details@wil@@QEAAPEAVAutoplayUILogging@@P6AXXZ@Z @ 0x18015DE7C (-get@-$static_lazy@VAutoplayUILogging@@@details@wil@@QEAAPEAVAutoplayUILogging@@P6AXXZ@Z.c)
 *     ?zInternalStart@?$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18015DFE8 (-zInternalStart@-$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

void __fastcall AutoplayUITelemetry::VolumeAutoplayInitiated::StartActivity(
        AutoplayUITelemetry::VolumeAutoplayInitiated *this,
        const WCHAR *a2,
        char a3,
        int a4)
{
  __int64 v6; // rcx
  __int64 v7; // rax
  const struct _TlgProvider_t *v8; // rdi
  int v9; // r10d
  const GUID *v10; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-49h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-39h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-19h]
  int v14; // [rsp+68h] [rbp-11h]
  int v15; // [rsp+6Ch] [rbp-Dh]
  _BYTE v16[16]; // [rsp+70h] [rbp-9h] BYREF
  char *v17; // [rsp+80h] [rbp+7h]
  int v18; // [rsp+88h] [rbp+Fh]
  int v19; // [rsp+8Ch] [rbp+13h]
  int *v20; // [rsp+90h] [rbp+17h]
  int v21; // [rsp+98h] [rbp+1Fh]
  int v22; // [rsp+9Ch] [rbp+23h]
  char v23; // [rsp+F0h] [rbp+77h] BYREF
  int v24; // [rsp+F8h] [rbp+7Fh] BYREF

  v24 = a4;
  v23 = a3;
  wil::ActivityBase<AutoplayUILogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v7 = wil::details::static_lazy<AutoplayUILogging>::get(
         v6,
         lambda_2724967c04a6d25fb2f8b1f8efe1fc5a_::_lambda_invoker_cdecl_);
  v8 = *(const struct _TlgProvider_t **)(v7 + 8);
  if ( *(_DWORD *)v8 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v7 + 8), 0x200000000000uLL) )
  {
    v15 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v14 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, a2);
    v19 = 0;
    v22 = 0;
    v20 = &v24;
    v17 = &v23;
    v18 = 1;
    v21 = v9;
    v10 = (const GUID *)wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v8, &unk_1804DBE33, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v10, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((AutoplayUITelemetry::VolumeAutoplayInitiated *)((char *)this + 8));
}
