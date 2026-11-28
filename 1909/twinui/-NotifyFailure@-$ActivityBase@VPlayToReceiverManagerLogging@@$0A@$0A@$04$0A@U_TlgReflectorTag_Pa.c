/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VPlayToReceiverManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1803573F0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800072B8 (-LockExclusive@-$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18001D2D4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?get@?$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QEAAPEAVPlayToReceiverManagerLogging@@P6AXXZ@Z @ 0x18001DC84 (-get@-$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QEAAPEAVPlayToReceiverManagerLog.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18003A8A0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x180112240 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 */

char __fastcall wil::ActivityBase<PlayToReceiverManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        __int64 a1,
        int *a2)
{
  LPVOID v4; // rax
  int v5; // edx
  int v6; // r11d
  const CHAR *v7; // rdx
  const CHAR *v8; // rdx
  int v9; // r11d
  int v10; // ecx
  const WCHAR *v11; // rdx
  int v12; // r11d
  int v13; // ecx
  const CHAR *v14; // rdx
  int v15; // r11d
  int v16; // ecx
  const CHAR *v17; // rdx
  int v18; // r11d
  int v19; // ecx
  const CHAR *v20; // rdx
  int v21; // r11d
  int v22; // ecx
  const CHAR *v23; // rdx
  int v24; // r11d
  TraceLoggingHProvider v25; // r10
  _DWORD *v26; // rcx
  int v27; // eax
  int v29; // [rsp+30h] [rbp-D0h] BYREF
  int v30; // [rsp+34h] [rbp-CCh] BYREF
  int v31; // [rsp+38h] [rbp-C8h] BYREF
  int v32; // [rsp+3Ch] [rbp-C4h] BYREF
  int v33; // [rsp+40h] [rbp-C0h] BYREF
  int v34; // [rsp+44h] [rbp-BCh] BYREF
  int v35; // [rsp+48h] [rbp-B8h] BYREF
  RTL_SRWLOCK *v36[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-A0h] BYREF
  RTL_SRWLOCK **v38; // [rsp+80h] [rbp-80h]
  int v39; // [rsp+88h] [rbp-78h]
  int v40; // [rsp+8Ch] [rbp-74h]
  int *v41; // [rsp+90h] [rbp-70h]
  int v42; // [rsp+98h] [rbp-68h]
  int v43; // [rsp+9Ch] [rbp-64h]
  _BYTE v44[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v45; // [rsp+B0h] [rbp-50h]
  int v46; // [rsp+B8h] [rbp-48h]
  int v47; // [rsp+BCh] [rbp-44h]
  _BYTE v48[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v49; // [rsp+D0h] [rbp-30h]
  int v50; // [rsp+D8h] [rbp-28h]
  int v51; // [rsp+DCh] [rbp-24h]
  _BYTE v52[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v53; // [rsp+F0h] [rbp-10h]
  int v54; // [rsp+F8h] [rbp-8h]
  int v55; // [rsp+FCh] [rbp-4h]
  _BYTE v56[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v57; // [rsp+110h] [rbp+10h]
  int v58; // [rsp+118h] [rbp+18h]
  int v59; // [rsp+11Ch] [rbp+1Ch]
  _BYTE v60[16]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v61[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v62; // [rsp+140h] [rbp+40h]
  int v63; // [rsp+148h] [rbp+48h]
  int v64; // [rsp+14Ch] [rbp+4Ch]
  _BYTE v65[16]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v66[16]; // [rsp+160h] [rbp+60h] BYREF
  int *v67; // [rsp+170h] [rbp+70h]
  int v68; // [rsp+178h] [rbp+78h]
  int v69; // [rsp+17Ch] [rbp+7Ch]
  int *v70; // [rsp+180h] [rbp+80h]
  int v71; // [rsp+188h] [rbp+88h]
  int v72; // [rsp+18Ch] [rbp+8Ch]
  _BYTE v73[16]; // [rsp+190h] [rbp+90h] BYREF

  v4 = wil::details::static_lazy<PlayToReceiverManagerLogging>::get(
         a1,
         (void (__cdecl *)())lambda_adf414d4816eb8287e92eb4757d6d00d_::_lambda_invoker_cdecl_);
  if ( **((_DWORD **)v4 + 1) > 2u && TlgKeywordOn(*((TraceLoggingHProvider *)v4 + 1), 0LL) )
  {
    v40 &= v5;
    v43 &= v5;
    v6 = v5 + 4;
    v7 = (const CHAR *)*((_QWORD *)a2 + 6);
    v38 = v36;
    v29 = a2[1];
    v41 = &v29;
    v36[0] = (RTL_SRWLOCK *)0x1000000;
    v39 = 8;
    v42 = v6;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v44, v7);
    v8 = (const CHAR *)*((_QWORD *)a2 + 15);
    v47 = 0;
    v45 = a2 + 14;
    v46 = v9;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v8);
    v10 = *a2;
    v11 = (const WCHAR *)*((_QWORD *)a2 + 2);
    v51 = 0;
    v30 = v10;
    v49 = &v30;
    v50 = v12;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, v11);
    v13 = a2[6];
    v14 = (const CHAR *)*((_QWORD *)a2 + 8);
    v55 = 0;
    v31 = v13;
    v53 = &v31;
    v54 = v15;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v56, v14);
    v16 = a2[18];
    v17 = (const CHAR *)*((_QWORD *)a2 + 10);
    v59 = 0;
    v32 = v16;
    v57 = &v32;
    v58 = v18;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v60, v17);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v61, *((LPCWSTR *)a2 + 11));
    v19 = a2[24];
    v20 = (const CHAR *)*((_QWORD *)a2 + 13);
    v64 = 0;
    v33 = v19;
    v62 = &v33;
    v63 = v21;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v65, v20);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v66, *((LPCWSTR *)a2 + 14));
    v22 = a2[2];
    v69 = 0;
    v72 = 0;
    v23 = (const CHAR *)*((_QWORD *)a2 + 5);
    v67 = &v34;
    v35 = a2[15];
    v34 = v22;
    v70 = &v35;
    v68 = v24;
    v71 = v24;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v73, v23);
    TlgWrite(v25, &unk_1804F5E9F, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 0x14u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(a1, (__int64)v36);
  v26 = *(_DWORD **)(a1 + 48);
  v27 = a2[1];
  if ( v27 != v26[21] && (v27 != v26[19] || (int)v26[19] >= 0) )
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v26 + 20), (const struct wil::FailureInfo *)a2);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v36);
  return 1;
}
