/*
 * XREFs of ?Stop@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18022ACA0
 * Callers:
 *     ??$UninstallFeatures@$$A6AXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z@LanguageFeaturesUninstaller@@QEBA?AW4FutureAction@@A6AXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@ZVPayloadTypesMask@@@Z @ 0x18015EF20 (--$UninstallFeatures@$$A6AXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18001ED34 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     _TlgCreateSz @ 0x1800B6290 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800B62C0 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x1800B6398 (_TlgWrite.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800F2EA8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalStop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800F3798 (-zInternalStop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTa.c)
 *     ?get@?$static_lazy@VLanguageComponentsInstallerTelemetryProvider@@@details@wil@@QEAAPEAVLanguageComponentsInstallerTelemetryProvider@@P6AXXZ@Z @ 0x18022B6A0 (-get@-$static_lazy@VLanguageComponentsInstallerTelemetryProvider@@@details@wil@@QEAAPEAVLanguage.c)
 */

void __fastcall LanguageComponentsInstallerTelemetry::UninstallationRequest::Stop(__int64 a1, _QWORD *a2)
{
  int *v2; // rdi
  int v5; // eax
  int *v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rax
  const struct _TlgProvider_t *v9; // r14
  int v10; // eax
  const CHAR *v11; // rdx
  const CHAR *v12; // rdx
  int v13; // ecx
  const WCHAR *v14; // rdx
  int v15; // ecx
  const CHAR *v16; // rdx
  int v17; // ecx
  const CHAR *v18; // rdx
  int v19; // ecx
  const CHAR *v20; // rdx
  DWORD v21; // r10d
  const CHAR *v22; // rdx
  const WCHAR *v23; // rax
  const struct _TlgProvider_t *v24; // rdi
  int v25; // ecx
  DWORD CurrentThreadId; // eax
  const WCHAR *v27; // rax
  DWORD v28; // [rsp+30h] [rbp-D0h] BYREF
  int v29; // [rsp+34h] [rbp-CCh] BYREF
  int v30; // [rsp+38h] [rbp-C8h] BYREF
  int v31; // [rsp+3Ch] [rbp-C4h] BYREF
  int v32; // [rsp+40h] [rbp-C0h] BYREF
  int v33; // [rsp+44h] [rbp-BCh] BYREF
  int v34; // [rsp+48h] [rbp-B8h] BYREF
  char pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v36; // [rsp+70h] [rbp-90h]
  int v37; // [rsp+78h] [rbp-88h]
  int v38; // [rsp+7Ch] [rbp-84h]
  char v39[16]; // [rsp+80h] [rbp-80h] BYREF
  int *v40; // [rsp+90h] [rbp-70h]
  int v41; // [rsp+98h] [rbp-68h]
  int v42; // [rsp+9Ch] [rbp-64h]
  char v43[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v44; // [rsp+B0h] [rbp-50h]
  int v45; // [rsp+B8h] [rbp-48h]
  int v46; // [rsp+BCh] [rbp-44h]
  char v47[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v48; // [rsp+D0h] [rbp-30h]
  int v49; // [rsp+D8h] [rbp-28h]
  int v50; // [rsp+DCh] [rbp-24h]
  char v51[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v52; // [rsp+F0h] [rbp-10h]
  int v53; // [rsp+F8h] [rbp-8h]
  int v54; // [rsp+FCh] [rbp-4h]
  char v55[16]; // [rsp+100h] [rbp+0h] BYREF
  char v56[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v57; // [rsp+120h] [rbp+20h]
  int v58; // [rsp+128h] [rbp+28h]
  int v59; // [rsp+12Ch] [rbp+2Ch]
  char v60[16]; // [rsp+130h] [rbp+30h] BYREF
  char v61[16]; // [rsp+140h] [rbp+40h] BYREF
  DWORD *v62; // [rsp+150h] [rbp+50h]
  int v63; // [rsp+158h] [rbp+58h]
  int v64; // [rsp+15Ch] [rbp+5Ch]
  int *v65; // [rsp+160h] [rbp+60h]
  int v66; // [rsp+168h] [rbp+68h]
  int v67; // [rsp+16Ch] [rbp+6Ch]
  char v68[16]; // [rsp+170h] [rbp+70h] BYREF
  char v69[16]; // [rsp+180h] [rbp+80h] BYREF
  char v70[32]; // [rsp+190h] [rbp+90h] BYREF
  int *v71; // [rsp+1B0h] [rbp+B0h]
  int v72; // [rsp+1B8h] [rbp+B8h]
  int v73; // [rsp+1BCh] [rbp+BCh]
  DWORD *v74; // [rsp+1C0h] [rbp+C0h]
  int v75; // [rsp+1C8h] [rbp+C8h]
  int v76; // [rsp+1CCh] [rbp+CCh]
  char v77[16]; // [rsp+1D0h] [rbp+D0h] BYREF

  v2 = *(int **)(a1 + 48);
  v5 = v2[19];
  if ( v5 < 0 && v5 == v2[21] )
    v6 = v2 + 20;
  else
    v6 = 0LL;
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
  v8 = wil::details::static_lazy<LanguageComponentsInstallerTelemetryProvider>::get(
         v7,
         lambda_3ffd2dbb9d2c673f3031976d196516f5_::_lambda_invoker_cdecl_);
  if ( v6 )
  {
    v9 = *(const struct _TlgProvider_t **)(v8 + 8);
    if ( *(_DWORD *)v9 > 5u )
    {
      v10 = v6[1];
      v11 = (const CHAR *)*((_QWORD *)v6 + 6);
      v38 = 0;
      v30 = v10;
      v36 = &v30;
      v37 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v39, v11);
      v12 = (const CHAR *)*((_QWORD *)v6 + 15);
      v42 = 0;
      v40 = v6 + 14;
      v41 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v43, v12);
      v13 = *v6;
      v14 = (const WCHAR *)*((_QWORD *)v6 + 2);
      v46 = 0;
      v31 = v13;
      v44 = &v31;
      v45 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, v14);
      v15 = v6[6];
      v16 = (const CHAR *)*((_QWORD *)v6 + 8);
      v50 = 0;
      v32 = v15;
      v48 = &v32;
      v49 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v16);
      v17 = v6[18];
      v18 = (const CHAR *)*((_QWORD *)v6 + 10);
      v54 = 0;
      v33 = v17;
      v52 = &v33;
      v53 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, *((LPCWSTR *)v6 + 11));
      v19 = v6[24];
      v20 = (const CHAR *)*((_QWORD *)v6 + 13);
      v59 = 0;
      v34 = v19;
      v57 = &v34;
      v58 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v60, v20);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v61, *((LPCWSTR *)v6 + 14));
      v21 = v6[2];
      v22 = (const CHAR *)*((_QWORD *)v6 + 5);
      v64 = 0;
      v67 = 0;
      v62 = &v28;
      v29 = v6[15];
      v65 = &v29;
      v28 = v21;
      v63 = 4;
      v66 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v68, v22);
      v23 = (const WCHAR *)std::wstring::c_str(a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v69, v23);
      TlgWrite(v9, &unk_1803A8A7E, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 0x14u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v24 = *(const struct _TlgProvider_t **)(v8 + 8);
    if ( *(_DWORD *)v24 > 5u )
    {
      v25 = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 76LL);
      v73 = 0;
      v71 = &v29;
      v29 = v25;
      v72 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v76 = 0;
      v28 = CurrentThreadId;
      v74 = &v28;
      v75 = 4;
      v27 = (const WCHAR *)std::wstring::c_str(a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v77, v27);
      TlgWrite(v24, &unk_1803A87C4, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)v70);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
