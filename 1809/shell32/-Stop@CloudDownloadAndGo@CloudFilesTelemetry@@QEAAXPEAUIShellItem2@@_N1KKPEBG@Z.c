/*
 * XREFs of ?Stop@CloudDownloadAndGo@CloudFilesTelemetry@@QEAAXPEAUIShellItem2@@_N1KKPEBG@Z @ 0x1803C9FF8
 * Callers:
 *     _lambda_64533412fd34a396319fc786cc8eb40f_::operator() @ 0x1803C7814 (_lambda_64533412fd34a396319fc786cc8eb40f_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z @ 0x180029EB4 (-GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAG.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180046BA4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180046EB0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180061904 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18006B6B0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18006B6E8 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z @ 0x18007FEFC (-get@-$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?zInternalStop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801A51D0 (-zInternalStop@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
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
  struct IShellItem *v35; // [rsp+58h] [rbp-A8h] BYREF
  int v36; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v37; // [rsp+68h] [rbp-98h] BYREF
  LPCWSTR pwsz; // [rsp+70h] [rbp-90h] BYREF
  __int64 v39; // [rsp+78h] [rbp-88h]
  __int64 v40; // [rsp+80h] [rbp-80h]
  LPCWSTR v41; // [rsp+88h] [rbp-78h] BYREF
  __int64 v42; // [rsp+90h] [rbp-70h]
  __int64 v43; // [rsp+98h] [rbp-68h]
  _BYTE pData[32]; // [rsp+A0h] [rbp-60h] BYREF
  struct IShellItem **v45; // [rsp+C0h] [rbp-40h]
  __int64 v46; // [rsp+C8h] [rbp-38h]
  _QWORD v47[2]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v48[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v49[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v50[2]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v51[2]; // [rsp+110h] [rbp+10h] BYREF
  int *v52; // [rsp+120h] [rbp+20h]
  __int64 v53; // [rsp+128h] [rbp+28h]
  _QWORD v54[2]; // [rsp+130h] [rbp+30h] BYREF
  unsigned int *v55; // [rsp+140h] [rbp+40h]
  __int64 v56; // [rsp+148h] [rbp+48h]
  _QWORD v57[2]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v58[16]; // [rsp+160h] [rbp+60h] BYREF
  unsigned int *v59; // [rsp+170h] [rbp+70h]
  __int64 v60; // [rsp+178h] [rbp+78h]
  _BYTE v61[16]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v62[16]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v63[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  int *v64; // [rsp+1B0h] [rbp+B0h]
  __int64 v65; // [rsp+1B8h] [rbp+B8h]
  _BYTE v66[16]; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 *v67; // [rsp+1D0h] [rbp+D0h]
  __int64 v68; // [rsp+1D8h] [rbp+D8h]
  int *v69; // [rsp+1E0h] [rbp+E0h]
  __int64 v70; // [rsp+1E8h] [rbp+E8h]
  int *v71; // [rsp+1F0h] [rbp+F0h]
  __int64 v72; // [rsp+1F8h] [rbp+F8h]
  DWORD *v73; // [rsp+200h] [rbp+100h]
  __int64 v74; // [rsp+208h] [rbp+108h]
  struct IShellItem **v75; // [rsp+210h] [rbp+110h]
  __int64 v76; // [rsp+218h] [rbp+118h]
  _BYTE v77[16]; // [rsp+220h] [rbp+120h] BYREF

  v37 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  pwsz = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v36 = 0;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, __int64 *))a2->lpVtbl->GetUInt64)(
      a2,
      &PKEY_Size,
      &v37);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
    lpVtbl = a2->lpVtbl;
    v42 = -1LL;
    v43 = -1LL;
    ((void (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, LPCWSTR *))lpVtbl->GetString)(
      a2,
      &PKEY_ItemType,
      &v41);
    v35 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
    if ( ((__int64 (__fastcall *)(struct IShellItem2 *, GUID *, struct IShellItem **))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v35) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
      v39 = -1LL;
      v40 = -1LL;
      SyncProviderTelemetryHelpers::GetProviderNameAndInfoFlags(
        v35,
        (unsigned __int16 **)&pwsz,
        (enum STORAGE_PROVIDER_INFO_FLAGS *)&v36);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
  }
  v12 = (int *)*((_QWORD *)this + 6);
  v13 = v12[19];
  if ( v13 >= 0 || (v14 = v12 + 20, v13 != v12[21]) )
    v14 = 0LL;
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v16 = wil::details::static_lazy<CloudFileProvider>::get(
          v15,
          (void (__cdecl *)())lambda_eaf6c2cdbe1fd0eabf0c712e7f531564_::_lambda_invoker_cdecl_);
  if ( v14 )
  {
    if ( *(_DWORD *)v16[1] > 5u && TlgKeywordOn((TraceLoggingHProvider)v16[1], 0x400000000000uLL) )
    {
      v17 = (const CHAR *)*((_QWORD *)v14 + 6);
      v32 = v14[1];
      v45 = (struct IShellItem **)&v32;
      v46 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v17);
      v18 = (const CHAR *)*((_QWORD *)v14 + 15);
      v48[0] = v14 + 14;
      v48[1] = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v18);
      v19 = (const WCHAR *)*((_QWORD *)v14 + 2);
      v33 = *v14;
      v50[0] = &v33;
      v50[1] = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, v19);
      v20 = (const CHAR *)*((_QWORD *)v14 + 8);
      v34 = v14[6];
      v52 = &v34;
      v53 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v20);
      v21 = (const CHAR *)*((_QWORD *)v14 + 10);
      v26 = v14[18];
      v55 = &v26;
      v56 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v21);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, *((LPCWSTR *)v14 + 11));
      v22 = (const CHAR *)*((_QWORD *)v14 + 13);
      v27 = v14[24];
      v59 = &v27;
      v60 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v61, v22);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, *((LPCWSTR *)v14 + 14));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v63, pwsz);
      v28 = v36;
      v64 = &v28;
      v65 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v66, v41);
      v29 = a3;
      v69 = &v29;
      v30 = a4;
      v71 = &v30;
      CurrentThreadId = a5;
      v73 = &CurrentThreadId;
      v67 = &v37;
      v68 = 8LL;
      v70 = 4LL;
      v72 = 4LL;
      v74 = 4LL;
      LODWORD(v35) = a6;
      v76 = 4LL;
      v75 = &v35;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v77, a7);
      TlgWrite(v23, &unk_1805ECF8C, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x19u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v24 = (const struct _TlgProvider_t *)v16[1];
    if ( *(_DWORD *)v24 > 5u && TlgKeywordOn((TraceLoggingHProvider)v16[1], 0x400000000000uLL) )
    {
      v25 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v45 = &v35;
      LODWORD(v35) = v25;
      v46 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v47[0] = &CurrentThreadId;
      v47[1] = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, pwsz);
      v30 = v36;
      v49[0] = &v30;
      v49[1] = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, v41);
      v29 = a3;
      v51[0] = &v37;
      v52 = &v29;
      v28 = a4;
      v54[0] = &v28;
      v27 = a5;
      v55 = &v27;
      v26 = a6;
      v57[0] = &v26;
      v51[1] = 8LL;
      v53 = 4LL;
      v54[1] = 4LL;
      v56 = 4LL;
      v57[1] = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, a7);
      TlgWrite(v24, &unk_1805ECEA2, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0xDu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((CloudFilesTelemetry::CloudDownloadAndGo *)((char *)this + 8));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
}
