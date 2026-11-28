/*
 * XREFs of PciBus_PoFxDripsWatchdogCallbackPassive @ 0x1C0015058
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000C310 (RootPmeEventDispatcher.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1C0013E98 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x1C0013ED0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0013F04 (_TlgWrite.c)
 */

void __fastcall PciBus_PoFxDripsWatchdogCallbackPassive(__int64 a1)
{
  __int64 v2; // rbx
  char v3; // di
  __int64 v4; // r15
  ULONGLONG v5; // rdx
  const struct _TlgProvider_t *v6; // rcx
  __int64 v7; // rcx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  const GUID *v11; // r9
  TraceLoggingHProvider v12; // rcx
  LPCGUID v13; // r8
  ULONGLONG v14; // rdx
  __int64 i; // rdi
  const struct _TlgProvider_t *v16; // rcx
  int v17; // ecx
  bool v18; // zf
  __int64 v19; // rcx
  int v20; // eax
  int v21; // eax
  LPCGUID v22; // r8
  LPCGUID v23; // r9
  __int64 v24; // rax
  int v25; // [rsp+30h] [rbp-D0h] BYREF
  int v26; // [rsp+34h] [rbp-CCh] BYREF
  int v27; // [rsp+38h] [rbp-C8h] BYREF
  int v28; // [rsp+3Ch] [rbp-C4h] BYREF
  int v29; // [rsp+40h] [rbp-C0h] BYREF
  int v30; // [rsp+44h] [rbp-BCh] BYREF
  int v31; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE hProvider[60]; // [rsp+4Ch] [rbp-B4h] BYREF
  EVENT_DATA_DESCRIPTOR v33; // [rsp+90h] [rbp-70h] BYREF
  _EVENT_DATA_DESCRIPTOR v34; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE *v35; // [rsp+C0h] [rbp-40h]
  __int64 v36; // [rsp+C8h] [rbp-38h]
  _BYTE *v37; // [rsp+D0h] [rbp-30h]
  __int64 v38; // [rsp+D8h] [rbp-28h]
  _BYTE *v39; // [rsp+E0h] [rbp-20h]
  __int64 v40; // [rsp+E8h] [rbp-18h]
  _BYTE *v41; // [rsp+F0h] [rbp-10h]
  __int64 v42; // [rsp+F8h] [rbp-8h]
  _BYTE *v43; // [rsp+100h] [rbp+0h]
  __int64 v44; // [rsp+108h] [rbp+8h]
  _BYTE *v45; // [rsp+110h] [rbp+10h]
  __int64 v46; // [rsp+118h] [rbp+18h]
  _BYTE *v47; // [rsp+120h] [rbp+20h]
  __int64 v48; // [rsp+128h] [rbp+28h]
  _BYTE *v49; // [rsp+130h] [rbp+30h]
  __int64 v50; // [rsp+138h] [rbp+38h]
  _BYTE *v51; // [rsp+140h] [rbp+40h]
  __int64 v52; // [rsp+148h] [rbp+48h]
  _BYTE *v53; // [rsp+150h] [rbp+50h]
  __int64 v54; // [rsp+158h] [rbp+58h]
  _BYTE *v55; // [rsp+160h] [rbp+60h]
  __int64 v56; // [rsp+168h] [rbp+68h]
  _BYTE *v57; // [rsp+170h] [rbp+70h]
  __int64 v58; // [rsp+178h] [rbp+78h]
  _BYTE *v59; // [rsp+180h] [rbp+80h]
  __int64 v60; // [rsp+188h] [rbp+88h]
  _BYTE *v61; // [rsp+190h] [rbp+90h]
  __int64 v62; // [rsp+198h] [rbp+98h]
  EVENT_DATA_DESCRIPTOR pData; // [rsp+1A0h] [rbp+A0h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+1C0h] [rbp+C0h] BYREF
  const GUID *v65; // [rsp+1D0h] [rbp+D0h]
  __int64 v66; // [rsp+1D8h] [rbp+D8h]
  int *v67; // [rsp+1E0h] [rbp+E0h]
  __int64 v68; // [rsp+1E8h] [rbp+E8h]
  int *v69; // [rsp+1F0h] [rbp+F0h]
  __int64 v70; // [rsp+1F8h] [rbp+F8h]
  int *v71; // [rsp+200h] [rbp+100h]
  __int64 v72; // [rsp+208h] [rbp+108h]
  int *v73; // [rsp+210h] [rbp+110h]
  __int64 v74; // [rsp+218h] [rbp+118h]
  int *v75; // [rsp+220h] [rbp+120h]
  __int64 v76; // [rsp+228h] [rbp+128h]
  int *v77; // [rsp+230h] [rbp+130h]
  __int64 v78; // [rsp+238h] [rbp+138h]
  int *v79; // [rsp+240h] [rbp+140h]
  __int64 v80; // [rsp+248h] [rbp+148h]

  v2 = a1;
  v3 = 1;
  v4 = MEMORY[0xFFFFF78000000008];
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  while ( 1 )
  {
    while ( 1 )
    {
      KeWaitForSingleObject((PVOID)(v2 + 168), Executive, 0, 0, 0LL);
      if ( !v3
        && *(_DWORD *)(v2 + 356) == 1
        && !*(_QWORD *)(v2 + 152)
        && (unsigned int)dword_1C002D0D8 > 5
        && TlgKeywordOn(v6, v5) )
      {
        v7 = *(_QWORD *)(v2 + 144);
        v25 = *(_DWORD *)(v2 + 396);
        v27 = *(_DWORD *)(v2 + 624);
        v28 = *(_DWORD *)(v2 + 632);
        v26 = 1;
        if ( !v7 || (v8 = 1, !*(_QWORD *)(v7 + 928)) )
          v8 = 0;
        v29 = v8;
        if ( v7 )
          v9 = (*(_DWORD *)(v7 + 920) >> 23) & 1;
        else
          v9 = 0;
        v30 = v9;
        if ( v7 )
          v10 = *(_BYTE *)(v7 + 923) & 1;
        else
          v10 = 0;
        v31 = v10;
        TlgCreateSz(&pDesc, "ChildlessBus");
        v65 = v11;
        v67 = &v25;
        v69 = &v26;
        v71 = &v27;
        v73 = &v28;
        v75 = &v29;
        v77 = &v30;
        v79 = &v31;
        v66 = 40LL;
        v68 = 4LL;
        v70 = 4LL;
        v72 = 4LL;
        v74 = 4LL;
        v76 = 4LL;
        v78 = 4LL;
        v80 = 4LL;
        TlgWrite(v12, &unk_1C0025F58, v13, v11, 0xBu, &pData);
      }
      KeSetEvent((PRKEVENT)(v2 + 168), 0, 0);
      if ( v3 )
        break;
      if ( v2 == a1 )
        goto LABEL_43;
      if ( *(_QWORD *)(v2 + 112) )
      {
        v2 = *(_QWORD *)(v2 + 112);
        break;
      }
      v2 = *(_QWORD *)(v2 + 104);
    }
    KeWaitForSingleObject((PVOID)(v2 + 168), Executive, 0, 0, 0LL);
    for ( i = *(_QWORD *)(v2 + 152); i; i = *(_QWORD *)(i + 136) )
    {
      if ( !*(_BYTE *)(i + 48) )
      {
        v16 = (const struct _TlgProvider_t *)*(unsigned int *)(i + 1080);
        if ( ((_DWORD)v16 == 1 || *(_DWORD *)(i + 1132) != 3)
          && (unsigned int)dword_1C002D0D8 > 5
          && TlgKeywordOn(v16, v14) )
        {
          *(_DWORD *)hProvider = *(unsigned __int16 *)(i + 36);
          *(_DWORD *)&hProvider[4] = *(unsigned __int16 *)(i + 38);
          *(_DWORD *)&hProvider[8] = *(unsigned __int8 *)(i + 40);
          *(_DWORD *)&hProvider[12] = *(unsigned __int16 *)(i + 44);
          *(_DWORD *)&hProvider[16] = *(unsigned __int16 *)(i + 46);
          *(_DWORD *)&hProvider[20] = *(unsigned __int8 *)(i + 41);
          *(_DWORD *)&hProvider[24] = *(unsigned __int8 *)(i + 42);
          *(_DWORD *)&hProvider[28] = *(unsigned __int8 *)(i + 43);
          v18 = *(_QWORD *)(i + 184) == 0LL;
          *(_QWORD *)&hProvider[52] = v4 - *(_QWORD *)(i + 1352);
          *(_DWORD *)&hProvider[36] = *(_DWORD *)(i + 1132);
          *(_DWORD *)&hProvider[32] = v17;
          v19 = *(_QWORD *)(v2 + 144);
          *(_DWORD *)&hProvider[40] = !v18;
          if ( v19 )
            v20 = (*(_DWORD *)(v19 + 920) >> 23) & 1;
          else
            v20 = 0;
          *(_DWORD *)&hProvider[44] = v20;
          if ( v19 )
            v21 = *(_BYTE *)(v19 + 923) & 1;
          else
            v21 = 0;
          *(_DWORD *)&hProvider[48] = v21;
          TlgCreateSz(&v34, "EndPoint");
          v36 = 4LL;
          v37 = &hProvider[4];
          v35 = hProvider;
          v39 = &hProvider[8];
          v41 = &hProvider[12];
          v43 = &hProvider[16];
          v45 = &hProvider[20];
          v47 = &hProvider[24];
          v49 = &hProvider[28];
          v51 = &hProvider[52];
          v53 = &hProvider[32];
          v55 = &hProvider[36];
          v57 = &hProvider[40];
          v59 = &hProvider[44];
          v61 = &hProvider[48];
          v38 = 4LL;
          v40 = 4LL;
          v42 = 4LL;
          v44 = 4LL;
          v46 = 4LL;
          v48 = 4LL;
          v50 = 4LL;
          v52 = 8LL;
          v54 = 4LL;
          v56 = 4LL;
          v58 = 4LL;
          v60 = 4LL;
          v62 = 4LL;
          TlgWrite((TraceLoggingHProvider)hProvider, &unk_1C0025E5A, v22, v23, 0x11u, &v33);
        }
      }
    }
    KeSetEvent((PRKEVENT)(v2 + 168), 0, 0);
    if ( !*(_QWORD *)(a1 + 144) )
      break;
    v24 = *(_QWORD *)(v2 + 120);
    if ( v24 || v2 != a1 && (v24 = *(_QWORD *)(v2 + 112)) != 0 )
    {
      v2 = v24;
      v3 = 1;
    }
    else
    {
      v3 = 0;
    }
  }
LABEL_43:
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
}
