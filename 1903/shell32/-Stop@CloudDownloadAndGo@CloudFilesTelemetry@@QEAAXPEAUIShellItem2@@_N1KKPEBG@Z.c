/*
 * XREFs of ?Stop@CloudDownloadAndGo@CloudFilesTelemetry@@QEAAXPEAUIShellItem2@@_N1KKPEBG@Z @ 0x1803C8AA0
 * Callers:
 *     _lambda_64533412fd34a396319fc786cc8eb40f_::operator() @ 0x1803C6298 (_lambda_64533412fd34a396319fc786cc8eb40f_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _TlgKeywordOn @ 0x1800352F8 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x1800354C8 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180035500 (_TlgWrite.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800399C0 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x18006A0C4 (_TlgCreateWsz.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?get@?$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z @ 0x1800CD0D4 (-get@-$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z.c)
 *     ?GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z @ 0x180102118 (-GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAG.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?zInternalStop@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801A7724 (-zInternalStop@-$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 */

void __fastcall CloudFilesTelemetry::CloudDownloadAndGo::Stop(
        CloudFilesTelemetry::CloudDownloadAndGo *this,
        struct IShellItem2 *a2,
        unsigned __int8 a3,
        unsigned __int8 a4,
        DWORD a5,
        unsigned int a6,
        LPCWSTR a7)
{
  struct IShellItem2Vtbl *lpVtbl; // rax
  int *v12; // rax
  int v13; // ecx
  int *v14; // rsi
  __int64 v15; // rcx
  _QWORD *v16; // rax
  const CHAR *v17; // rdx
  const CHAR *v18; // rdx
  const WCHAR *v19; // rdx
  const CHAR *v20; // rdx
  const CHAR *v21; // rdx
  const CHAR *v22; // rdx
  TraceLoggingHProvider v23; // r10
  const struct _TlgProvider_t *v24; // rsi
  int v25; // ecx
  unsigned int v26; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v27; // [rsp+34h] [rbp-CCh] BYREF
  int v28; // [rsp+38h] [rbp-C8h] BYREF
  int v29; // [rsp+3Ch] [rbp-C4h] BYREF
  int v30; // [rsp+40h] [rbp-C0h] BYREF
  DWORD CurrentThreadId; // [rsp+44h] [rbp-BCh] BYREF
  int v32; // [rsp+48h] [rbp-B8h] BYREF
  int v33; // [rsp+4Ch] [rbp-B4h] BYREF
  int v34; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+58h] [rbp-A8h] BYREF
  struct IShellItem *v36; // [rsp+60h] [rbp-A0h] BYREF
  int v37; // [rsp+68h] [rbp-98h] BYREF
  __int64 v38; // [rsp+70h] [rbp-90h] BYREF
  LPCWSTR pwsz; // [rsp+78h] [rbp-88h] BYREF
  __int64 v40; // [rsp+80h] [rbp-80h]
  __int64 v41; // [rsp+88h] [rbp-78h]
  LPCWSTR v42; // [rsp+90h] [rbp-70h] BYREF
  __int64 v43; // [rsp+98h] [rbp-68h]
  __int64 v44; // [rsp+A0h] [rbp-60h]
  _BYTE pData[32]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v46; // [rsp+D0h] [rbp-30h]
  __int64 v47; // [rsp+D8h] [rbp-28h]
  struct IShellItem **v48; // [rsp+E0h] [rbp-20h]
  __int64 v49; // [rsp+E8h] [rbp-18h]
  DWORD *p_CurrentThreadId; // [rsp+F0h] [rbp-10h]
  __int64 v51; // [rsp+F8h] [rbp-8h]
  _BYTE v52[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v53; // [rsp+110h] [rbp+10h]
  __int64 v54; // [rsp+118h] [rbp+18h]
  _BYTE v55[16]; // [rsp+120h] [rbp+20h] BYREF
  __int64 *v56; // [rsp+130h] [rbp+30h]
  __int64 v57; // [rsp+138h] [rbp+38h]
  _QWORD v58[2]; // [rsp+140h] [rbp+40h] BYREF
  int *v59; // [rsp+150h] [rbp+50h]
  __int64 v60; // [rsp+158h] [rbp+58h]
  _QWORD v61[2]; // [rsp+160h] [rbp+60h] BYREF
  unsigned int *v62; // [rsp+170h] [rbp+70h]
  __int64 v63; // [rsp+178h] [rbp+78h]
  _BYTE v64[16]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v65[16]; // [rsp+190h] [rbp+90h] BYREF
  unsigned int *v66; // [rsp+1A0h] [rbp+A0h]
  __int64 v67; // [rsp+1A8h] [rbp+A8h]
  _BYTE v68[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v69[16]; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v70[16]; // [rsp+1D0h] [rbp+D0h] BYREF
  int *v71; // [rsp+1E0h] [rbp+E0h]
  __int64 v72; // [rsp+1E8h] [rbp+E8h]
  _BYTE v73[16]; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 *v74; // [rsp+200h] [rbp+100h]
  __int64 v75; // [rsp+208h] [rbp+108h]
  int *v76; // [rsp+210h] [rbp+110h]
  __int64 v77; // [rsp+218h] [rbp+118h]
  int *v78; // [rsp+220h] [rbp+120h]
  __int64 v79; // [rsp+228h] [rbp+128h]
  DWORD *v80; // [rsp+230h] [rbp+130h]
  __int64 v81; // [rsp+238h] [rbp+138h]
  struct IShellItem **v82; // [rsp+240h] [rbp+140h]
  __int64 v83; // [rsp+248h] [rbp+148h]
  _BYTE v84[16]; // [rsp+250h] [rbp+150h] BYREF

  v38 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  pwsz = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v37 = 0;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, __int64 *))a2->lpVtbl->GetUInt64)(
      a2,
      &PKEY_Size,
      &v38);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
    lpVtbl = a2->lpVtbl;
    v43 = -1LL;
    v44 = -1LL;
    ((void (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, LPCWSTR *))lpVtbl->GetString)(
      a2,
      &PKEY_ItemType,
      &v42);
    v36 = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v36);
    if ( ((__int64 (__fastcall *)(struct IShellItem2 *, GUID *, struct IShellItem **))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v36) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
      v40 = -1LL;
      v41 = -1LL;
      SyncProviderTelemetryHelpers::GetProviderNameAndInfoFlags(
        v36,
        (unsigned __int16 **)&pwsz,
        (enum STORAGE_PROVIDER_INFO_FLAGS *)&v37);
    }
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v36);
  }
  v12 = (int *)*((_QWORD *)this + 6);
  v13 = v12[19];
  if ( v13 >= 0 || (v14 = v12 + 20, v13 != v12[21]) )
    v14 = 0LL;
  wil::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v16 = wil::details::static_lazy<CloudFileProvider>::get(
          v15,
          (void (__cdecl *)())lambda_eaf6c2cdbe1fd0eabf0c712e7f531564_::_lambda_invoker_cdecl_);
  if ( v14 )
  {
    if ( *(_DWORD *)v16[1] > 5u && TlgKeywordOn((TraceLoggingHProvider)v16[1], 0x400000000000uLL) )
    {
      v17 = (const CHAR *)*((_QWORD *)v14 + 6);
      v46 = &`FileExplorerTelemetry::DragDrop::StartActivity'::`4'::_TlgActivityPrivacyTag;
      v47 = 8LL;
      v48 = (struct IShellItem **)&v35;
      v32 = v14[1];
      p_CurrentThreadId = (DWORD *)&v32;
      v35 = 0x1000000LL;
      v49 = 8LL;
      v51 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v17);
      v18 = (const CHAR *)*((_QWORD *)v14 + 15);
      v53 = v14 + 14;
      v54 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v18);
      v19 = (const WCHAR *)*((_QWORD *)v14 + 2);
      v33 = *v14;
      v56 = (__int64 *)&v33;
      v57 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, v19);
      v20 = (const CHAR *)*((_QWORD *)v14 + 8);
      v34 = v14[6];
      v59 = &v34;
      v60 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v61, v20);
      v21 = (const CHAR *)*((_QWORD *)v14 + 10);
      v26 = v14[18];
      v62 = &v26;
      v63 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v64, v21);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v65, *((LPCWSTR *)v14 + 11));
      v22 = (const CHAR *)*((_QWORD *)v14 + 13);
      v27 = v14[24];
      v66 = &v27;
      v67 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v68, v22);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v69, *((LPCWSTR *)v14 + 14));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v70, pwsz);
      v28 = v37;
      v71 = &v28;
      v72 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v73, v42);
      v29 = a3;
      v76 = &v29;
      v30 = a4;
      v74 = &v38;
      v75 = 8LL;
      v77 = 4LL;
      v78 = &v30;
      CurrentThreadId = a5;
      v80 = &CurrentThreadId;
      LODWORD(v36) = a6;
      v82 = &v36;
      v79 = 4LL;
      v81 = 4LL;
      v83 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v84, a7);
      TlgWrite(v23, &unk_1805F0095, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x1Bu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v24 = (const struct _TlgProvider_t *)v16[1];
    if ( *(_DWORD *)v24 > 5u && TlgKeywordOn((TraceLoggingHProvider)v16[1], 0x400000000000uLL) )
    {
      v47 = 8LL;
      v46 = &`FileExplorerTelemetry::DragDrop::StartActivity'::`4'::_TlgActivityPrivacyTag;
      v25 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v48 = &v36;
      LODWORD(v36) = v25;
      v49 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v51 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, pwsz);
      v30 = v37;
      v53 = &v30;
      v54 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, v42);
      v29 = a3;
      v56 = &v38;
      v58[0] = &v29;
      v28 = a4;
      v59 = &v28;
      v27 = a5;
      v61[0] = &v27;
      v26 = a6;
      v62 = &v26;
      v57 = 8LL;
      v58[1] = 4LL;
      v60 = 4LL;
      v61[1] = 4LL;
      v63 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v64, a7);
      TlgWrite(v24, &unk_1805F0266, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0xEu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((CloudFilesTelemetry::CloudDownloadAndGo *)((char *)this + 8));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
}
