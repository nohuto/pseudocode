/*
 * XREFs of RssFindOrCreateAdapter @ 0x1C0228210
 * Callers:
 *     RssControlAddInterface @ 0x1C02289F0 (RssControlAddInterface.c)
 *     RssRefreshPortPresence @ 0x1C0233988 (RssRefreshPortPresence.c)
 * Callees:
 *     _TlgWrite @ 0x1C00BE320 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00BE3C4 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     EtwEx_tidActivityInfo @ 0x1C013617C (EtwEx_tidActivityInfo.c)
 *     WPP_SF_ddD @ 0x1C01417BC (WPP_SF_ddD.c)
 *     McTemplateK0qqqq @ 0x1C014B8C8 (McTemplateK0qqqq.c)
 *     McTemplateK0q @ 0x1C014D474 (McTemplateK0q.c)
 *     McTemplateK0qqq @ 0x1C016FA70 (McTemplateK0qqq.c)
 *     RssTraceAdapterActivityStop @ 0x1C01B83B4 (RssTraceAdapterActivityStop.c)
 *     McTemplateK0qqqu @ 0x1C01B8750 (McTemplateK0qqqu.c)
 *     RssUpdateAdapterProcessorInfo @ 0x1C02286A0 (RssUpdateAdapterProcessorInfo.c)
 *     RssQueryPortRssInfo @ 0x1C0228DA4 (RssQueryPortRssInfo.c)
 *     RssQueryPortIndex @ 0x1C0228ED0 (RssQueryPortIndex.c)
 *     RssUpdateAdapterLinkSpeed @ 0x1C0254008 (RssUpdateAdapterLinkSpeed.c)
 *     RssStartStaticAdapter @ 0x1C02540CC (RssStartStaticAdapter.c)
 *     RssInsertAdapter @ 0x1C0254170 (RssInsertAdapter.c)
 */

char __fastcall RssFindOrCreateAdapter(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, __int64 a5, _BYTE *a6)
{
  unsigned __int16 v9; // r12
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64, __int64, _QWORD *, int *); // rax
  signed int v11; // eax
  signed int v12; // ebx
  unsigned int v13; // ebx
  signed int v14; // eax
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // r13d
  __int64 v18; // rsi
  __int64 v19; // rdx
  unsigned __int8 *PoolWithTag; // rbx
  _BYTE *v21; // r10
  int v22; // r15d
  int v23; // ecx
  bool v24; // cf
  unsigned int v25; // ecx
  _DWORD *v26; // r10
  __int64 v27; // r14
  unsigned int v28; // esi
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rax
  int (__fastcall *v32)(__int64, _QWORD, __int64, __int64, unsigned __int8 *, int *); // rax
  _DWORD *v33; // rax
  unsigned int v35; // esi
  unsigned int v36; // r9d
  const GUID *v37; // r8
  const GUID *v38; // r9
  unsigned int v39; // r9d
  const GUID *v40; // r8
  const GUID *v41; // r9
  __int64 v42; // rcx
  int PortRssInfo; // eax
  __int16 i; // ax
  __int64 cData; // [rsp+20h] [rbp-E0h]
  char cDataa; // [rsp+20h] [rbp-E0h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+28h] [rbp-D8h]
  char pDataa; // [rsp+28h] [rbp-D8h]
  unsigned int Arg0; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v50; // [rsp+44h] [rbp-BCh]
  unsigned int v51; // [rsp+48h] [rbp-B8h]
  int v52; // [rsp+4Ch] [rbp-B4h]
  int v53; // [rsp+50h] [rbp-B0h] BYREF
  int v54; // [rsp+54h] [rbp-ACh] BYREF
  int v55; // [rsp+58h] [rbp-A8h] BYREF
  signed int v56; // [rsp+5Ch] [rbp-A4h] BYREF
  int v57; // [rsp+60h] [rbp-A0h] BYREF
  int v58; // [rsp+64h] [rbp-9Ch] BYREF
  int v59; // [rsp+68h] [rbp-98h] BYREF
  int v60; // [rsp+6Ch] [rbp-94h] BYREF
  int v61; // [rsp+70h] [rbp-90h] BYREF
  int v62; // [rsp+74h] [rbp-8Ch] BYREF
  int v63; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v64; // [rsp+7Ch] [rbp-84h] BYREF
  int v65; // [rsp+80h] [rbp-80h] BYREF
  int v66; // [rsp+84h] [rbp-7Ch] BYREF
  int v67; // [rsp+88h] [rbp-78h] BYREF
  _BYTE *v68; // [rsp+90h] [rbp-70h]
  __int64 v69; // [rsp+98h] [rbp-68h]
  __int64 v70; // [rsp+A0h] [rbp-60h]
  __int64 v71; // [rsp+A8h] [rbp-58h]
  _BYTE *v72; // [rsp+B0h] [rbp-50h]
  GUID Activity; // [rsp+B8h] [rbp-48h] BYREF
  GUID v74; // [rsp+C8h] [rbp-38h] BYREF
  GUID v75; // [rsp+D8h] [rbp-28h] BYREF
  GUID v76; // [rsp+E8h] [rbp-18h] BYREF
  GUID v77; // [rsp+F8h] [rbp-8h] BYREF
  GUID v78; // [rsp+108h] [rbp+8h] BYREF
  GUID v79; // [rsp+118h] [rbp+18h] BYREF
  GUID v80; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v81[5]; // [rsp+138h] [rbp+38h] BYREF
  _BYTE v82[32]; // [rsp+160h] [rbp+60h] BYREF
  char v83[32]; // [rsp+180h] [rbp+80h] BYREF
  int *v84; // [rsp+1A0h] [rbp+A0h]
  __int64 v85; // [rsp+1A8h] [rbp+A8h]
  int *v86; // [rsp+1B0h] [rbp+B0h]
  __int64 v87; // [rsp+1B8h] [rbp+B8h]
  int *v88; // [rsp+1C0h] [rbp+C0h]
  __int64 v89; // [rsp+1C8h] [rbp+C8h]
  int *v90; // [rsp+1D0h] [rbp+D0h]
  __int64 v91; // [rsp+1D8h] [rbp+D8h]
  char v92[32]; // [rsp+1E0h] [rbp+E0h] BYREF
  int *v93; // [rsp+200h] [rbp+100h]
  __int64 v94; // [rsp+208h] [rbp+108h]
  int *v95; // [rsp+210h] [rbp+110h]
  __int64 v96; // [rsp+218h] [rbp+118h]
  signed int *v97; // [rsp+220h] [rbp+120h]
  __int64 v98; // [rsp+228h] [rbp+128h]
  char v99[32]; // [rsp+230h] [rbp+130h] BYREF
  int *v100; // [rsp+250h] [rbp+150h]
  __int64 v101; // [rsp+258h] [rbp+158h]
  int *v102; // [rsp+260h] [rbp+160h]
  __int64 v103; // [rsp+268h] [rbp+168h]
  int *v104; // [rsp+270h] [rbp+170h]
  __int64 v105; // [rsp+278h] [rbp+178h]
  char v106[32]; // [rsp+280h] [rbp+180h] BYREF
  unsigned int *v107; // [rsp+2A0h] [rbp+1A0h]
  __int64 v108; // [rsp+2A8h] [rbp+1A8h]
  int *v109; // [rsp+2B0h] [rbp+1B0h]
  __int64 v110; // [rsp+2B8h] [rbp+1B8h]
  int *v111; // [rsp+2C0h] [rbp+1C0h]
  __int64 v112; // [rsp+2C8h] [rbp+1C8h]

  v71 = a5;
  v70 = a3;
  v69 = a1;
  v68 = a4;
  v72 = a6;
  v52 = 0;
  v51 = 0;
  memset(v81, 0, sizeof(v81));
  v9 = 128;
  if ( a2 )
  {
    v35 = *(_DWORD *)(a2 + 4);
    HIDWORD(v81[0]) = *(_DWORD *)(a2 + 16);
    v81[3] = *(_QWORD *)(a2 + 32);
    v50 = v35;
  }
  else
  {
    v50 = 0;
    v10 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _QWORD *, int *))(RssControl + 8);
    v53 = 40;
    HIDWORD(v81[0]) = 2;
    v11 = v10(a1, 0LL, 7LL, 66055LL, v81, &v53);
    v12 = v11;
    if ( v11 < 0 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 0x20) != 0 )
      {
        v36 = *(_DWORD *)(a3 + 52);
        *(_DWORD *)&Activity.Data4[4] = 0;
        *(_DWORD *)Activity.Data4 = v36;
        *(_QWORD *)&Activity.Data1 = RssGroupStartingIndex;
        McTemplateK0qqq((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &Activity, v36, 3u, v11);
      }
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
      {
        v54 = *(_DWORD *)(a3 + 52);
        v93 = &v54;
        v95 = &v55;
        v97 = &v56;
        v55 = 3;
        v56 = v12;
        v94 = 4LL;
        v96 = 4LL;
        v98 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D0DCD, v37, v38, 5u, (EVENT_DATA_DESCRIPTOR *)v92);
      }
      return 0;
    }
  }
  v13 = v50;
  v14 = RssQueryPortIndex(a1, v50, &Arg0);
  v17 = v14;
  if ( v14 < 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 0x20) != 0 )
    {
      v39 = *(_DWORD *)(a3 + 52);
      *(_DWORD *)&v74.Data4[4] = 0;
      *(_DWORD *)v74.Data4 = v39;
      *(_QWORD *)&v74.Data1 = RssGroupStartingIndex;
      McTemplateK0qqq((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v74, v39, 4u, v14);
    }
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
    {
      v57 = *(_DWORD *)(a3 + 52);
      v100 = &v57;
      v102 = &v58;
      v104 = &v59;
      v58 = 4;
      v59 = v17;
      v101 = 4LL;
      v103 = 4LL;
      v105 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D0D47, v40, v41, 5u, (EVENT_DATA_DESCRIPTOR *)v99);
    }
    return 0;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
  {
    LODWORD(pData) = HIDWORD(v81[0]);
    LODWORD(cData) = Arg0;
    WPP_SF_ddD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_196f39b6a9323483cea9120828c71952_Traceguids,
      v13,
      cData,
      pData);
  }
  v18 = RssAdapterList;
  v19 = (__int64)&unk_1C02023A4;
  if ( (__int64 *)RssAdapterList == &RssAdapterList )
  {
LABEL_11:
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      *(_QWORD *)&v76.Data1 = &unk_1C02023A4;
      *(_QWORD *)v76.Data4 = Arg0;
      LODWORD(cData) = 9;
      EtwEx_tidActivityInfo((__int64)&RssAdapterList, &ActivityStart, &v76, v16, cData);
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 0x10) != 0 )
    {
      *(_QWORD *)v77.Data4 = 0LL;
      cDataa = *(_DWORD *)(a3 + 52);
      *(_QWORD *)&v77.Data1 = &unk_1C02023A4;
      *(_DWORD *)v77.Data4 = Arg0;
      McTemplateK0qqqq(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        &RSS_PORT_CHANGE,
        &v77,
        Arg0,
        cDataa,
        v13,
        1);
    }
    v21 = v68;
    if ( !v68 )
    {
      PortRssInfo = RssQueryPortRssInfo(v69, v13, Arg0, 0LL, v82);
      v21 = v82;
      v17 = PortRssInfo;
      v68 = v82;
    }
    PoolWithTag = 0LL;
    v22 = 1;
    if ( v17 >= 0 )
    {
      v15 = *((unsigned int *)v21 + 1);
      v16 = *((_DWORD *)v21 + 1) & 1;
      v19 = (*((_DWORD *)v21 + 1) & 0x100) != 0 ? 0x300 : 0;
      if ( (v15 & 0x400) != 0 )
      {
        v19 = (unsigned int)v19 | 0x1C00;
      }
      else if ( (v15 & 0x200) != 0 )
      {
        v19 = (unsigned int)v19 | 0x1400;
      }
      v23 = v19 | 0x4100;
      if ( (v15 & 0x800) == 0 )
        v23 = v19;
      if ( (v15 & 0x2000) != 0 )
      {
        v23 |= 0x8C00u;
      }
      else if ( (v15 & 0x1000) != 0 )
      {
        v23 |= 0x8400u;
      }
      if ( (_DWORD)v16 && v23 )
      {
        v24 = v21[1] < 2u;
        v52 = v23 | v16;
        if ( !v24 )
        {
          if ( *((_WORD *)v21 + 8) < 0x80u )
            v9 = *((_WORD *)v21 + 8);
          v22 = 0;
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
            v17 = -1073741811;
          }
        }
        v25 = *((_DWORD *)v21 + 3);
        if ( v25 >= v9 )
          v25 = v9;
        v51 = v25;
      }
      else
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 0x10) != 0 )
        {
          *(_QWORD *)&v78.Data1 = &unk_1C02023A4;
          *(_QWORD *)v78.Data4 = Arg0;
          McTemplateK0q(
            (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
            &RSS_PORT_NOT_SUPPORTED,
            &v78,
            Arg0);
        }
        v17 = -1073741637;
      }
    }
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
    {
      v85 = 4LL;
      v87 = 4LL;
      v89 = 4LL;
      v60 = *(_DWORD *)(v70 + 52);
      v61 = v26[3];
      v62 = v26[2];
      v63 = v26[1];
      v84 = &v60;
      v86 = &v61;
      v88 = &v62;
      v90 = &v63;
      v91 = 4LL;
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_1C01D0CCB,
        (LPCGUID)v15,
        (LPCGUID)v16,
        6u,
        (EVENT_DATA_DESCRIPTOR *)v83);
    }
    if ( v17 >= 0 )
    {
      PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)512, v9 + 168LL, 0x41737352u);
      if ( !PoolWithTag )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 0x20) != 0 )
        {
          *(_DWORD *)&v79.Data4[4] = 0;
          *(_DWORD *)v79.Data4 = Arg0;
          *(_QWORD *)&v79.Data1 = &unk_1C02023A4;
          McTemplateK0qqq(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            &RSS_FAILURE,
            &v79,
            Arg0,
            1u,
            0xC0000017);
        }
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
        {
          v64 = Arg0;
          v107 = &v64;
          v109 = &v65;
          v111 = &v66;
          v65 = 1;
          v66 = -1073741801;
          v108 = 4LL;
          v110 = 4LL;
          v112 = 4LL;
          TlgWrite(
            (TraceLoggingHProvider)&hProvider,
            &unk_1C01D0D8A,
            (LPCGUID)v15,
            (LPCGUID)v16,
            5u,
            (EVENT_DATA_DESCRIPTOR *)v106);
        }
        v17 = -1073741801;
      }
      if ( v17 >= 0 )
      {
        v27 = v69;
        v28 = v50;
        v29 = v69;
        v30 = v50;
        *((_DWORD *)PoolWithTag + 31) = Arg0;
        if ( (int)RssUpdateAdapterProcessorInfo(v29, v30, PoolWithTag) >= 0 )
        {
          if ( v51 < PoolWithTag[161] )
            PoolWithTag[161] = v51;
          v31 = RssControl;
          *((_WORD *)PoolWithTag + 78) = 0;
          v32 = *(int (__fastcall **)(__int64, _QWORD, __int64, __int64, unsigned __int8 *, int *))(v31 + 8);
          v67 = 2;
          if ( v32(v27, v28, 7LL, 65808LL, PoolWithTag + 156, &v67) >= 0 )
          {
            *((_QWORD *)PoolWithTag + 12) = v70;
            *((_DWORD *)PoolWithTag + 32) = v28;
            *((_DWORD *)PoolWithTag + 34) = 1;
            KeInitializeSpinLock((PKSPIN_LOCK)PoolWithTag + 2);
            *((_DWORD *)PoolWithTag + 35) = v52;
            *((_DWORD *)PoolWithTag + 37) = 32 * v22;
            *((_QWORD *)PoolWithTag + 13) = 0LL;
            PoolWithTag[160] = 0;
            *((_DWORD *)PoolWithTag + 33) = 0;
            *((_QWORD *)PoolWithTag + 11) = 0LL;
            *((_WORD *)PoolWithTag + 60) = v9;
            *((_DWORD *)PoolWithTag + 36) = 11;
            RssInsertAdapter(PoolWithTag);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 0x10) != 0 )
            {
              *(_QWORD *)v80.Data4 = Arg0;
              *(_QWORD *)&v80.Data1 = &unk_1C02023A4;
              McTemplateK0q(
                (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
                &RSS_PORT_BIND_COMPLETE,
                &v80,
                Arg0);
            }
            goto LABEL_46;
          }
        }
      }
    }
    if ( PoolWithTag )
    {
      RssTraceAdapterActivityStop(Arg0, v19, v15, v16);
      ExFreePoolWithTag(PoolWithTag, 0x41737352u);
    }
    return 0;
  }
  while ( 1 )
  {
    PoolWithTag = (unsigned __int8 *)v18;
    if ( *(_DWORD *)(v18 + 124) == Arg0 )
      break;
    v18 = *(_QWORD *)v18;
    if ( (__int64 *)v18 == &RssAdapterList )
      goto LABEL_9;
  }
  _InterlockedAdd((volatile signed __int32 *)(v18 + 136), 1u);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 0x20) != 0 )
  {
    v42 = *(_QWORD *)(v18 + 96);
    *(_QWORD *)v75.Data4 = 0LL;
    pDataa = *(_DWORD *)(v18 + 128);
    *(_QWORD *)&v75.Data1 = &unk_1C02023A4;
    *(_DWORD *)v75.Data4 = Arg0;
    McTemplateK0qqqu(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&unk_1C02023A4,
      &v75,
      Arg0,
      *(_DWORD *)(v42 + 52),
      pDataa,
      1);
    v19 = (__int64)&unk_1C02023A4;
  }
LABEL_9:
  if ( (__int64 *)v18 == &RssAdapterList )
  {
    v13 = v50;
    goto LABEL_11;
  }
  v28 = v50;
LABEL_46:
  v33 = (_DWORD *)v71;
  *(_QWORD *)(v71 + 8) = PoolWithTag;
  *v33 = v28;
  if ( (unsigned __int8)RssUpdateAdapterLinkSpeed(PoolWithTag, v81)
    && ((*((_DWORD *)PoolWithTag + 38) - 2) & 0xFFFFFFFD) != 0 )
  {
    *v72 = 1;
  }
  if ( HIDWORD(v81[0]) == 1 && ((*((_DWORD *)PoolWithTag + 38) - 2) & 0xFFFFFFFD) == 0 )
    RssStartStaticAdapter(PoolWithTag);
  return 1;
}
