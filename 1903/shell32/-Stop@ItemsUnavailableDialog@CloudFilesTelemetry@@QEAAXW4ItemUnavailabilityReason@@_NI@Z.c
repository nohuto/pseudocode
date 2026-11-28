/*
 * XREFs of ?Stop@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXW4ItemUnavailabilityReason@@_NI@Z @ 0x1802F535C
 * Callers:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x180038010 (-AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800352F8 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x1800354C8 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180035500 (_TlgWrite.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800399C0 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x18006A0C4 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z @ 0x1800CD0D4 (-get@-$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801A7724 (-zInternalStop@-$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 */

void __fastcall CloudFilesTelemetry::ItemsUnavailableDialog::Stop(__int64 a1, DWORD a2, unsigned __int8 a3, int a4)
{
  int *v4; // rsi
  int v8; // eax
  int *v9; // rsi
  __int64 v10; // rcx
  _QWORD *v11; // rax
  const CHAR *v12; // rdx
  const CHAR *v13; // rdx
  const WCHAR *v14; // rdx
  const CHAR *v15; // rdx
  const CHAR *v16; // rdx
  const CHAR *v17; // rdx
  TraceLoggingHProvider v18; // r10
  const struct _TlgProvider_t *v19; // rsi
  int v20; // ecx
  DWORD CurrentThreadId; // eax
  int v22; // [rsp+38h] [rbp-D0h] BYREF
  DWORD v23; // [rsp+3Ch] [rbp-CCh] BYREF
  DWORD v24; // [rsp+40h] [rbp-C8h] BYREF
  int v25; // [rsp+44h] [rbp-C4h] BYREF
  int v26; // [rsp+48h] [rbp-C0h] BYREF
  int v27; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v28; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+58h] [rbp-B0h] BYREF
  char v30[32]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 *v31; // [rsp+88h] [rbp-80h]
  __int64 v32; // [rsp+90h] [rbp-78h]
  int *v33; // [rsp+98h] [rbp-70h]
  __int64 v34; // [rsp+A0h] [rbp-68h]
  DWORD *v35; // [rsp+A8h] [rbp-60h]
  __int64 v36; // [rsp+B0h] [rbp-58h]
  DWORD *v37; // [rsp+B8h] [rbp-50h]
  __int64 v38; // [rsp+C0h] [rbp-48h]
  int *v39; // [rsp+C8h] [rbp-40h]
  __int64 v40; // [rsp+D0h] [rbp-38h]
  int *v41; // [rsp+D8h] [rbp-30h]
  __int64 v42; // [rsp+E0h] [rbp-28h]
  char pData[32]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 *v44; // [rsp+108h] [rbp+0h]
  __int64 v45; // [rsp+110h] [rbp+8h]
  __int64 *v46; // [rsp+118h] [rbp+10h]
  __int64 v47; // [rsp+120h] [rbp+18h]
  int *v48; // [rsp+128h] [rbp+20h]
  __int64 v49; // [rsp+130h] [rbp+28h]
  char v50[16]; // [rsp+138h] [rbp+30h] BYREF
  int *v51; // [rsp+148h] [rbp+40h]
  __int64 v52; // [rsp+150h] [rbp+48h]
  char v53[16]; // [rsp+158h] [rbp+50h] BYREF
  int *v54; // [rsp+168h] [rbp+60h]
  __int64 v55; // [rsp+170h] [rbp+68h]
  char v56[16]; // [rsp+178h] [rbp+70h] BYREF
  __int64 *v57; // [rsp+188h] [rbp+80h]
  __int64 v58; // [rsp+190h] [rbp+88h]
  char v59[16]; // [rsp+198h] [rbp+90h] BYREF
  int *v60; // [rsp+1A8h] [rbp+A0h]
  __int64 v61; // [rsp+1B0h] [rbp+A8h]
  char v62[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  char v63[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  DWORD *v64; // [rsp+1D8h] [rbp+D0h]
  __int64 v65; // [rsp+1E0h] [rbp+D8h]
  char v66[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  char v67[16]; // [rsp+1F8h] [rbp+F0h] BYREF
  DWORD *v68; // [rsp+208h] [rbp+100h]
  __int64 v69; // [rsp+210h] [rbp+108h]
  int *v70; // [rsp+218h] [rbp+110h]
  __int64 v71; // [rsp+220h] [rbp+118h]
  int *v72; // [rsp+228h] [rbp+120h]
  __int64 v73; // [rsp+230h] [rbp+128h]
  int v74; // [rsp+290h] [rbp+188h] BYREF

  v74 = a4;
  v4 = *(int **)(a1 + 48);
  v8 = v4[19];
  if ( v8 < 0 && v8 == v4[21] )
    v9 = v4 + 20;
  else
    v9 = 0LL;
  wil::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
  v11 = wil::details::static_lazy<CloudFileProvider>::get(
          v10,
          (void (__cdecl *)())lambda_eaf6c2cdbe1fd0eabf0c712e7f531564_::_lambda_invoker_cdecl_);
  if ( v9 )
  {
    if ( *(_DWORD *)v11[1] > 5u && TlgKeywordOn((TraceLoggingHProvider)v11[1], 0x400000000000uLL) )
    {
      v12 = (const CHAR *)*((_QWORD *)v9 + 6);
      v44 = &`FileExplorerTelemetry::DragDrop::StartActivity'::`4'::_TlgActivityPrivacyTag;
      v45 = 8LL;
      v46 = &v29;
      v26 = v9[1];
      v48 = &v26;
      v29 = 0x1000000LL;
      v47 = 8LL;
      v49 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v12);
      v13 = (const CHAR *)*((_QWORD *)v9 + 15);
      v51 = v9 + 14;
      v52 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, v13);
      v14 = (const WCHAR *)*((_QWORD *)v9 + 2);
      v27 = *v9;
      v54 = &v27;
      v55 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, v14);
      v15 = (const CHAR *)*((_QWORD *)v9 + 8);
      LODWORD(v28) = v9[6];
      v57 = &v28;
      v58 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v15);
      v16 = (const CHAR *)*((_QWORD *)v9 + 10);
      v22 = v9[18];
      v60 = &v22;
      v61 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, v16);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v63, *((LPCWSTR *)v9 + 11));
      v17 = (const CHAR *)*((_QWORD *)v9 + 13);
      v23 = v9[24];
      v64 = &v23;
      v65 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v66, v17);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v67, *((LPCWSTR *)v9 + 14));
      v24 = a2;
      v68 = &v24;
      v25 = a3;
      v70 = &v25;
      v72 = &v74;
      v69 = 4LL;
      v71 = 4LL;
      v73 = 4LL;
      TlgWrite(v18, &unk_1805EDFEF, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 0x15u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v19 = (const struct _TlgProvider_t *)v11[1];
    if ( *(_DWORD *)v19 > 5u && TlgKeywordOn((TraceLoggingHProvider)v11[1], 0x400000000000uLL) )
    {
      v32 = 8LL;
      v31 = &`FileExplorerTelemetry::DragDrop::StartActivity'::`4'::_TlgActivityPrivacyTag;
      v20 = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 76LL);
      v33 = &v25;
      v25 = v20;
      v34 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v36 = 4LL;
      v24 = CurrentThreadId;
      v23 = a2;
      v35 = &v24;
      v37 = &v23;
      v22 = a3;
      v39 = &v22;
      v41 = &v74;
      v38 = 4LL;
      v40 = 4LL;
      v42 = 4LL;
      TlgWrite(v19, &unk_1805EDF5D, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 8u, (EVENT_DATA_DESCRIPTOR *)v30);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
