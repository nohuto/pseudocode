/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1803B5930
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800188A0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18001D2D4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18003A8A0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x180112240 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     ?LockExclusive@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180116468 (-LockExclusive@-$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x180198AF0 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 */

char __fastcall wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        _QWORD *a1,
        int *a2)
{
  void (__cdecl *v4)(); // rax
  __int64 v5; // rcx
  _QWORD *v6; // rax
  const CHAR *v7; // rdx
  const CHAR *v8; // rdx
  const WCHAR *v9; // rdx
  const CHAR *v10; // rdx
  const CHAR *v11; // rdx
  const CHAR *v12; // rdx
  TraceLoggingHProvider v13; // r10
  void (__cdecl *v14)(); // rax
  __int64 v15; // rcx
  _QWORD *v16; // rax
  const CHAR *v17; // rdx
  const CHAR *v18; // rdx
  const WCHAR *v19; // rdx
  const CHAR *v20; // rdx
  const CHAR *v21; // rdx
  const CHAR *v22; // rdx
  int v23; // ecx
  const CHAR *v24; // rdx
  TraceLoggingHProvider v25; // r10
  _DWORD *v26; // rcx
  int v27; // eax
  int v29; // [rsp+30h] [rbp-D0h] BYREF
  int v30; // [rsp+34h] [rbp-CCh] BYREF
  int v31; // [rsp+38h] [rbp-C8h] BYREF
  int v32; // [rsp+3Ch] [rbp-C4h] BYREF
  int v33; // [rsp+40h] [rbp-C0h] BYREF
  int v34; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v35; // [rsp+48h] [rbp-B8h] BYREF
  RTL_SRWLOCK *v36[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v38; // [rsp+80h] [rbp-80h]
  __int64 v39; // [rsp+88h] [rbp-78h]
  int *v40; // [rsp+90h] [rbp-70h]
  __int64 v41; // [rsp+98h] [rbp-68h]
  _BYTE v42[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v43; // [rsp+B0h] [rbp-50h]
  __int64 v44; // [rsp+B8h] [rbp-48h]
  _BYTE v45[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v46; // [rsp+D0h] [rbp-30h]
  __int64 v47; // [rsp+D8h] [rbp-28h]
  _BYTE v48[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v49; // [rsp+F0h] [rbp-10h]
  __int64 v50; // [rsp+F8h] [rbp-8h]
  _BYTE v51[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v52; // [rsp+110h] [rbp+10h]
  __int64 v53; // [rsp+118h] [rbp+18h]
  _BYTE v54[16]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v55[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v56; // [rsp+140h] [rbp+40h]
  __int64 v57; // [rsp+148h] [rbp+48h]
  _BYTE v58[16]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v59[16]; // [rsp+160h] [rbp+60h] BYREF
  int *v60; // [rsp+170h] [rbp+70h]
  __int64 v61; // [rsp+178h] [rbp+78h]
  __int64 *v62; // [rsp+180h] [rbp+80h]
  __int64 v63; // [rsp+188h] [rbp+88h]
  _BYTE v64[16]; // [rsp+190h] [rbp+90h] BYREF

  if ( (*(unsigned __int8 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 16LL))(a1, (unsigned int)a2[2]) )
  {
    v14 = lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
    v16 = wil::details::static_lazy<WindowManagementLogging>::get(v15, v14);
    if ( *(_DWORD *)v16[1] > 2u && TlgKeywordOn((TraceLoggingHProvider)v16[1], 0x200000000000uLL) )
    {
      v17 = (const CHAR *)*((_QWORD *)a2 + 6);
      v38 = (__int64 *)v36;
      v33 = a2[1];
      v40 = &v33;
      v36[0] = (RTL_SRWLOCK *)0x1000000;
      v39 = 8LL;
      v41 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v42, v17);
      v18 = (const CHAR *)*((_QWORD *)a2 + 15);
      v43 = a2 + 14;
      v44 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, v18);
      v19 = (const WCHAR *)*((_QWORD *)a2 + 2);
      v32 = *a2;
      v46 = &v32;
      v47 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, v19);
      v20 = (const CHAR *)*((_QWORD *)a2 + 8);
      v31 = a2[6];
      v49 = &v31;
      v50 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v20);
      v21 = (const CHAR *)*((_QWORD *)a2 + 10);
      v30 = a2[18];
      v52 = &v30;
      v53 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v21);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, *((LPCWSTR *)a2 + 11));
      v22 = (const CHAR *)*((_QWORD *)a2 + 13);
      v29 = a2[24];
      v56 = &v29;
      v57 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v58, v22);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v59, *((LPCWSTR *)a2 + 14));
      v23 = a2[2];
      v24 = (const CHAR *)*((_QWORD *)a2 + 5);
      v60 = &v34;
      LODWORD(v35) = a2[15];
      v34 = v23;
      v62 = &v35;
      v61 = 4LL;
      v63 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v64, v24);
      TlgWrite(v25, &unk_1804F623C, (LPCGUID)(a1[6] + 8LL), 0LL, 0x14u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v4 = lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
    v6 = wil::details::static_lazy<WindowManagementLogging>::get(v5, v4);
    if ( *(_DWORD *)v6[1] > 2u && TlgKeywordOn((TraceLoggingHProvider)v6[1], 0x200000000000uLL) )
    {
      v7 = (const CHAR *)*((_QWORD *)a2 + 6);
      v38 = &v35;
      v29 = a2[1];
      v40 = &v29;
      v35 = 0x1000000LL;
      v39 = 8LL;
      v41 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v42, v7);
      v8 = (const CHAR *)*((_QWORD *)a2 + 15);
      v43 = a2 + 14;
      v44 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, v8);
      v9 = (const WCHAR *)*((_QWORD *)a2 + 2);
      v30 = *a2;
      v46 = &v30;
      v47 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, v9);
      v10 = (const CHAR *)*((_QWORD *)a2 + 8);
      v31 = a2[6];
      v49 = &v31;
      v50 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v10);
      v11 = (const CHAR *)*((_QWORD *)a2 + 10);
      v32 = a2[18];
      v52 = &v32;
      v53 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v11);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, *((LPCWSTR *)a2 + 11));
      v12 = (const CHAR *)*((_QWORD *)a2 + 13);
      v33 = a2[24];
      v56 = &v33;
      v57 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v58, v12);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v59, *((LPCWSTR *)a2 + 14));
      TlgWrite(v13, &unk_1804F6374, (LPCGUID)(a1[6] + 8LL), 0LL, 0x11u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  wil::ActivityBase<DisplayLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)a1,
    v36);
  v26 = (_DWORD *)a1[6];
  v27 = a2[1];
  if ( v27 != v26[21] && (v27 != v26[19] || (int)v26[19] >= 0) )
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v26 + 20), (const struct wil::FailureInfo *)a2);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v36);
  return 1;
}
