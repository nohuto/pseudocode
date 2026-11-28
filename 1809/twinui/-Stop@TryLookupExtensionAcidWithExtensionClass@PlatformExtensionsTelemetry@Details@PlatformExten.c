/*
 * XREFs of ?Stop@TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAXPEBG@Z @ 0x1801B21C0
 * Callers:
 *     ?TryLookupExtensionAcidWithExtensionClass@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@0PEAG_K@Z @ 0x1801B2930 (-TryLookupExtensionAcidWithExtensionClass@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHS.c)
 * Callees:
 *     _TlgCreateSz @ 0x180043F44 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048864 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800F5190 (-zInternalStop@-$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?get@?$static_lazy@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@@details@wil@@QEAAPEAVPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@P6AXXZ@Z @ 0x1801B1760 (-get@-$static_lazy@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@@de.c)
 */

void __fastcall Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionAcidWithExtensionClass::Stop(
        Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionAcidWithExtensionClass *this,
        const WCHAR *a2)
{
  int *v2; // rdi
  int v5; // eax
  int *v6; // rdi
  __int64 v7; // rcx
  LPVOID v8; // rax
  int v9; // eax
  const CHAR *v10; // rdx
  const CHAR *v11; // rdx
  int v12; // ecx
  const WCHAR *v13; // rdx
  int v14; // ecx
  const CHAR *v15; // rdx
  DWORD v16; // ecx
  const CHAR *v17; // rdx
  int v18; // ecx
  const CHAR *v19; // rdx
  TraceLoggingHProvider v20; // r10
  const struct _TlgProvider_t *v21; // rdi
  int v22; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v24; // [rsp+30h] [rbp-D0h] BYREF
  int v25; // [rsp+34h] [rbp-CCh] BYREF
  int v26; // [rsp+38h] [rbp-C8h] BYREF
  int v27; // [rsp+3Ch] [rbp-C4h] BYREF
  int v28; // [rsp+40h] [rbp-C0h] BYREF
  char pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v30; // [rsp+70h] [rbp-90h]
  int v31; // [rsp+78h] [rbp-88h]
  int v32; // [rsp+7Ch] [rbp-84h]
  char v33[16]; // [rsp+80h] [rbp-80h] BYREF
  int *v34; // [rsp+90h] [rbp-70h]
  int v35; // [rsp+98h] [rbp-68h]
  int v36; // [rsp+9Ch] [rbp-64h]
  char v37[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v38; // [rsp+B0h] [rbp-50h]
  int v39; // [rsp+B8h] [rbp-48h]
  int v40; // [rsp+BCh] [rbp-44h]
  char v41[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v42; // [rsp+D0h] [rbp-30h]
  int v43; // [rsp+D8h] [rbp-28h]
  int v44; // [rsp+DCh] [rbp-24h]
  char v45[16]; // [rsp+E0h] [rbp-20h] BYREF
  DWORD *v46; // [rsp+F0h] [rbp-10h]
  int v47; // [rsp+F8h] [rbp-8h]
  int v48; // [rsp+FCh] [rbp-4h]
  char v49[16]; // [rsp+100h] [rbp+0h] BYREF
  char v50[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v51; // [rsp+120h] [rbp+20h]
  int v52; // [rsp+128h] [rbp+28h]
  int v53; // [rsp+12Ch] [rbp+2Ch]
  char v54[16]; // [rsp+130h] [rbp+30h] BYREF
  char v55[16]; // [rsp+140h] [rbp+40h] BYREF
  char v56[16]; // [rsp+150h] [rbp+50h] BYREF
  char v57[32]; // [rsp+160h] [rbp+60h] BYREF
  int *v58; // [rsp+180h] [rbp+80h]
  int v59; // [rsp+188h] [rbp+88h]
  int v60; // [rsp+18Ch] [rbp+8Ch]
  DWORD *v61; // [rsp+190h] [rbp+90h]
  int v62; // [rsp+198h] [rbp+98h]
  int v63; // [rsp+19Ch] [rbp+9Ch]
  char v64[16]; // [rsp+1A0h] [rbp+A0h] BYREF

  v2 = (int *)*((_QWORD *)this + 6);
  v5 = v2[19];
  if ( v5 < 0 && v5 == v2[21] )
    v6 = v2 + 20;
  else
    v6 = 0LL;
  wil::ActivityBase<MTCUILogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v8 = wil::details::static_lazy<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry>::get(
         v7,
         (void (__cdecl *)())lambda_bf0cab7e367b92d194d9a1ba31b40746_::_lambda_invoker_cdecl_);
  if ( v6 )
  {
    if ( **((_DWORD **)v8 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v8 + 1), 0x200000000000uLL) )
    {
      v9 = v6[1];
      v10 = (const CHAR *)*((_QWORD *)v6 + 6);
      v32 = 0;
      v26 = v9;
      v30 = &v26;
      v31 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v33, v10);
      v11 = (const CHAR *)*((_QWORD *)v6 + 15);
      v36 = 0;
      v34 = v6 + 14;
      v35 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v37, v11);
      v12 = *v6;
      v13 = (const WCHAR *)*((_QWORD *)v6 + 2);
      v40 = 0;
      v27 = v12;
      v38 = &v27;
      v39 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v41, v13);
      v14 = v6[6];
      v15 = (const CHAR *)*((_QWORD *)v6 + 8);
      v44 = 0;
      v28 = v14;
      v42 = &v28;
      v43 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, v15);
      v16 = v6[18];
      v17 = (const CHAR *)*((_QWORD *)v6 + 10);
      v48 = 0;
      v24 = v16;
      v46 = &v24;
      v47 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v17);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, *((LPCWSTR *)v6 + 11));
      v18 = v6[24];
      v19 = (const CHAR *)*((_QWORD *)v6 + 13);
      v53 = 0;
      v25 = v18;
      v51 = &v25;
      v52 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v19);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, *((LPCWSTR *)v6 + 14));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, a2);
      TlgWrite(v20, &unk_1804DF510, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x11u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v21 = (const struct _TlgProvider_t *)*((_QWORD *)v8 + 1);
    if ( *(_DWORD *)v21 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v8 + 1), 0x200000000000uLL) )
    {
      v22 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v60 = 0;
      v58 = &v25;
      v25 = v22;
      v59 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v63 = 0;
      v24 = CurrentThreadId;
      v62 = 4;
      v61 = &v24;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v64, a2);
      TlgWrite(v21, &unk_1804DF4A3, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)v57);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionAcidWithExtensionClass *)((char *)this + 8));
}
