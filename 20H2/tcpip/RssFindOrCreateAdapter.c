/*
 * XREFs of RssFindOrCreateAdapter @ 0x1C0235F90
 * Callers:
 *     RssControlAddInterface @ 0x1C02352A0 (RssControlAddInterface.c)
 *     RssRefreshPortPresence @ 0x1C02370AC (RssRefreshPortPresence.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C00060D8 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00FD5B4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     WPP_SF_DDd @ 0x1C010D098 (WPP_SF_DDd.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C011AE60 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     McTemplateK0q_EtwWriteTransfer @ 0x1C011B224 (McTemplateK0q_EtwWriteTransfer.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0146E60 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     RssTraceAdapterActivityStop @ 0x1C01B077C (RssTraceAdapterActivityStop.c)
 *     McTemplateK0qqqu_EtwWriteTransfer @ 0x1C01B0A64 (McTemplateK0qqqu_EtwWriteTransfer.c)
 *     RssTraceAdapterActivityStart @ 0x1C01B0B24 (RssTraceAdapterActivityStart.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01B3C40 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     RssQueryPortIndex @ 0x1C0236C38 (RssQueryPortIndex.c)
 *     RssQueryPortRssInfo @ 0x1C0236E30 (RssQueryPortRssInfo.c)
 *     RssUpdateAdapterProcessorInfo @ 0x1C023769C (RssUpdateAdapterProcessorInfo.c)
 *     RssStartStaticAdapter @ 0x1C0258008 (RssStartStaticAdapter.c)
 *     RssUpdateAdapterLinkSpeed @ 0x1C0258068 (RssUpdateAdapterLinkSpeed.c)
 *     RssInsertAdapter @ 0x1C025AE48 (RssInsertAdapter.c)
 */

char __fastcall RssFindOrCreateAdapter(__int64 a1, __int64 a2, __int64 a3, __int128 *a4, __int64 a5, _BYTE *a6)
{
  unsigned __int16 v8; // r15
  unsigned int v9; // ebx
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64, __int64, __int128 *, int *); // rax
  int v11; // ebx
  int v12; // r9d
  unsigned __int8 *v13; // rdx
  _EVENT_DATA_DESCRIPTOR *v14; // rax
  int v15; // eax
  __int64 v16; // r8
  __int64 v17; // r9
  int PortRssInfo; // r13d
  int v19; // r9d
  __int64 v20; // rsi
  void *v21; // rdx
  unsigned __int8 *v22; // rbx
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // r8
  __int128 *v27; // rax
  int v28; // r12d
  int v29; // r12d
  int v30; // esi
  int v31; // ebx
  __int16 i; // ax
  unsigned int v33; // ecx
  _DWORD *v34; // r9
  __int64 v35; // r9
  unsigned __int8 *PoolWithTag; // rax
  __int64 v37; // r14
  unsigned int v38; // esi
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rax
  int (__fastcall *v42)(__int64, _QWORD, __int64, __int64, unsigned __int8 *, int *); // rax
  _DWORD *v43; // rax
  ULONG v45[2]; // [rsp+20h] [rbp-E0h]
  char v46; // [rsp+20h] [rbp-E0h]
  PEVENT_DATA_DESCRIPTOR v47; // [rsp+28h] [rbp-D8h]
  unsigned int v48; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v49; // [rsp+44h] [rbp-BCh]
  int v50; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v51; // [rsp+4Ch] [rbp-B4h]
  int v52; // [rsp+50h] [rbp-B0h]
  __int128 *v53; // [rsp+58h] [rbp-A8h]
  int v54; // [rsp+60h] [rbp-A0h] BYREF
  int v55; // [rsp+64h] [rbp-9Ch] BYREF
  int v56; // [rsp+68h] [rbp-98h] BYREF
  int v57; // [rsp+6Ch] [rbp-94h] BYREF
  int v58; // [rsp+70h] [rbp-90h] BYREF
  int v59; // [rsp+74h] [rbp-8Ch] BYREF
  int v60; // [rsp+78h] [rbp-88h] BYREF
  int v61; // [rsp+7Ch] [rbp-84h] BYREF
  int v62; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v63; // [rsp+84h] [rbp-7Ch] BYREF
  int v64; // [rsp+88h] [rbp-78h] BYREF
  int v65; // [rsp+8Ch] [rbp-74h] BYREF
  int v66; // [rsp+90h] [rbp-70h] BYREF
  int v67; // [rsp+94h] [rbp-6Ch] BYREF
  __int64 v68; // [rsp+98h] [rbp-68h]
  __int64 v69; // [rsp+A0h] [rbp-60h]
  __int64 v70; // [rsp+A8h] [rbp-58h]
  _BYTE *v71; // [rsp+B0h] [rbp-50h]
  GUID v72; // [rsp+B8h] [rbp-48h] BYREF
  GUID v73; // [rsp+C8h] [rbp-38h] BYREF
  GUID v74; // [rsp+D8h] [rbp-28h] BYREF
  GUID v75; // [rsp+E8h] [rbp-18h] BYREF
  GUID v76; // [rsp+F8h] [rbp-8h] BYREF
  GUID v77; // [rsp+108h] [rbp+8h] BYREF
  GUID v78; // [rsp+118h] [rbp+18h] BYREF
  __int128 v79; // [rsp+128h] [rbp+28h] BYREF
  __int128 v80; // [rsp+138h] [rbp+38h]
  __int64 v81; // [rsp+148h] [rbp+48h]
  __int128 v82; // [rsp+150h] [rbp+50h] BYREF
  int v83; // [rsp+160h] [rbp+60h]
  char v84[32]; // [rsp+170h] [rbp+70h] BYREF
  int *v85; // [rsp+190h] [rbp+90h]
  __int64 v86; // [rsp+198h] [rbp+98h]
  int *v87; // [rsp+1A0h] [rbp+A0h]
  __int64 v88; // [rsp+1A8h] [rbp+A8h]
  int *v89; // [rsp+1B0h] [rbp+B0h]
  __int64 v90; // [rsp+1B8h] [rbp+B8h]
  int *v91; // [rsp+1C0h] [rbp+C0h]
  __int64 v92; // [rsp+1C8h] [rbp+C8h]
  char v93; // [rsp+1D0h] [rbp+D0h] BYREF
  int *v94; // [rsp+1F0h] [rbp+F0h]
  __int64 v95; // [rsp+1F8h] [rbp+F8h]
  int *v96; // [rsp+200h] [rbp+100h]
  __int64 v97; // [rsp+208h] [rbp+108h]
  int *v98; // [rsp+210h] [rbp+110h]
  __int64 v99; // [rsp+218h] [rbp+118h]
  char v100; // [rsp+220h] [rbp+120h] BYREF
  int *v101; // [rsp+240h] [rbp+140h]
  __int64 v102; // [rsp+248h] [rbp+148h]
  int *v103; // [rsp+250h] [rbp+150h]
  __int64 v104; // [rsp+258h] [rbp+158h]
  int *v105; // [rsp+260h] [rbp+160h]
  __int64 v106; // [rsp+268h] [rbp+168h]
  char v107[32]; // [rsp+270h] [rbp+170h] BYREF
  unsigned int *v108; // [rsp+290h] [rbp+190h]
  __int64 v109; // [rsp+298h] [rbp+198h]
  int *v110; // [rsp+2A0h] [rbp+1A0h]
  __int64 v111; // [rsp+2A8h] [rbp+1A8h]
  int *v112; // [rsp+2B0h] [rbp+1B0h]
  __int64 v113; // [rsp+2B8h] [rbp+1B8h]

  v70 = a5;
  v71 = a6;
  v53 = a4;
  v69 = a3;
  v8 = 128;
  v68 = a1;
  v52 = 0;
  v51 = 0;
  v81 = 0LL;
  v48 = 0;
  v79 = 0LL;
  v80 = 0LL;
  if ( a2 )
  {
    v9 = *(_DWORD *)(a2 + 4);
    DWORD1(v79) = *(_DWORD *)(a2 + 16);
    *((_QWORD *)&v80 + 1) = *(_QWORD *)(a2 + 32);
    v49 = v9;
  }
  else
  {
    v49 = 0;
    v10 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int128 *, int *))(RssControl + 8);
    v67 = 40;
    DWORD1(v79) = 2;
    v11 = v10(a1, 0LL, 7LL, 66055LL, &v79, &v67);
    if ( v11 < 0 )
    {
      if ( dword_1C0200D24 == 1 && (byte_1C0208D86 & 0x20) != 0 )
      {
        v12 = *(_DWORD *)(a3 + 52);
        *(_QWORD *)&v75.Data1 = RssGroupStartingIndex;
        *(_DWORD *)&v75.Data4[4] = 0;
        *(_DWORD *)v75.Data4 = v12;
        McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v75, v12, 3, v11);
      }
      if ( (unsigned int)dword_1C0200D50 <= 5 || !tlgKeywordOn((__int64)&dword_1C0200D50, 0x200000000000LL) )
        return 0;
      v13 = (unsigned __int8 *)&unk_1C01D16F9;
      v54 = *(_DWORD *)(a3 + 52);
      v94 = &v54;
      v96 = &v55;
      v98 = &v56;
      v14 = (_EVENT_DATA_DESCRIPTOR *)&v93;
      v95 = 4LL;
      v55 = 3;
      v97 = 4LL;
      v56 = v11;
      v99 = 4LL;
      goto LABEL_18;
    }
    v9 = 0;
  }
  v15 = RssQueryPortIndex(a1, v9, &v48);
  v17 = 0LL;
  PortRssInfo = v15;
  if ( v15 < 0 )
  {
    if ( dword_1C0200D24 == 1 && (byte_1C0208D86 & 0x20) != 0 )
    {
      *(_DWORD *)&v76.Data4[4] = 0;
      v19 = *(_DWORD *)(a3 + 52);
      *(_QWORD *)&v76.Data1 = RssGroupStartingIndex;
      *(_DWORD *)v76.Data4 = v19;
      McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v76, v19, 4, v15);
    }
    if ( (unsigned int)dword_1C0200D50 <= 5 || !tlgKeywordOn((__int64)&dword_1C0200D50, 0x200000000000LL) )
      return 0;
    v13 = (unsigned __int8 *)&dword_1C01D173C;
    v57 = *(_DWORD *)(a3 + 52);
    v101 = &v57;
    v103 = &v58;
    v105 = &v50;
    v14 = (_EVENT_DATA_DESCRIPTOR *)&v100;
    v102 = 4LL;
    v58 = 4;
    v104 = 4LL;
    v50 = PortRssInfo;
    v106 = 4LL;
LABEL_18:
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C0200D50, v13, 0LL, 0LL, 5u, v14);
    return 0;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
  {
    LODWORD(v47) = DWORD1(v79);
    v45[0] = v48;
    WPP_SF_DDd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_8ff48eb763ec302b269212b2b311a108_Traceguids,
      v9,
      *(_QWORD *)v45,
      v47);
    v17 = 0LL;
  }
  v20 = RssAdapterList;
  v21 = &unk_1C0204404;
  if ( (__int64 *)RssAdapterList != &RssAdapterList )
  {
    while ( 1 )
    {
      v22 = (unsigned __int8 *)v20;
      if ( *(_DWORD *)(v20 + 124) == v48 )
        break;
      v20 = *(_QWORD *)v20;
      if ( (__int64 *)v20 == &RssAdapterList )
        goto LABEL_30;
    }
    _InterlockedAdd((volatile signed __int32 *)(v20 + 136), 1u);
    if ( dword_1C0200D24 == 1 && (byte_1C0208D86 & 0x20) != 0 )
    {
      v23 = *(_QWORD *)(v20 + 96);
      v24 = *(_DWORD *)(v20 + 128);
      *(_DWORD *)&v77.Data4[4] = 0;
      *(_QWORD *)&v77.Data1 = &unk_1C0204404;
      *(_DWORD *)v77.Data4 = v48;
      McTemplateK0qqqu_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&unk_1C0204404,
        &v77,
        v48,
        *(_DWORD *)(v23 + 52),
        v24,
        1);
    }
LABEL_30:
    if ( (__int64 *)v20 != &RssAdapterList )
    {
      v38 = v49;
      goto LABEL_87;
    }
    v9 = v49;
  }
  RssTraceAdapterActivityStart(v48, (__int64)v21, v16, v17);
  if ( dword_1C0200D24 == 1 )
  {
    v72 = 0LL;
    if ( (byte_1C0208D86 & 0x10) != 0 )
    {
      *(_QWORD *)&v72.Data1 = &unk_1C0204404;
      v46 = *(_DWORD *)(a3 + 52);
      *(_QWORD *)v72.Data4 = v48;
      McTemplateK0qqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_PORT_CHANGE, &v72, v48, v46, v9, 1);
    }
  }
  v83 = 0;
  v27 = v53;
  v82 = 0LL;
  if ( !v53 )
  {
    PortRssInfo = RssQueryPortRssInfo(v68, v9, v48, 0, (__int64)&v82);
    v27 = &v82;
    v53 = &v82;
  }
  v28 = 1;
  if ( PortRssInfo >= 0 )
  {
    v29 = *((_DWORD *)v27 + 1);
    v50 = v29 & 1;
    v30 = (v29 & 0x100) != 0 ? 0x300 : 0;
    if ( (v29 & 0x600) != 0 )
    {
      v30 |= 0x1400u;
      if ( (v29 & 0x200) == 0 )
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Adapter advertises only TCP/IPv6 extension support");
    }
    v31 = v30 | 0x4100;
    if ( (v29 & 0x800) == 0 )
      v31 = v30;
    if ( (v29 & 0x3000) != 0 )
    {
      v31 |= 0x8400u;
      if ( (v29 & 0x1000) == 0 )
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Adapter advertises only UDP/IPv6 extension support");
    }
    if ( v50 && v31 )
    {
      v52 = v31 | v50;
      v28 = 1;
      if ( *((_BYTE *)v53 + 1) >= 2u )
      {
        if ( *((_WORD *)v53 + 8) < 0x80u )
          v8 = *((_WORD *)v53 + 8);
        v28 = 0;
        if ( v8 )
        {
          if ( ((unsigned __int16)(v8 - 1) & v8) != 0 )
          {
            for ( i = 1; ; i *= 2 )
            {
              v8 >>= 1;
              if ( !v8 )
                break;
            }
            v8 = i;
          }
        }
        else
        {
          PortRssInfo = -1073741811;
        }
      }
      v33 = *((_DWORD *)v53 + 3);
      if ( v33 >= v8 )
        v33 = v8;
      v51 = v33;
    }
    else
    {
      if ( dword_1C0200D24 == 1 )
      {
        v73 = 0LL;
        if ( (byte_1C0208D86 & 0x10) != 0 )
        {
          *(_QWORD *)&v73.Data1 = &unk_1C0204404;
          *(_QWORD *)v73.Data4 = v48;
          McTemplateK0q_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_PORT_NOT_SUPPORTED, &v73, v48);
        }
      }
      PortRssInfo = -1073741637;
      v28 = 1;
    }
  }
  if ( (unsigned int)dword_1C0200D50 > 5 && tlgKeywordOn((__int64)&dword_1C0200D50, 0x200000000000LL) )
  {
    v86 = 4LL;
    v88 = 4LL;
    v90 = 4LL;
    v59 = *(_DWORD *)(v69 + 52);
    v85 = &v59;
    v60 = v34[3];
    v87 = &v60;
    v61 = v34[2];
    v89 = &v61;
    v62 = v34[1];
    v91 = &v62;
    v92 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1C0200D50,
      (unsigned __int8 *)dword_1C01D163A,
      0LL,
      0LL,
      6u,
      (PEVENT_DATA_DESCRIPTOR)v84);
  }
  v35 = 0LL;
  if ( PortRssInfo < 0 )
  {
    v22 = 0LL;
  }
  else
  {
    PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)512, v8 + 168LL, 0x41737352u);
    v35 = 0LL;
    v22 = PoolWithTag;
    if ( !PoolWithTag )
    {
      if ( dword_1C0200D24 == 1 )
      {
        v74 = 0LL;
        if ( (byte_1C0208D86 & 0x20) != 0 )
        {
          *(_QWORD *)&v74.Data1 = &unk_1C0204404;
          *(_QWORD *)v74.Data4 = v48;
          McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v74, v48, 1, 23);
        }
      }
      if ( (unsigned int)dword_1C0200D50 > 5 && tlgKeywordOn((__int64)&dword_1C0200D50, 0x200000000000LL) )
      {
        v63 = v48;
        v109 = 4LL;
        v108 = &v63;
        v64 = 1;
        v110 = &v64;
        v111 = 4LL;
        v112 = &v65;
        v65 = -1073741801;
        v113 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_1C0200D50,
          (unsigned __int8 *)dword_1C01D16B6,
          0LL,
          0LL,
          5u,
          (PEVENT_DATA_DESCRIPTOR)v107);
      }
      PortRssInfo = -1073741801;
    }
  }
  if ( PortRssInfo < 0 )
    goto LABEL_94;
  v37 = v68;
  v38 = v49;
  v39 = v68;
  v40 = v49;
  *((_DWORD *)v22 + 31) = v48;
  if ( (int)RssUpdateAdapterProcessorInfo(v39, v40, v22, v35) < 0 )
    goto LABEL_94;
  if ( v51 < v22[161] )
    v22[161] = v51;
  v41 = RssControl;
  *((_WORD *)v22 + 78) = 0;
  v42 = *(int (__fastcall **)(__int64, _QWORD, __int64, __int64, unsigned __int8 *, int *))(v41 + 8);
  v66 = 2;
  if ( v42(v37, v38, 7LL, 65808LL, v22 + 156, &v66) < 0 )
  {
LABEL_94:
    if ( v22 )
    {
      RssTraceAdapterActivityStop(v48, v25, v26, v35);
      ExFreePoolWithTag(v22, 0x41737352u);
    }
    return 0;
  }
  *((_QWORD *)v22 + 12) = v69;
  *((_DWORD *)v22 + 32) = v38;
  *((_DWORD *)v22 + 34) = 1;
  KeInitializeSpinLock((PKSPIN_LOCK)v22 + 2);
  *((_DWORD *)v22 + 35) = v52;
  *((_DWORD *)v22 + 37) = 32 * v28;
  *((_QWORD *)v22 + 13) = 0LL;
  v22[160] = 0;
  *((_DWORD *)v22 + 33) = 0;
  *((_QWORD *)v22 + 11) = 0LL;
  *((_WORD *)v22 + 60) = v8;
  *((_DWORD *)v22 + 36) = 11;
  RssInsertAdapter(v22);
  if ( dword_1C0200D24 == 1 && (byte_1C0208D86 & 0x10) != 0 )
  {
    *(_QWORD *)&v78.Data1 = &unk_1C0204404;
    *(_DWORD *)&v78.Data4[4] = 0;
    *(_DWORD *)v78.Data4 = v48;
    McTemplateK0q_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_PORT_BIND_COMPLETE, &v78, v48);
  }
LABEL_87:
  v43 = (_DWORD *)v70;
  *(_QWORD *)(v70 + 8) = v22;
  *v43 = v38;
  if ( (unsigned __int8)RssUpdateAdapterLinkSpeed(v22, &v79) && ((*((_DWORD *)v22 + 38) - 2) & 0xFFFFFFFD) != 0 )
    *v71 = 1;
  if ( DWORD1(v79) == 1 && ((*((_DWORD *)v22 + 38) - 2) & 0xFFFFFFFD) == 0 )
    RssStartStaticAdapter(v22);
  return 1;
}
