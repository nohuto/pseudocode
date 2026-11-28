/*
 * XREFs of RssFindOrCreateAdapter @ 0x1C022C51C
 * Callers:
 *     RssControlAddInterface @ 0x1C022CD40 (RssControlAddInterface.c)
 *     RssRefreshPortPresence @ 0x1C02379F4 (RssRefreshPortPresence.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C004073C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C00AD6AC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     EtwEx_tidActivityInfo @ 0x1C0138D24 (EtwEx_tidActivityInfo.c)
 *     WPP_SF_DDd @ 0x1C014377C (WPP_SF_DDd.c)
 *     McTemplateK0qqqq @ 0x1C014E8E4 (McTemplateK0qqqq.c)
 *     McTemplateK0q @ 0x1C014EB9C (McTemplateK0q.c)
 *     McTemplateK0qqq @ 0x1C01719DC (McTemplateK0qqq.c)
 *     RssTraceAdapterActivityStop @ 0x1C01BBB34 (RssTraceAdapterActivityStop.c)
 *     McTemplateK0qqqu @ 0x1C01BBED0 (McTemplateK0qqqu.c)
 *     RssUpdateAdapterProcessorInfo @ 0x1C022C9EC (RssUpdateAdapterProcessorInfo.c)
 *     RssQueryPortRssInfo @ 0x1C022D108 (RssQueryPortRssInfo.c)
 *     RssQueryPortIndex @ 0x1C022D234 (RssQueryPortIndex.c)
 *     RssUpdateAdapterLinkSpeed @ 0x1C0258008 (RssUpdateAdapterLinkSpeed.c)
 *     RssStartStaticAdapter @ 0x1C02580CC (RssStartStaticAdapter.c)
 *     RssInsertAdapter @ 0x1C0258170 (RssInsertAdapter.c)
 */

char __fastcall RssFindOrCreateAdapter(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5, _BYTE *a6)
{
  unsigned __int16 v9; // r12
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64, __int64, _QWORD *, int *); // rax
  signed int v11; // ebx
  unsigned int v12; // ebx
  signed int v13; // eax
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // r13d
  __int64 v17; // rsi
  __int64 v18; // rdx
  unsigned __int8 *v19; // rbx
  _QWORD *v20; // r10
  int v21; // r15d
  int v22; // ecx
  bool v23; // cf
  unsigned int v24; // ecx
  _DWORD *v25; // r10
  unsigned __int8 *PoolWithTag; // rax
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
  int v43; // eax
  int PortRssInfo; // eax
  __int16 i; // ax
  __int64 cData; // [rsp+20h] [rbp-E0h]
  char cDataa; // [rsp+20h] [rbp-E0h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+28h] [rbp-D8h]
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
  _QWORD *v68; // [rsp+90h] [rbp-70h]
  __int64 v69; // [rsp+98h] [rbp-68h]
  __int64 v70; // [rsp+A0h] [rbp-60h]
  __int64 v71; // [rsp+A8h] [rbp-58h]
  _BYTE *v72; // [rsp+B0h] [rbp-50h]
  GUID v73; // [rsp+B8h] [rbp-48h] BYREF
  GUID v74; // [rsp+C8h] [rbp-38h] BYREF
  GUID v75; // [rsp+D8h] [rbp-28h] BYREF
  GUID v76; // [rsp+E8h] [rbp-18h] BYREF
  GUID v77; // [rsp+F8h] [rbp-8h] BYREF
  GUID Activity; // [rsp+108h] [rbp+8h] BYREF
  GUID v79; // [rsp+118h] [rbp+18h] BYREF
  GUID v80; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v81[2]; // [rsp+138h] [rbp+38h] BYREF
  int v82; // [rsp+148h] [rbp+48h]
  _QWORD v83[6]; // [rsp+150h] [rbp+50h] BYREF
  char v84[32]; // [rsp+180h] [rbp+80h] BYREF
  int *v85; // [rsp+1A0h] [rbp+A0h]
  __int64 v86; // [rsp+1A8h] [rbp+A8h]
  int *v87; // [rsp+1B0h] [rbp+B0h]
  __int64 v88; // [rsp+1B8h] [rbp+B8h]
  int *v89; // [rsp+1C0h] [rbp+C0h]
  __int64 v90; // [rsp+1C8h] [rbp+C8h]
  int *v91; // [rsp+1D0h] [rbp+D0h]
  __int64 v92; // [rsp+1D8h] [rbp+D8h]
  char v93[32]; // [rsp+1E0h] [rbp+E0h] BYREF
  int *v94; // [rsp+200h] [rbp+100h]
  __int64 v95; // [rsp+208h] [rbp+108h]
  int *v96; // [rsp+210h] [rbp+110h]
  __int64 v97; // [rsp+218h] [rbp+118h]
  signed int *v98; // [rsp+220h] [rbp+120h]
  __int64 v99; // [rsp+228h] [rbp+128h]
  char v100[32]; // [rsp+230h] [rbp+130h] BYREF
  int *v101; // [rsp+250h] [rbp+150h]
  __int64 v102; // [rsp+258h] [rbp+158h]
  int *v103; // [rsp+260h] [rbp+160h]
  __int64 v104; // [rsp+268h] [rbp+168h]
  int *v105; // [rsp+270h] [rbp+170h]
  __int64 v106; // [rsp+278h] [rbp+178h]
  char v107[32]; // [rsp+280h] [rbp+180h] BYREF
  unsigned int *v108; // [rsp+2A0h] [rbp+1A0h]
  __int64 v109; // [rsp+2A8h] [rbp+1A8h]
  int *v110; // [rsp+2B0h] [rbp+1B0h]
  __int64 v111; // [rsp+2B8h] [rbp+1B8h]
  int *v112; // [rsp+2C0h] [rbp+1C0h]
  __int64 v113; // [rsp+2C8h] [rbp+1C8h]

  v71 = a5;
  v70 = a3;
  v69 = a1;
  v68 = a4;
  v72 = a6;
  v52 = 0;
  v51 = 0;
  memset(v83, 0, 0x28uLL);
  v9 = 128;
  if ( a2 )
  {
    v35 = *(_DWORD *)(a2 + 4);
    HIDWORD(v83[0]) = *(_DWORD *)(a2 + 16);
    v83[3] = *(_QWORD *)(a2 + 32);
    v50 = v35;
  }
  else
  {
    v50 = 0;
    v10 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _QWORD *, int *))(RssControl + 8);
    v53 = 40;
    HIDWORD(v83[0]) = 2;
    v11 = v10(a1, 0LL, 7LL, 66055LL, v83, &v53);
    if ( v11 < 0 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC96 & 0x20) != 0 )
      {
        v36 = *(_DWORD *)(a3 + 52);
        *(_QWORD *)&Activity.Data1 = RssGroupStartingIndex;
        *(_DWORD *)&Activity.Data4[4] = 0;
        *(_DWORD *)Activity.Data4 = v36;
        McTemplateK0qqq((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &Activity, v36, 3u, v11);
      }
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
      {
        v54 = *(_DWORD *)(a3 + 52);
        v94 = &v54;
        v96 = &v55;
        v98 = &v56;
        v55 = 3;
        v56 = v11;
        v95 = 4LL;
        v97 = 4LL;
        v99 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D2FB9, v37, v38, 5u, (EVENT_DATA_DESCRIPTOR *)v93);
      }
      return 0;
    }
  }
  v12 = v50;
  v13 = RssQueryPortIndex(a1, v50, &Arg0);
  v15 = 0LL;
  v16 = v13;
  if ( v13 < 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC96 & 0x20) != 0 )
    {
      *(_DWORD *)&v79.Data4[4] = 0;
      v39 = *(_DWORD *)(a3 + 52);
      *(_QWORD *)&v79.Data1 = RssGroupStartingIndex;
      *(_DWORD *)v79.Data4 = v39;
      McTemplateK0qqq((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v79, v39, 4u, v13);
    }
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
    {
      v57 = *(_DWORD *)(a3 + 52);
      v101 = &v57;
      v103 = &v58;
      v105 = &v59;
      v58 = 4;
      v59 = v16;
      v102 = 4LL;
      v104 = 4LL;
      v106 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D2EFA, v40, v41, 5u, (EVENT_DATA_DESCRIPTOR *)v100);
    }
    return 0;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
  {
    LODWORD(pData) = HIDWORD(v83[0]);
    LODWORD(cData) = Arg0;
    WPP_SF_DDd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_196f39b6a9323483cea9120828c71952_Traceguids,
      v12,
      cData,
      pData);
    v15 = 0LL;
  }
  v17 = RssAdapterList;
  v18 = (__int64)&unk_1C02062A4;
  if ( (__int64 *)RssAdapterList == &RssAdapterList )
  {
LABEL_11:
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      *(_QWORD *)&v74.Data1 = &unk_1C02062A4;
      *(_QWORD *)v74.Data4 = Arg0;
      LODWORD(cData) = 9;
      EtwEx_tidActivityInfo((__int64)&RssAdapterList, &ActivityStart, &v74, v15, cData);
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      *(_QWORD *)&v75.Data1 = 0LL;
      *(_QWORD *)v75.Data4 = 0LL;
      if ( (byte_1C020AC96 & 0x10) != 0 )
      {
        cDataa = *(_DWORD *)(a3 + 52);
        *(_QWORD *)&v75.Data1 = &unk_1C02062A4;
        *(_QWORD *)v75.Data4 = Arg0;
        McTemplateK0qqqq(
          (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
          &RSS_PORT_CHANGE,
          &v75,
          Arg0,
          cDataa,
          v12,
          1);
      }
    }
    v20 = v68;
    v81[0] = 0LL;
    v81[1] = 0LL;
    v82 = 0;
    if ( !v68 )
    {
      PortRssInfo = RssQueryPortRssInfo(v69, v12, Arg0, 0LL, v81);
      v20 = v81;
      v16 = PortRssInfo;
      v68 = v81;
    }
    v19 = 0LL;
    v21 = 1;
    if ( v16 >= 0 )
    {
      v14 = *((unsigned int *)v20 + 1);
      v15 = *((_DWORD *)v20 + 1) & 1;
      v18 = (*((_DWORD *)v20 + 1) & 0x100) != 0 ? 0x300 : 0;
      if ( (v14 & 0x400) != 0 )
      {
        v18 = (unsigned int)v18 | 0x1C00;
      }
      else if ( (v14 & 0x200) != 0 )
      {
        v18 = (unsigned int)v18 | 0x1400;
      }
      v22 = v18 | 0x4100;
      if ( (v14 & 0x800) == 0 )
        v22 = v18;
      if ( (v14 & 0x2000) != 0 )
      {
        v22 |= 0x8C00u;
      }
      else if ( (v14 & 0x1000) != 0 )
      {
        v22 |= 0x8400u;
      }
      if ( (_DWORD)v15 && v22 )
      {
        v23 = *((_BYTE *)v20 + 1) < 2u;
        v52 = v22 | v15;
        if ( !v23 )
        {
          if ( *((_WORD *)v20 + 8) < 0x80u )
            v9 = *((_WORD *)v20 + 8);
          v21 = 0;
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
        v24 = *((_DWORD *)v20 + 3);
        if ( v24 >= v9 )
          v24 = v9;
        v51 = v24;
      }
      else
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          *(_QWORD *)&v76.Data1 = 0LL;
          *(_QWORD *)v76.Data4 = 0LL;
          if ( (byte_1C020AC96 & 0x10) != 0 )
          {
            *(_QWORD *)v76.Data4 = Arg0;
            *(_QWORD *)&v76.Data1 = &unk_1C02062A4;
            McTemplateK0q(
              (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
              &RSS_PORT_NOT_SUPPORTED,
              &v76,
              Arg0);
          }
        }
        v16 = -1073741637;
      }
    }
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
    {
      v86 = 4LL;
      v88 = 4LL;
      v90 = 4LL;
      v60 = *(_DWORD *)(v70 + 52);
      v61 = v25[3];
      v62 = v25[2];
      v63 = v25[1];
      v85 = &v60;
      v87 = &v61;
      v89 = &v62;
      v91 = &v63;
      v92 = 4LL;
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_1C01D2F3D,
        (LPCGUID)v14,
        (LPCGUID)v15,
        6u,
        (EVENT_DATA_DESCRIPTOR *)v84);
    }
    if ( v16 >= 0 )
    {
      PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)512, v9 + 168LL, 0x41737352u);
      v15 = 0LL;
      v19 = PoolWithTag;
      if ( !PoolWithTag )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          *(_QWORD *)&v77.Data1 = 0LL;
          *(_QWORD *)v77.Data4 = 0LL;
          if ( (byte_1C020AC96 & 0x20) != 0 )
          {
            *(_DWORD *)&v77.Data4[4] = 0;
            *(_QWORD *)&v77.Data1 = &unk_1C02062A4;
            *(_DWORD *)v77.Data4 = Arg0;
            McTemplateK0qqq(
              (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
              &RSS_FAILURE,
              &v77,
              Arg0,
              1u,
              0xC0000017);
          }
        }
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
        {
          v64 = Arg0;
          v108 = &v64;
          v110 = &v65;
          v112 = &v66;
          v65 = 1;
          v66 = -1073741801;
          v109 = 4LL;
          v111 = 4LL;
          v113 = 4LL;
          TlgWrite(
            (TraceLoggingHProvider)&hProvider,
            &unk_1C01D2EB7,
            (LPCGUID)v14,
            (LPCGUID)v15,
            5u,
            (EVENT_DATA_DESCRIPTOR *)v107);
        }
        v16 = -1073741801;
      }
      if ( v16 >= 0 )
      {
        v27 = v69;
        v28 = v50;
        v29 = v69;
        v30 = v50;
        *((_DWORD *)v19 + 31) = Arg0;
        if ( (int)RssUpdateAdapterProcessorInfo(v29, v30, v19, v15) >= 0 )
        {
          if ( v51 < v19[161] )
            v19[161] = v51;
          v31 = RssControl;
          *((_WORD *)v19 + 78) = 0;
          v32 = *(int (__fastcall **)(__int64, _QWORD, __int64, __int64, unsigned __int8 *, int *))(v31 + 8);
          v67 = 2;
          if ( v32(v27, v28, 7LL, 65808LL, v19 + 156, &v67) >= 0 )
          {
            *((_QWORD *)v19 + 12) = v70;
            *((_DWORD *)v19 + 32) = v28;
            *((_DWORD *)v19 + 34) = 1;
            KeInitializeSpinLock((PKSPIN_LOCK)v19 + 2);
            *((_DWORD *)v19 + 35) = v52;
            *((_DWORD *)v19 + 37) = 32 * v21;
            *((_QWORD *)v19 + 13) = 0LL;
            v19[160] = 0;
            *((_DWORD *)v19 + 33) = 0;
            *((_QWORD *)v19 + 11) = 0LL;
            *((_WORD *)v19 + 60) = v9;
            *((_DWORD *)v19 + 36) = 11;
            RssInsertAdapter(v19);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC96 & 0x10) != 0 )
            {
              *(_QWORD *)&v80.Data1 = &unk_1C02062A4;
              *(_DWORD *)&v80.Data4[4] = 0;
              *(_DWORD *)v80.Data4 = Arg0;
              McTemplateK0q(
                (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
                &RSS_PORT_BIND_COMPLETE,
                &v80,
                Arg0);
            }
            goto LABEL_50;
          }
        }
      }
    }
    if ( v19 )
    {
      RssTraceAdapterActivityStop(Arg0, v18, v14, v15);
      ExFreePoolWithTag(v19, 0x41737352u);
    }
    return 0;
  }
  while ( 1 )
  {
    v19 = (unsigned __int8 *)v17;
    if ( *(_DWORD *)(v17 + 124) == Arg0 )
      break;
    v17 = *(_QWORD *)v17;
    if ( (__int64 *)v17 == &RssAdapterList )
      goto LABEL_9;
  }
  _InterlockedAdd((volatile signed __int32 *)(v17 + 136), 1u);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    *(_QWORD *)&v73.Data1 = 0LL;
    *(_QWORD *)v73.Data4 = 0LL;
    if ( (byte_1C020AC96 & 0x20) != 0 )
    {
      v42 = *(_QWORD *)(v17 + 96);
      v43 = *(_DWORD *)(v17 + 128);
      *(_QWORD *)&v73.Data1 = &unk_1C02062A4;
      *(_QWORD *)v73.Data4 = Arg0;
      McTemplateK0qqqu(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&unk_1C02062A4,
        &v73,
        Arg0,
        *(_DWORD *)(v42 + 52),
        v43,
        1);
      v18 = (__int64)&unk_1C02062A4;
    }
  }
LABEL_9:
  if ( (__int64 *)v17 == &RssAdapterList )
  {
    v12 = v50;
    goto LABEL_11;
  }
  v28 = v50;
LABEL_50:
  v33 = (_DWORD *)v71;
  *(_QWORD *)(v71 + 8) = v19;
  *v33 = v28;
  if ( (unsigned __int8)RssUpdateAdapterLinkSpeed(v19, v83) && ((*((_DWORD *)v19 + 38) - 2) & 0xFFFFFFFD) != 0 )
    *v72 = 1;
  if ( HIDWORD(v83[0]) == 1 && ((*((_DWORD *)v19 + 38) - 2) & 0xFFFFFFFD) == 0 )
    RssStartStaticAdapter(v19);
  return 1;
}
