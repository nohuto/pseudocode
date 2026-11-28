/*
 * XREFs of ?Stop@CloudDownloadAndGo@CloudFilesTelemetry@@QEAAXPEAUIShellItem2@@_N1KK@Z @ 0x18036361C
 * Callers:
 *     _lambda_565c3e478d05587109bf7d48609c6406_::operator() @ 0x18036106C (_lambda_565c3e478d05587109bf7d48609c6406_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _TlgCreateSz @ 0x18004F010 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18004F040 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18005BD48 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x18005C140 (_TlgKeywordOn.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _TlgWrite @ 0x180090EEC (_TlgWrite.c)
 *     ?GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z @ 0x180091914 (-GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAG.c)
 *     ?get@?$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z @ 0x1800D2FA4 (-get@-$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?zInternalStop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1802C2F70 (-zInternalStop@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 */

void __fastcall CloudFilesTelemetry::CloudDownloadAndGo::Stop(
        CloudFilesTelemetry::CloudDownloadAndGo *this,
        struct IShellItem2 *a2,
        unsigned __int8 a3,
        unsigned __int8 a4,
        DWORD a5,
        unsigned int a6)
{
  struct IShellItem2Vtbl *lpVtbl; // rax
  int *v11; // rsi
  int v12; // eax
  int *v13; // rsi
  __int64 v14; // rcx
  _QWORD *v15; // rax
  const CHAR *v16; // rdx
  const CHAR *v17; // rdx
  const WCHAR *v18; // rdx
  const CHAR *v19; // rdx
  const CHAR *v20; // rdx
  const CHAR *v21; // rdx
  TraceLoggingHProvider v22; // r10
  const struct _TlgProvider_t *v23; // rsi
  int v24; // ecx
  unsigned int v25; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v26; // [rsp+34h] [rbp-CCh] BYREF
  int v27; // [rsp+38h] [rbp-C8h] BYREF
  int v28; // [rsp+3Ch] [rbp-C4h] BYREF
  int v29; // [rsp+40h] [rbp-C0h] BYREF
  DWORD CurrentThreadId; // [rsp+44h] [rbp-BCh] BYREF
  int v31; // [rsp+48h] [rbp-B8h] BYREF
  int v32; // [rsp+4Ch] [rbp-B4h] BYREF
  int v33; // [rsp+50h] [rbp-B0h] BYREF
  struct IShellItem *v34; // [rsp+58h] [rbp-A8h] BYREF
  int v35; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v36; // [rsp+68h] [rbp-98h] BYREF
  LPCWSTR pwsz; // [rsp+70h] [rbp-90h] BYREF
  __int64 v38; // [rsp+78h] [rbp-88h]
  __int64 v39; // [rsp+80h] [rbp-80h]
  LPCWSTR v40; // [rsp+88h] [rbp-78h] BYREF
  __int64 v41; // [rsp+90h] [rbp-70h]
  __int64 v42; // [rsp+98h] [rbp-68h]
  _BYTE pData[32]; // [rsp+A0h] [rbp-60h] BYREF
  struct IShellItem **v44; // [rsp+C0h] [rbp-40h]
  __int64 v45; // [rsp+C8h] [rbp-38h]
  _QWORD v46[2]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v47[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v48[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v49[2]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v50[2]; // [rsp+110h] [rbp+10h] BYREF
  int *v51; // [rsp+120h] [rbp+20h]
  __int64 v52; // [rsp+128h] [rbp+28h]
  _QWORD v53[2]; // [rsp+130h] [rbp+30h] BYREF
  unsigned int *v54; // [rsp+140h] [rbp+40h]
  __int64 v55; // [rsp+148h] [rbp+48h]
  _QWORD v56[2]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v57[16]; // [rsp+160h] [rbp+60h] BYREF
  unsigned int *v58; // [rsp+170h] [rbp+70h]
  __int64 v59; // [rsp+178h] [rbp+78h]
  _BYTE v60[16]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v61[16]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v62[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  int *v63; // [rsp+1B0h] [rbp+B0h]
  __int64 v64; // [rsp+1B8h] [rbp+B8h]
  _BYTE v65[16]; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 *v66; // [rsp+1D0h] [rbp+D0h]
  __int64 v67; // [rsp+1D8h] [rbp+D8h]
  int *v68; // [rsp+1E0h] [rbp+E0h]
  __int64 v69; // [rsp+1E8h] [rbp+E8h]
  int *v70; // [rsp+1F0h] [rbp+F0h]
  __int64 v71; // [rsp+1F8h] [rbp+F8h]
  DWORD *v72; // [rsp+200h] [rbp+100h]
  __int64 v73; // [rsp+208h] [rbp+108h]
  struct IShellItem **v74; // [rsp+210h] [rbp+110h]
  __int64 v75; // [rsp+218h] [rbp+118h]

  v36 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  pwsz = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v35 = 0;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, __int64 *))a2->lpVtbl->GetUInt64)(
      a2,
      &PKEY_Size,
      &v36);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
    lpVtbl = a2->lpVtbl;
    v41 = -1LL;
    v42 = -1LL;
    ((void (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, LPCWSTR *))lpVtbl->GetString)(
      a2,
      &PKEY_ItemType,
      &v40);
    v34 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v34);
    if ( ((__int64 (__fastcall *)(struct IShellItem2 *, GUID *, struct IShellItem **))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v34) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
      v38 = -1LL;
      v39 = -1LL;
      SyncProviderTelemetryHelpers::GetProviderNameAndInfoFlags(
        v34,
        (unsigned __int16 **)&pwsz,
        (enum STORAGE_PROVIDER_INFO_FLAGS *)&v35);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v34);
  }
  v11 = (int *)*((_QWORD *)this + 6);
  v12 = v11[19];
  if ( v12 < 0 && v12 == v11[21] )
    v13 = v11 + 20;
  else
    v13 = 0LL;
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v15 = wil::details::static_lazy<CloudFileProvider>::get(
          v14,
          (void (__cdecl *)())lambda_eaf6c2cdbe1fd0eabf0c712e7f531564_::_lambda_invoker_cdecl_);
  if ( v13 )
  {
    if ( *(_DWORD *)v15[1] > 5u && TlgKeywordOn((TraceLoggingHProvider)v15[1], 0x400000000000uLL) )
    {
      v16 = (const CHAR *)*((_QWORD *)v13 + 6);
      v31 = v13[1];
      v44 = (struct IShellItem **)&v31;
      v45 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v46, v16);
      v17 = (const CHAR *)*((_QWORD *)v13 + 15);
      v47[0] = v13 + 14;
      v47[1] = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v17);
      v18 = (const WCHAR *)*((_QWORD *)v13 + 2);
      v32 = *v13;
      v49[0] = &v32;
      v49[1] = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, v18);
      v19 = (const CHAR *)*((_QWORD *)v13 + 8);
      v33 = v13[6];
      v51 = &v33;
      v52 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, v19);
      v20 = (const CHAR *)*((_QWORD *)v13 + 10);
      v25 = v13[18];
      v54 = &v25;
      v55 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v56, v20);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v57, *((LPCWSTR *)v13 + 11));
      v21 = (const CHAR *)*((_QWORD *)v13 + 13);
      v26 = v13[24];
      v58 = &v26;
      v59 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v60, v21);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v61, *((LPCWSTR *)v13 + 14));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, pwsz);
      v27 = v35;
      v63 = &v27;
      v64 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v65, v40);
      v28 = a3;
      v68 = &v28;
      v29 = a4;
      v70 = &v29;
      CurrentThreadId = a5;
      v72 = &CurrentThreadId;
      v66 = &v36;
      v67 = 8LL;
      v69 = 4LL;
      v71 = 4LL;
      v73 = 4LL;
      LODWORD(v34) = a6;
      v75 = 4LL;
      v74 = &v34;
      TlgWrite(v22, &unk_180574A45, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x18u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v23 = (const struct _TlgProvider_t *)v15[1];
    if ( *(_DWORD *)v23 > 5u && TlgKeywordOn((TraceLoggingHProvider)v15[1], 0x400000000000uLL) )
    {
      v24 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v44 = &v34;
      LODWORD(v34) = v24;
      v45 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v46[0] = &CurrentThreadId;
      v46[1] = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, pwsz);
      v29 = v35;
      v48[0] = &v29;
      v48[1] = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, v40);
      v28 = a3;
      v50[0] = &v36;
      v51 = &v28;
      v27 = a4;
      v53[0] = &v27;
      v26 = a5;
      v54 = &v26;
      v25 = a6;
      v56[0] = &v25;
      v50[1] = 8LL;
      v52 = 4LL;
      v53[1] = 4LL;
      v55 = 4LL;
      v56[1] = 4LL;
      TlgWrite(v23, &unk_18057496D, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0xCu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((CloudFilesTelemetry::CloudDownloadAndGo *)((char *)this + 8));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
}
