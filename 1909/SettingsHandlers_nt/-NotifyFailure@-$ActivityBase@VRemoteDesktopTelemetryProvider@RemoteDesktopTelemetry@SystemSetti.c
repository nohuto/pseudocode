/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1800830B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?LockExclusive@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180048B50 (-LockExclusive@-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A@U_Tl.c)
 *     ?Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAQEBU_TlgProvider_t@@XZ @ 0x180083368 (-Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAQEBU_TlgProvid.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x1800AD43C (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     _TlgCreateSz @ 0x1800DD190 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800DD1C8 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x1800DD2C4 (_TlgWrite.c)
 */

char __fastcall wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        __int64 a1,
        int *a2)
{
  int v4; // ecx
  const CHAR *v5; // rdx
  const CHAR *v6; // rdx
  int v7; // r11d
  int v8; // ecx
  const WCHAR *v9; // rdx
  int v10; // r11d
  int v11; // ecx
  const CHAR *v12; // rdx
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
  TraceLoggingHProvider v23; // r10
  _DWORD *v24; // rcx
  int v25; // eax
  int v27; // [rsp+30h] [rbp-D0h] BYREF
  int v28; // [rsp+34h] [rbp-CCh] BYREF
  int v29; // [rsp+38h] [rbp-C8h] BYREF
  int v30; // [rsp+3Ch] [rbp-C4h] BYREF
  int v31; // [rsp+40h] [rbp-C0h] BYREF
  int v32; // [rsp+44h] [rbp-BCh] BYREF
  int v33; // [rsp+48h] [rbp-B8h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-A0h] BYREF
  PSRWLOCK *v36; // [rsp+80h] [rbp-80h]
  int v37; // [rsp+88h] [rbp-78h]
  int v38; // [rsp+8Ch] [rbp-74h]
  int *v39; // [rsp+90h] [rbp-70h]
  int v40; // [rsp+98h] [rbp-68h]
  int v41; // [rsp+9Ch] [rbp-64h]
  _BYTE v42[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v43; // [rsp+B0h] [rbp-50h]
  int v44; // [rsp+B8h] [rbp-48h]
  int v45; // [rsp+BCh] [rbp-44h]
  _BYTE v46[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v47; // [rsp+D0h] [rbp-30h]
  int v48; // [rsp+D8h] [rbp-28h]
  int v49; // [rsp+DCh] [rbp-24h]
  _BYTE v50[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v51; // [rsp+F0h] [rbp-10h]
  int v52; // [rsp+F8h] [rbp-8h]
  int v53; // [rsp+FCh] [rbp-4h]
  _BYTE v54[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v55; // [rsp+110h] [rbp+10h]
  int v56; // [rsp+118h] [rbp+18h]
  int v57; // [rsp+11Ch] [rbp+1Ch]
  _BYTE v58[16]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v59[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v60; // [rsp+140h] [rbp+40h]
  int v61; // [rsp+148h] [rbp+48h]
  int v62; // [rsp+14Ch] [rbp+4Ch]
  _BYTE v63[16]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v64[16]; // [rsp+160h] [rbp+60h] BYREF
  int *v65; // [rsp+170h] [rbp+70h]
  int v66; // [rsp+178h] [rbp+78h]
  int v67; // [rsp+17Ch] [rbp+7Ch]
  int *v68; // [rsp+180h] [rbp+80h]
  int v69; // [rsp+188h] [rbp+88h]
  int v70; // [rsp+18Ch] [rbp+8Ch]
  _BYTE v71[16]; // [rsp+190h] [rbp+90h] BYREF

  if ( *(_DWORD *)SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::Provider() > 2u )
  {
    v4 = a2[1];
    v5 = (const CHAR *)*((_QWORD *)a2 + 6);
    v38 = 0;
    v41 = 0;
    v36 = SRWLock;
    v27 = v4;
    v39 = &v27;
    SRWLock[0] = (PSRWLOCK)0x1000000;
    v37 = 8;
    v40 = 4;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v42, v5);
    v6 = (const CHAR *)*((_QWORD *)a2 + 15);
    v45 = 0;
    v43 = a2 + 14;
    v44 = v7;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v46, v6);
    v8 = *a2;
    v9 = (const WCHAR *)*((_QWORD *)a2 + 2);
    v49 = 0;
    v28 = v8;
    v47 = &v28;
    v48 = v10;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, v9);
    v11 = a2[6];
    v12 = (const CHAR *)*((_QWORD *)a2 + 8);
    v53 = 0;
    v29 = v11;
    v51 = &v29;
    v52 = v13;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v12);
    v14 = a2[18];
    v15 = (const CHAR *)*((_QWORD *)a2 + 10);
    v57 = 0;
    v30 = v14;
    v55 = &v30;
    v56 = v16;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v58, v15);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v59, *((LPCWSTR *)a2 + 11));
    v17 = a2[24];
    v18 = (const CHAR *)*((_QWORD *)a2 + 13);
    v62 = 0;
    v31 = v17;
    v60 = &v31;
    v61 = v19;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v63, v18);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v64, *((LPCWSTR *)a2 + 14));
    v20 = a2[2];
    v67 = 0;
    v70 = 0;
    v21 = (const CHAR *)*((_QWORD *)a2 + 5);
    v65 = &v32;
    v33 = a2[15];
    v32 = v20;
    v68 = &v33;
    v66 = v22;
    v69 = v22;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v71, v21);
    TlgWrite(v23, &unk_1802E0F31, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 0x14u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    SRWLock);
  v24 = *(_DWORD **)(a1 + 48);
  v25 = a2[1];
  if ( v25 != v24[21] && (v25 != v24[19] || (int)v24[19] >= 0) )
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v24 + 20), (const struct wil::FailureInfo *)a2);
  if ( SRWLock[0] )
    ReleaseSRWLockExclusive(SRWLock[0]);
  return 1;
}
