/*
 * XREFs of RssFindOrCreateAdapter @ 0x1C021207C
 * Callers:
 *     RssControlAddInterface @ 0x1C02113E0 (RssControlAddInterface.c)
 *     RssRefreshPortPresence @ 0x1C0213198 (RssRefreshPortPresence.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     _TlgWrite @ 0x1C00FA74C (_TlgWrite.c)
 *     McTemplateK0qqqq @ 0x1C0112654 (McTemplateK0qqqq.c)
 *     McTemplateK0q @ 0x1C0114224 (McTemplateK0q.c)
 *     McTemplateK0qqq @ 0x1C013DAB4 (McTemplateK0qqq.c)
 *     WPP_SF_DDd @ 0x1C01789DC (WPP_SF_DDd_ea_1C01789DC.c)
 *     RssTraceAdapterActivityStop @ 0x1C01A128C (RssTraceAdapterActivityStop.c)
 *     McTemplateK0qqqc @ 0x1C01A153C (McTemplateK0qqqc.c)
 *     RssTraceAdapterActivityStart @ 0x1C01A16E4 (RssTraceAdapterActivityStart.c)
 *     RssQueryPortIndex @ 0x1C0212D24 (RssQueryPortIndex.c)
 *     RssQueryPortRssInfo @ 0x1C0212F08 (RssQueryPortRssInfo.c)
 *     RssUpdateAdapterProcessorInfo @ 0x1C0213748 (RssUpdateAdapterProcessorInfo.c)
 *     RssStartStaticAdapter @ 0x1C0233008 (RssStartStaticAdapter.c)
 *     RssUpdateAdapterLinkSpeed @ 0x1C023305C (RssUpdateAdapterLinkSpeed.c)
 *     RssInsertAdapter @ 0x1C0235B1C (RssInsertAdapter.c)
 */

char __fastcall RssFindOrCreateAdapter(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, __int64 a5, _BYTE *a6)
{
  unsigned __int16 v9; // r14
  unsigned int v10; // edi
  unsigned int v11; // ebx
  signed int v12; // eax
  __int64 v13; // rdx
  const GUID *v14; // r8
  const GUID *v15; // r9
  int v16; // r15d
  unsigned int v17; // r9d
  __int64 (__fastcall *v18)(__int64, _QWORD, __int64, __int64, _QWORD *, int *); // rax
  signed int v19; // eax
  const GUID *v20; // r8
  const GUID *v21; // r9
  signed int v22; // ebx
  unsigned int v23; // r9d
  __int64 v24; // rdi
  void *v25; // r8
  unsigned __int8 *PoolWithTag; // rbx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  _BYTE *v31; // r10
  int PortRssInfo; // eax
  int v33; // ecx
  bool v34; // cf
  __int16 i; // ax
  unsigned int v36; // ecx
  __int64 v37; // rsi
  unsigned int v38; // edi
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rax
  int (__fastcall *v42)(__int64, _QWORD, __int64, __int64, unsigned __int8 *, int *); // rax
  _DWORD *v43; // rax
  unsigned int Arg1[2]; // [rsp+20h] [rbp-E0h]
  unsigned int Arg2[2]; // [rsp+28h] [rbp-D8h]
  char Arg2a; // [rsp+28h] [rbp-D8h]
  unsigned int Arg0; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 v49; // [rsp+44h] [rbp-BCh]
  unsigned int v50; // [rsp+48h] [rbp-B8h]
  unsigned int v51; // [rsp+4Ch] [rbp-B4h]
  int v52; // [rsp+50h] [rbp-B0h]
  __int64 v53; // [rsp+58h] [rbp-A8h]
  int v54; // [rsp+60h] [rbp-A0h] BYREF
  int v55; // [rsp+64h] [rbp-9Ch] BYREF
  signed int v56; // [rsp+68h] [rbp-98h] BYREF
  int v57; // [rsp+6Ch] [rbp-94h] BYREF
  int v58; // [rsp+70h] [rbp-90h] BYREF
  int v59; // [rsp+74h] [rbp-8Ch] BYREF
  int v60; // [rsp+78h] [rbp-88h] BYREF
  int v61; // [rsp+7Ch] [rbp-84h] BYREF
  int v62; // [rsp+80h] [rbp-80h] BYREF
  int v63; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned int v64; // [rsp+88h] [rbp-78h] BYREF
  int v65; // [rsp+8Ch] [rbp-74h] BYREF
  int v66; // [rsp+90h] [rbp-70h] BYREF
  int v67; // [rsp+94h] [rbp-6Ch] BYREF
  int v68; // [rsp+98h] [rbp-68h] BYREF
  _BYTE *v69; // [rsp+A0h] [rbp-60h]
  __int64 v70; // [rsp+A8h] [rbp-58h]
  __int64 v71; // [rsp+B0h] [rbp-50h]
  _BYTE *v72; // [rsp+B8h] [rbp-48h]
  GUID v73; // [rsp+C0h] [rbp-40h] BYREF
  GUID Activity; // [rsp+D0h] [rbp-30h] BYREF
  GUID v75; // [rsp+E0h] [rbp-20h] BYREF
  GUID v76; // [rsp+F0h] [rbp-10h] BYREF
  GUID v77; // [rsp+100h] [rbp+0h] BYREF
  GUID v78; // [rsp+110h] [rbp+10h] BYREF
  GUID v79; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v80[5]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v81[24]; // [rsp+158h] [rbp+58h] BYREF
  char v82[32]; // [rsp+170h] [rbp+70h] BYREF
  int *v83; // [rsp+190h] [rbp+90h]
  __int64 v84; // [rsp+198h] [rbp+98h]
  int *v85; // [rsp+1A0h] [rbp+A0h]
  __int64 v86; // [rsp+1A8h] [rbp+A8h]
  int *v87; // [rsp+1B0h] [rbp+B0h]
  __int64 v88; // [rsp+1B8h] [rbp+B8h]
  int *v89; // [rsp+1C0h] [rbp+C0h]
  __int64 v90; // [rsp+1C8h] [rbp+C8h]
  char v91[32]; // [rsp+1D0h] [rbp+D0h] BYREF
  int *v92; // [rsp+1F0h] [rbp+F0h]
  __int64 v93; // [rsp+1F8h] [rbp+F8h]
  int *v94; // [rsp+200h] [rbp+100h]
  __int64 v95; // [rsp+208h] [rbp+108h]
  signed int *v96; // [rsp+210h] [rbp+110h]
  __int64 v97; // [rsp+218h] [rbp+118h]
  char v98[32]; // [rsp+220h] [rbp+120h] BYREF
  int *v99; // [rsp+240h] [rbp+140h]
  __int64 v100; // [rsp+248h] [rbp+148h]
  int *v101; // [rsp+250h] [rbp+150h]
  __int64 v102; // [rsp+258h] [rbp+158h]
  int *v103; // [rsp+260h] [rbp+160h]
  __int64 v104; // [rsp+268h] [rbp+168h]
  char v105[32]; // [rsp+270h] [rbp+170h] BYREF
  unsigned int *v106; // [rsp+290h] [rbp+190h]
  __int64 v107; // [rsp+298h] [rbp+198h]
  int *v108; // [rsp+2A0h] [rbp+1A0h]
  __int64 v109; // [rsp+2A8h] [rbp+1A8h]
  int *v110; // [rsp+2B0h] [rbp+1B0h]
  __int64 v111; // [rsp+2B8h] [rbp+1B8h]

  v71 = a5;
  v53 = a3;
  v70 = a1;
  v69 = a4;
  v72 = a6;
  v52 = 0;
  v51 = 0;
  memset(v80, 0, sizeof(v80));
  v9 = 128;
  v49 = 1;
  if ( a2 )
  {
    v10 = *(_DWORD *)(a2 + 4);
    HIDWORD(v80[0]) = *(_DWORD *)(a2 + 16);
    v80[3] = *(_QWORD *)(a2 + 32);
    v50 = v10;
  }
  else
  {
    v50 = 0;
    v18 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _QWORD *, int *))(RssControl + 8);
    v68 = 40;
    HIDWORD(v80[0]) = 2;
    v19 = v18(a1, 0LL, 7LL, 66055LL, v80, &v68);
    v22 = v19;
    if ( v19 < 0 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x200000) != 0 )
      {
        v23 = *(_DWORD *)(a3 + 52);
        *(_DWORD *)&v73.Data4[4] = 0;
        *(_DWORD *)v73.Data4 = v23;
        *(_QWORD *)&v73.Data1 = RssGroupStartingIndex;
        McTemplateK0qqq((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v73, v23, 3u, v19);
      }
      if ( hProvider > 5u
        && (qword_1C01E18A0 & 0x200000000000LL) != 0
        && (qword_1C01E18A8 & 0x200000000000LL) == qword_1C01E18A8 )
      {
        v54 = *(_DWORD *)(a3 + 52);
        v92 = &v54;
        v94 = &v55;
        v96 = &v56;
        v55 = 3;
        v56 = v22;
        v93 = 4LL;
        v95 = 4LL;
        v97 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01B7367, v20, v21, 5u, (EVENT_DATA_DESCRIPTOR *)v91);
      }
      return 0;
    }
  }
  v11 = v50;
  v12 = RssQueryPortIndex(a1, v50, &Arg0);
  v16 = v12;
  if ( v12 < 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x200000) != 0 )
    {
      v17 = *(_DWORD *)(a3 + 52);
      *(_DWORD *)&Activity.Data4[4] = 0;
      *(_DWORD *)Activity.Data4 = v17;
      *(_QWORD *)&Activity.Data1 = RssGroupStartingIndex;
      McTemplateK0qqq((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &Activity, v17, 4u, v12);
    }
    if ( hProvider > 5u
      && (qword_1C01E18A0 & 0x200000000000LL) != 0
      && (qword_1C01E18A8 & 0x200000000000LL) == qword_1C01E18A8 )
    {
      v57 = *(_DWORD *)(a3 + 52);
      v99 = &v57;
      v101 = &v58;
      v103 = &v59;
      v58 = 4;
      v59 = v16;
      v100 = 4LL;
      v102 = 4LL;
      v104 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01B73AA, v14, v15, 5u, (EVENT_DATA_DESCRIPTOR *)v98);
    }
    return 0;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
  {
    Arg2[0] = HIDWORD(v80[0]);
    Arg1[0] = Arg0;
    WPP_SF_DDd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_196f39b6a9323483cea9120828c71952_Traceguids,
      v11,
      *(_QWORD *)Arg1,
      *(_QWORD *)Arg2);
  }
  v24 = RssAdapterList;
  v25 = &unk_1C01E55A4;
  if ( (__int64 *)RssAdapterList != &RssAdapterList )
  {
    while ( 1 )
    {
      PoolWithTag = (unsigned __int8 *)v24;
      if ( *(_DWORD *)(v24 + 124) == Arg0 )
        break;
      v24 = *(_QWORD *)v24;
      if ( (__int64 *)v24 == &RssAdapterList )
        goto LABEL_30;
    }
    v13 = 1LL;
    _InterlockedAdd((volatile signed __int32 *)(v24 + 136), 1u);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x200000) != 0 )
    {
      v27 = *(_QWORD *)(v24 + 96);
      *(_QWORD *)v75.Data4 = 0LL;
      Arg2a = *(_DWORD *)(v24 + 128);
      *(_QWORD *)&v75.Data1 = &unk_1C01E55A4;
      *(_DWORD *)v75.Data4 = Arg0;
      McTemplateK0qqqc(&MICROSOFT_TCPIP_PROVIDER_Context, 1LL, &v75, Arg0, *(_DWORD *)(v27 + 52), Arg2a, 1);
    }
LABEL_30:
    if ( (__int64 *)v24 != &RssAdapterList )
    {
      v38 = v50;
      goto LABEL_90;
    }
    v11 = v50;
  }
  RssTraceAdapterActivityStart(Arg0, v13, (__int64)v25, (__int64)v15);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x100000) != 0 )
  {
    *(_QWORD *)&v76.Data1 = &unk_1C01E55A4;
    *(_QWORD *)v76.Data4 = Arg0;
    McTemplateK0qqqq(&MICROSOFT_TCPIP_PROVIDER_Context, &RSS_PORT_CHANGE, &v76, Arg0, *(_DWORD *)(v53 + 52), v11, 1);
  }
  v31 = v69;
  if ( !v69 )
  {
    PortRssInfo = RssQueryPortRssInfo(v70, v11, Arg0, 0LL, v81);
    v31 = v81;
    v16 = PortRssInfo;
    v69 = v81;
  }
  PoolWithTag = 0LL;
  if ( v16 >= 0 )
  {
    v29 = *((unsigned int *)v31 + 1);
    v30 = *((_DWORD *)v31 + 1) & 1;
    v28 = (*((_DWORD *)v31 + 1) & 0x100) != 0 ? 0x300 : 0;
    if ( (v29 & 0x400) != 0 )
    {
      v28 = (unsigned int)v28 | 0x1C00;
    }
    else if ( (v29 & 0x200) != 0 )
    {
      v28 = (unsigned int)v28 | 0x1400;
    }
    v33 = v28 | 0x4100;
    if ( (v29 & 0x800) == 0 )
      v33 = v28;
    if ( (v29 & 0x2000) != 0 )
    {
      v33 |= 0x8C00u;
    }
    else if ( (v29 & 0x1000) != 0 )
    {
      v33 |= 0x8400u;
    }
    if ( (_DWORD)v30 && v33 )
    {
      v34 = v31[1] < 2u;
      v52 = v33 | v30;
      if ( !v34 )
      {
        if ( *((_WORD *)v31 + 8) < 0x80u )
          v9 = *((_WORD *)v31 + 8);
        v49 = 0;
        if ( v9 )
        {
          if ( ((unsigned __int16)(v9 - 1) & v9) != 0 )
          {
            for ( i = 1; ; i *= 2 )
            {
              v9 >>= 1;
              if ( !v9 )
                break;
            }
            v9 = i;
          }
        }
        else
        {
          v16 = -1073741811;
        }
      }
      v36 = v9;
      if ( *((_DWORD *)v31 + 3) < (unsigned int)v9 )
        v36 = *((_DWORD *)v31 + 3);
      v51 = v36;
    }
    else
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x100000) != 0 )
      {
        *(_QWORD *)v77.Data4 = Arg0;
        *(_QWORD *)&v77.Data1 = &unk_1C01E55A4;
        McTemplateK0q(&MICROSOFT_TCPIP_PROVIDER_Context, &RSS_PORT_NOT_SUPPORTED, &v77, Arg0);
        v31 = v69;
      }
      v16 = -1073741637;
    }
  }
  if ( hProvider > 5u
    && (qword_1C01E18A0 & 0x200000000000LL) != 0
    && (qword_1C01E18A8 & 0x200000000000LL) == qword_1C01E18A8 )
  {
    v84 = 4LL;
    v86 = 4LL;
    v88 = 4LL;
    v60 = *(_DWORD *)(v53 + 52);
    v61 = *((_DWORD *)v31 + 3);
    v62 = *((_DWORD *)v31 + 2);
    v63 = *((_DWORD *)v31 + 1);
    v83 = &v60;
    v85 = &v61;
    v87 = &v62;
    v89 = &v63;
    v90 = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_1C01B72A8,
      (LPCGUID)v29,
      (LPCGUID)v30,
      6u,
      (EVENT_DATA_DESCRIPTOR *)v82);
  }
  if ( v16 >= 0 )
  {
    PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)512, v9 + 168LL, 0x41737352u);
    if ( !PoolWithTag )
    {
      v29 = 1LL;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x200000) != 0 )
      {
        *(_DWORD *)&v78.Data4[4] = 0;
        *(_QWORD *)&v78.Data1 = &unk_1C01E55A4;
        *(_DWORD *)v78.Data4 = Arg0;
        McTemplateK0qqq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &RSS_FAILURE,
          &v78,
          Arg0,
          1u,
          0xC0000017);
        v29 = 1LL;
      }
      if ( hProvider > 5u
        && (qword_1C01E18A0 & 0x200000000000LL) != 0
        && (qword_1C01E18A8 & 0x200000000000LL) == qword_1C01E18A8 )
      {
        v64 = Arg0;
        v106 = &v64;
        v108 = &v65;
        v110 = &v66;
        v65 = 1;
        v66 = -1073741801;
        v107 = 4LL;
        v109 = 4LL;
        v111 = 4LL;
        TlgWrite(
          (TraceLoggingHProvider)&hProvider,
          &unk_1C01B7324,
          (LPCGUID)1,
          (LPCGUID)v30,
          5u,
          (EVENT_DATA_DESCRIPTOR *)v105);
      }
      v16 = -1073741801;
    }
  }
  if ( v16 < 0 )
    goto LABEL_97;
  v37 = v70;
  v38 = v50;
  v39 = v70;
  v40 = v50;
  *((_DWORD *)PoolWithTag + 31) = Arg0;
  if ( (int)RssUpdateAdapterProcessorInfo(v39, v40, PoolWithTag) < 0 )
    goto LABEL_97;
  if ( v51 < PoolWithTag[161] )
    PoolWithTag[161] = v51;
  v41 = RssControl;
  *((_WORD *)PoolWithTag + 78) = 0;
  v42 = *(int (__fastcall **)(__int64, _QWORD, __int64, __int64, unsigned __int8 *, int *))(v41 + 8);
  v67 = 2;
  if ( v42(v37, v38, 7LL, 65808LL, PoolWithTag + 156, &v67) < 0 )
  {
LABEL_97:
    if ( PoolWithTag )
    {
      RssTraceAdapterActivityStop(Arg0, v28, v29, v30);
      ExFreePoolWithTag(PoolWithTag, 0x41737352u);
    }
    return 0;
  }
  *((_QWORD *)PoolWithTag + 12) = v53;
  *((_DWORD *)PoolWithTag + 34) = 1;
  *((_DWORD *)PoolWithTag + 32) = v38;
  KeInitializeSpinLock((PKSPIN_LOCK)PoolWithTag + 2);
  *((_DWORD *)PoolWithTag + 35) = v52;
  *((_DWORD *)PoolWithTag + 37) = 32 * v49;
  *((_QWORD *)PoolWithTag + 13) = 0LL;
  PoolWithTag[160] = 0;
  *((_DWORD *)PoolWithTag + 33) = 0;
  *((_QWORD *)PoolWithTag + 11) = 0LL;
  *((_WORD *)PoolWithTag + 60) = v9;
  *((_DWORD *)PoolWithTag + 36) = 11;
  RssInsertAdapter(PoolWithTag);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x100000) != 0 )
  {
    *(_QWORD *)v79.Data4 = Arg0;
    *(_QWORD *)&v79.Data1 = &unk_1C01E55A4;
    McTemplateK0q(&MICROSOFT_TCPIP_PROVIDER_Context, &RSS_PORT_BIND_COMPLETE, &v79, Arg0);
  }
LABEL_90:
  v43 = (_DWORD *)v71;
  *(_QWORD *)(v71 + 8) = PoolWithTag;
  *v43 = v38;
  if ( (unsigned __int8)RssUpdateAdapterLinkSpeed(PoolWithTag, v80)
    && ((*((_DWORD *)PoolWithTag + 38) - 2) & 0xFFFFFFFD) != 0 )
  {
    *v72 = 1;
  }
  if ( HIDWORD(v80[0]) == 1 && ((*((_DWORD *)PoolWithTag + 38) - 2) & 0xFFFFFFFD) == 0 )
    RssStartStaticAdapter(PoolWithTag);
  return 1;
}
