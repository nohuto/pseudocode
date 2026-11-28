/*
 * XREFs of PciBus_PoFxDripsWatchdogCallbackPassive @ 0x1C0014998
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000A760 (RootPmeEventDispatcher.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1C00138E4 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x1C001391C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0013950 (_TlgWrite.c)
 *     PciBus_TraceDirectedDripsCandidateDevice @ 0x1C0015C98 (PciBus_TraceDirectedDripsCandidateDevice.c)
 *     PciQueryCurrentCsSession @ 0x1C00601C8 (PciQueryCurrentCsSession.c)
 */

void __fastcall PciBus_PoFxDripsWatchdogCallbackPassive(__int64 a1)
{
  __int64 v2; // rbx
  unsigned int v3; // esi
  char CurrentCsSession; // r13
  int v5; // r12d
  char v6; // di
  ULONGLONG v7; // rdx
  const struct _TlgProvider_t *v8; // rcx
  int v9; // r8d
  __int64 v10; // r10
  __int64 v11; // rcx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  const GUID *v15; // r9
  TraceLoggingHProvider v16; // rcx
  LPCGUID v17; // r8
  struct _KEVENT *v18; // r15
  ULONGLONG v19; // rdx
  __int64 v20; // rdi
  __int64 v21; // r15
  ULONG v22; // r8d
  const struct _TlgProvider_t *v23; // rcx
  int v24; // ecx
  __int64 v25; // r9
  bool v26; // zf
  int v27; // eax
  __int64 v28; // rcx
  int v29; // eax
  ULONG v30; // eax
  LPCGUID v31; // r8
  LPCGUID v32; // r9
  __int64 v33; // rax
  NTSTATUS v34; // eax
  int v35; // ecx
  unsigned int v36; // ecx
  __int64 v37; // rax
  __int64 v38; // rax
  unsigned __int64 v39; // rcx
  unsigned int v40; // ebx
  const struct _TlgProvider_t *v41; // rcx
  const GUID *v42; // r8
  const GUID *v43; // r9
  __int64 v44; // rax
  unsigned __int8 OutputBuffer; // [rsp+38h] [rbp-D0h] BYREF
  char OutputBuffer_1; // [rsp+39h] [rbp-CFh] BYREF
  int v47; // [rsp+3Ch] [rbp-CCh] BYREF
  int v48; // [rsp+40h] [rbp-C8h] BYREF
  int v49; // [rsp+44h] [rbp-C4h] BYREF
  int v50; // [rsp+48h] [rbp-C0h] BYREF
  int v51; // [rsp+4Ch] [rbp-BCh] BYREF
  int v52; // [rsp+50h] [rbp-B8h] BYREF
  int v53; // [rsp+54h] [rbp-B4h] BYREF
  struct _TlgProvider_t hProvider; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v55; // [rsp+90h] [rbp-78h] BYREF
  PVOID P; // [rsp+98h] [rbp-70h] BYREF
  _QWORD InputBuffer[2]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v58; // [rsp+B0h] [rbp-58h]
  __int64 v59; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v60; // [rsp+C0h] [rbp-48h] BYREF
  EVENT_DATA_DESCRIPTOR v61; // [rsp+C8h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR v62; // [rsp+E8h] [rbp-20h] BYREF
  struct _TlgProvider_t *p_hProvider; // [rsp+F8h] [rbp-10h]
  __int64 v64; // [rsp+100h] [rbp-8h]
  unsigned int *v65; // [rsp+108h] [rbp+0h]
  __int64 v66; // [rsp+110h] [rbp+8h]
  const unsigned __int16 **p_ProviderMetadataPtr; // [rsp+118h] [rbp+10h]
  __int64 v68; // [rsp+120h] [rbp+18h]
  char *v69; // [rsp+128h] [rbp+20h]
  __int64 v70; // [rsp+130h] [rbp+28h]
  unsigned __int64 *p_KeywordAny; // [rsp+138h] [rbp+30h]
  __int64 v72; // [rsp+140h] [rbp+38h]
  char *v73; // [rsp+148h] [rbp+40h]
  __int64 v74; // [rsp+150h] [rbp+48h]
  unsigned __int64 *p_KeywordAll; // [rsp+158h] [rbp+50h]
  __int64 v76; // [rsp+160h] [rbp+58h]
  char *v77; // [rsp+168h] [rbp+60h]
  __int64 v78; // [rsp+170h] [rbp+68h]
  __int64 *v79; // [rsp+178h] [rbp+70h]
  __int64 v80; // [rsp+180h] [rbp+78h]
  unsigned __int64 *p_RegHandle; // [rsp+188h] [rbp+80h]
  __int64 v82; // [rsp+190h] [rbp+88h]
  char *v83; // [rsp+198h] [rbp+90h]
  __int64 v84; // [rsp+1A0h] [rbp+98h]
  void (__fastcall **p_EnableCallback)(const _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, _EVENT_FILTER_DESCRIPTOR *, void *); // [rsp+1A8h] [rbp+A0h]
  __int64 v86; // [rsp+1B0h] [rbp+A8h]
  char *v87; // [rsp+1B8h] [rbp+B0h]
  __int64 v88; // [rsp+1C0h] [rbp+B8h]
  void **p_CallbackContext; // [rsp+1C8h] [rbp+C0h]
  __int64 v90; // [rsp+1D0h] [rbp+C8h]
  EVENT_DATA_DESCRIPTOR pData; // [rsp+1D8h] [rbp+D0h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+1F8h] [rbp+F0h] BYREF
  const GUID *v93; // [rsp+208h] [rbp+100h]
  __int64 v94; // [rsp+210h] [rbp+108h]
  int *v95; // [rsp+218h] [rbp+110h]
  __int64 v96; // [rsp+220h] [rbp+118h]
  int *v97; // [rsp+228h] [rbp+120h]
  __int64 v98; // [rsp+230h] [rbp+128h]
  int *v99; // [rsp+238h] [rbp+130h]
  __int64 v100; // [rsp+240h] [rbp+138h]
  int *v101; // [rsp+248h] [rbp+140h]
  __int64 v102; // [rsp+250h] [rbp+148h]
  int *v103; // [rsp+258h] [rbp+150h]
  __int64 v104; // [rsp+260h] [rbp+158h]
  int *v105; // [rsp+268h] [rbp+160h]
  __int64 v106; // [rsp+270h] [rbp+168h]
  int *v107; // [rsp+278h] [rbp+170h]
  __int64 v108; // [rsp+280h] [rbp+178h]
  EVENT_DATA_DESCRIPTOR v109; // [rsp+288h] [rbp+180h] BYREF
  char *p_OutputBuffer_1; // [rsp+2A8h] [rbp+1A0h]
  int v111; // [rsp+2B0h] [rbp+1A8h]
  int v112; // [rsp+2B4h] [rbp+1ACh]
  __int64 *v113; // [rsp+2B8h] [rbp+1B0h]
  int v114; // [rsp+2C0h] [rbp+1B8h]
  int v115; // [rsp+2C4h] [rbp+1BCh]
  unsigned int *v116; // [rsp+2C8h] [rbp+1C0h]
  int v117; // [rsp+2D0h] [rbp+1C8h]
  int v118; // [rsp+2D4h] [rbp+1CCh]

  P = 0LL;
  HIDWORD(hProvider.CallbackContext) = 0;
  v2 = a1;
  v58 = MEMORY[0xFFFFF78000000008];
  v3 = 0;
  CurrentCsSession = PciQueryCurrentCsSession();
  v5 = 0;
  v6 = 1;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  while ( 1 )
  {
    while ( 1 )
    {
      KeWaitForSingleObject((PVOID)(v2 + 120), Executive, 0, 0, 0LL);
      if ( !v6
        && *(_DWORD *)(v2 + 308) == 1
        && !*(_QWORD *)(v2 + 104)
        && (unsigned int)dword_1C002C0C8 > 5
        && TlgKeywordOn(v8, v7) )
      {
        v11 = *(_QWORD *)(v2 + 96);
        v47 = *(_DWORD *)(v2 + 348);
        v49 = *(_DWORD *)(v2 + 576);
        v50 = *(_DWORD *)(v2 + 584);
        v48 = v9;
        if ( !v11 || (v12 = v9, *(_QWORD *)(v11 + 672) == v10) )
          v12 = v10;
        v51 = v12;
        if ( v11 )
          v13 = v9 & (*(_DWORD *)(v11 + 664) >> 23);
        else
          v13 = v10;
        v52 = v13;
        if ( v11 )
          v14 = (unsigned __int8)(v9 & *(_BYTE *)(v11 + 667));
        else
          v14 = v10;
        v53 = v14;
        TlgCreateSz(&pDesc, "ChildlessBus");
        v93 = v15;
        v95 = &v47;
        v97 = &v48;
        v99 = &v49;
        v101 = &v50;
        v103 = &v51;
        v105 = &v52;
        v107 = &v53;
        v94 = 40LL;
        v96 = 4LL;
        v98 = 4LL;
        v100 = 4LL;
        v102 = 4LL;
        v104 = 4LL;
        v106 = 4LL;
        v108 = 4LL;
        TlgWrite(v16, &unk_1C0024ACC, v17, v15, 0xBu, &pData);
      }
      KeSetEvent((PRKEVENT)(v2 + 120), 0, 0);
      if ( !v6 )
        break;
LABEL_22:
      v18 = (struct _KEVENT *)(v2 + 120);
      KeWaitForSingleObject((PVOID)(v2 + 120), Executive, 0, 0, 0LL);
      v20 = *(_QWORD *)(v2 + 104);
      if ( v20 )
      {
        v21 = v58;
        do
        {
          v22 = 1;
          if ( !*(_BYTE *)(v20 + 44) )
          {
            v23 = (const struct _TlgProvider_t *)*(unsigned int *)(v20 + 1032);
            if ( (_DWORD)v23 == 1 || *(_DWORD *)(v20 + 1084) != 3 )
            {
              if ( (unsigned int)dword_1C002C0C8 > 5 && TlgKeywordOn(v23, v19) )
              {
                hProvider.LevelPlus1 = *(unsigned __int16 *)(v20 + 32);
                *(&hProvider.LevelPlus1 + 1) = *(unsigned __int16 *)(v20 + 34);
                LODWORD(hProvider.ProviderMetadataPtr) = *(unsigned __int8 *)(v20 + 36);
                HIDWORD(hProvider.ProviderMetadataPtr) = *(unsigned __int16 *)(v20 + 40);
                LODWORD(hProvider.KeywordAny) = *(unsigned __int16 *)(v20 + 42);
                HIDWORD(hProvider.KeywordAny) = *(unsigned __int8 *)(v20 + 37);
                LODWORD(hProvider.KeywordAll) = *(unsigned __int8 *)(v20 + 38);
                HIDWORD(hProvider.KeywordAll) = *(unsigned __int8 *)(v20 + 39);
                v26 = *(_QWORD *)(v20 + 136) == v25;
                v59 = v21 - *(_QWORD *)(v20 + 1304);
                HIDWORD(hProvider.RegHandle) = *(_DWORD *)(v20 + 1084);
                v27 = v25;
                LOBYTE(v27) = !v26;
                LODWORD(hProvider.RegHandle) = v24;
                v28 = *(_QWORD *)(v2 + 96);
                LODWORD(hProvider.EnableCallback) = v27;
                if ( v28 )
                  v29 = v22 & (*(_DWORD *)(v28 + 664) >> 23);
                else
                  v29 = v25;
                HIDWORD(hProvider.EnableCallback) = v29;
                if ( v28 )
                  v30 = v22 & *(_BYTE *)(v28 + 667);
                else
                  v30 = v25;
                LODWORD(hProvider.CallbackContext) = v30;
                TlgCreateSz(&v62, "EndPoint");
                v64 = 4LL;
                v65 = &hProvider.LevelPlus1 + 1;
                p_hProvider = &hProvider;
                p_ProviderMetadataPtr = &hProvider.ProviderMetadataPtr;
                v69 = (char *)&hProvider.ProviderMetadataPtr + 4;
                p_KeywordAny = &hProvider.KeywordAny;
                v73 = (char *)&hProvider.KeywordAny + 4;
                p_KeywordAll = &hProvider.KeywordAll;
                v77 = (char *)&hProvider.KeywordAll + 4;
                v79 = &v59;
                p_RegHandle = &hProvider.RegHandle;
                v83 = (char *)&hProvider.RegHandle + 4;
                p_EnableCallback = &hProvider.EnableCallback;
                v87 = (char *)&hProvider.EnableCallback + 4;
                p_CallbackContext = &hProvider.CallbackContext;
                v66 = 4LL;
                v68 = 4LL;
                v70 = 4LL;
                v72 = 4LL;
                v74 = 4LL;
                v76 = 4LL;
                v78 = 4LL;
                v80 = 8LL;
                v82 = 4LL;
                v84 = 4LL;
                v86 = 4LL;
                v88 = 4LL;
                v90 = 4LL;
                TlgWrite(&hProvider, &unk_1C00249CE, v31, v32, 0x11u, &v61);
                v22 = 1;
              }
              v33 = *(_QWORD *)(v20 + 64);
              OutputBuffer = v22;
              InputBuffer[0] = 41LL;
              InputBuffer[1] = v33;
              v34 = ZwPowerInformation(PowerInformationInternal, InputBuffer, 0x10u, &OutputBuffer, v22);
              v35 = OutputBuffer;
              if ( v34 < 0 )
                v35 = 1;
              OutputBuffer = v35;
              if ( (_BYTE)v35 )
              {
                if ( !v5 )
                  v3 |= 0x40u;
              }
              else
              {
                ++v5;
                LOBYTE(v35) = CurrentCsSession;
                PciBus_TraceDirectedDripsCandidateDevice(
                  v35,
                  a1,
                  v20,
                  (unsigned int)&P,
                  (__int64)&hProvider.CallbackContext + 4);
                v3 &= ~0x40u;
              }
            }
            if ( !*(_BYTE *)(v20 + 44) )
            {
              v36 = v3 | 1;
              if ( (*(_BYTE *)(v20 + 1336) & 4) == 0 )
                v36 = v3;
              v19 = v36 | 2;
              if ( !*(_DWORD *)(v20 + 12) )
                v19 = v36;
              v3 = v19 | 4;
              if ( !*(_DWORD *)(v20 + 16) )
                v3 = v19;
              if ( *(_DWORD *)(v20 + 20) )
                v3 |= 8u;
            }
          }
          v20 = *(_QWORD *)(v20 + 88);
        }
        while ( v20 );
        v18 = (struct _KEVENT *)(v2 + 120);
      }
      KeSetEvent(v18, 0, 0);
      v37 = *(_QWORD *)(v2 + 72);
      if ( v37 || v2 != a1 && (v37 = *(_QWORD *)(v2 + 64)) != 0 )
      {
        v2 = v37;
        v6 = 1;
      }
      else
      {
        v6 = 0;
      }
    }
    if ( v2 == a1 )
      break;
    if ( *(_QWORD *)(v2 + 64) )
    {
      v2 = *(_QWORD *)(v2 + 64);
      goto LABEL_22;
    }
    v2 = *(_QWORD *)(v2 + 56);
  }
  v38 = *(_QWORD *)(a1 + 56);
  v39 = v3 | 0x10;
  if ( v5 )
    v39 = v3;
  if ( !v38 || *(_QWORD *)(v38 + 96) )
    v39 = (unsigned int)v39 | 0x20;
  v40 = v39 | 0x80;
  if ( (*(_DWORD *)(a1 + 680) & 0x80000000) != 0 )
    v40 = v39;
  if ( (unsigned int)dword_1C002C0C8 > 5 && TlgKeywordOn((TraceLoggingHProvider)v39, 0x80000000uLL) )
  {
    v44 = *(_QWORD *)(a1 + 216);
    v112 = 0;
    v115 = 0;
    v118 = 0;
    v60 = v44;
    p_OutputBuffer_1 = &OutputBuffer_1;
    v111 = 1;
    v113 = &v60;
    v116 = &v55;
    OutputBuffer_1 = CurrentCsSession;
    v55 = v40;
    v114 = 8;
    v117 = 4;
    TlgWrite(v41, &unk_1C002497F, v42, v43, 5u, &v109);
  }
  if ( !v40 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 680), 0x200000000uLL);
    PoReportDirectedDripsCandidateDevice(*(_QWORD *)(a1 + 216));
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
  if ( P )
    ExFreePoolWithTag(P, 0x42696350u);
}
