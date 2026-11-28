/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18018C2B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18001E540 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?LockExclusive@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800386B0 (-LockExclusive@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x1800932FC (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     _TlgCreateSz @ 0x1800BFCCC (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800BFD04 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800BFDDC (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800BFE04 (_TlgWrite.c)
 *     ?Provider@PersonalizeSettingsLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1801758FC (-Provider@PersonalizeSettingsLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 */

char __fastcall wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        __int64 a1,
        int *a2)
{
  const struct _TlgProvider_t *v4; // rax
  int v5; // edx
  int v6; // ecx
  int v7; // r11d
  const CHAR *v8; // rdx
  const CHAR *v9; // rdx
  int v10; // r11d
  int v11; // ecx
  const WCHAR *v12; // rdx
  int v13; // r11d
  int v14; // ecx
  const CHAR *v15; // rdx
  int v16; // r11d
  int v17; // ecx
  const CHAR *v18; // rdx
  int v19; // r11d
  int v20; // ecx
  const CHAR *v21; // rdx
  int v22; // r11d
  int v23; // ecx
  const CHAR *v24; // rdx
  int v25; // r11d
  TraceLoggingHProvider v26; // r10
  _DWORD *v27; // rcx
  int v28; // eax
  int v30; // [rsp+30h] [rbp-D0h] BYREF
  int v31; // [rsp+34h] [rbp-CCh] BYREF
  int v32; // [rsp+38h] [rbp-C8h] BYREF
  int v33; // [rsp+3Ch] [rbp-C4h] BYREF
  int v34; // [rsp+40h] [rbp-C0h] BYREF
  int v35; // [rsp+44h] [rbp-BCh] BYREF
  RTL_SRWLOCK *v36; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v38; // [rsp+70h] [rbp-90h]
  int v39; // [rsp+78h] [rbp-88h]
  int v40; // [rsp+7Ch] [rbp-84h]
  _BYTE v41[16]; // [rsp+80h] [rbp-80h] BYREF
  int *v42; // [rsp+90h] [rbp-70h]
  int v43; // [rsp+98h] [rbp-68h]
  int v44; // [rsp+9Ch] [rbp-64h]
  _BYTE v45[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v46; // [rsp+B0h] [rbp-50h]
  int v47; // [rsp+B8h] [rbp-48h]
  int v48; // [rsp+BCh] [rbp-44h]
  _BYTE v49[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v50; // [rsp+D0h] [rbp-30h]
  int v51; // [rsp+D8h] [rbp-28h]
  int v52; // [rsp+DCh] [rbp-24h]
  _BYTE v53[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v54; // [rsp+F0h] [rbp-10h]
  int v55; // [rsp+F8h] [rbp-8h]
  int v56; // [rsp+FCh] [rbp-4h]
  _BYTE v57[16]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v58[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v59; // [rsp+120h] [rbp+20h]
  int v60; // [rsp+128h] [rbp+28h]
  int v61; // [rsp+12Ch] [rbp+2Ch]
  _BYTE v62[16]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v63[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v64; // [rsp+150h] [rbp+50h]
  int v65; // [rsp+158h] [rbp+58h]
  int v66; // [rsp+15Ch] [rbp+5Ch]
  RTL_SRWLOCK **v67; // [rsp+160h] [rbp+60h]
  int v68; // [rsp+168h] [rbp+68h]
  int v69; // [rsp+16Ch] [rbp+6Ch]
  _BYTE v70[16]; // [rsp+170h] [rbp+70h] BYREF

  v4 = PersonalizeSettingsLogging::Provider(a1);
  if ( *(_DWORD *)v4 > 5u && TlgKeywordOn(v4, 0LL) )
  {
    v6 = a2[1];
    v7 = v5 + 4;
    v40 &= v5;
    v8 = (const CHAR *)*((_QWORD *)a2 + 6);
    v30 = v6;
    v38 = &v30;
    v39 = v7;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v41, v8);
    v9 = (const CHAR *)*((_QWORD *)a2 + 15);
    v44 = 0;
    v42 = a2 + 14;
    v43 = v10;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, v9);
    v11 = *a2;
    v12 = (const WCHAR *)*((_QWORD *)a2 + 2);
    v48 = 0;
    v31 = v11;
    v46 = &v31;
    v47 = v13;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, v12);
    v14 = a2[6];
    v15 = (const CHAR *)*((_QWORD *)a2 + 8);
    v52 = 0;
    v32 = v14;
    v50 = &v32;
    v51 = v16;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, v15);
    v17 = a2[18];
    v18 = (const CHAR *)*((_QWORD *)a2 + 10);
    v56 = 0;
    v33 = v17;
    v54 = &v33;
    v55 = v19;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v18);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, *((LPCWSTR *)a2 + 11));
    v20 = a2[24];
    v21 = (const CHAR *)*((_QWORD *)a2 + 13);
    v61 = 0;
    v34 = v20;
    v59 = &v34;
    v60 = v22;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, v21);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v63, *((LPCWSTR *)a2 + 14));
    v23 = a2[2];
    v66 = 0;
    v69 = 0;
    v24 = (const CHAR *)*((_QWORD *)a2 + 5);
    v64 = &v35;
    LODWORD(v36) = a2[15];
    v35 = v23;
    v67 = &v36;
    v65 = v25;
    v68 = v25;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v70, v24);
    TlgWrite(v26, &unk_18034237E, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &v36);
  v27 = *(_DWORD **)(a1 + 48);
  v28 = a2[1];
  if ( v28 != v27[21] && (v28 != v27[19] || (int)v27[19] >= 0) )
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v27 + 20), (const struct wil::FailureInfo *)a2);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v36);
  return 1;
}
