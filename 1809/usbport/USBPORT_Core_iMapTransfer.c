/*
 * XREFs of USBPORT_Core_iMapTransfer @ 0x1C0010130
 * Callers:
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x1C00108A0 (USBPORT_Core_UsbMapDpc_Worker.c)
 * Callees:
 *     USBPORT_Core_iCompleteTransfer @ 0x1C0006E60 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C000B1E4 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_TxAcquireLock @ 0x1C000B220 (USBPORT_TxAcquireLock.c)
 *     USBPORT_TxSetState @ 0x1C000B2B0 (USBPORT_TxSetState.c)
 *     USBPORT_Xdpc_iSignal @ 0x1C000B4F0 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_EndpointFromHandle @ 0x1C000BD7C (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1C0010F30 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_Xdpc_End @ 0x1C0012530 (USBPORT_Xdpc_End.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C0014020 (USBPORT_Core_DecIoRequestCount.c)
 *     __security_check_cookie @ 0x1C0022960 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022A50 (_guard_dispatch_icall_nop.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003F600 (USBPort_GetTimeStampInMicroSeconds.c)
 */

__int64 __fastcall USBPORT_Core_iMapTransfer(__int64 a1, _DWORD *a2, ULONG_PTR a3, __int64 a4, KIRQL a5)
{
  ULONG_PTR v5; // rsi
  bool v8; // zf
  __int64 v9; // rcx
  __int64 v10; // r15
  _QWORD *v11; // rbx
  _QWORD *v12; // rcx
  __int64 v13; // r9
  __int64 v14; // r15
  _DWORD *v15; // r13
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rcx
  ULONG v20; // r8d
  __int64 v21; // r11
  __int64 v22; // rcx
  char *v23; // r9
  __int64 v24; // rcx
  int v25; // r10d
  _QWORD *v26; // rcx
  __int64 v27; // r10
  unsigned int v28; // edx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // r15
  bool v32; // cl
  __int64 v33; // r15
  int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // r13
  ULONG_PTR v44; // rdx
  __int64 v45; // rcx
  int v46; // eax
  _QWORD *v47; // r15
  __int64 v48; // rcx
  __int64 v49; // r8
  _DWORD *v50; // rax
  __int64 v51; // rcx
  _QWORD *v52; // rax
  _QWORD *v53; // rdi
  __int64 v54; // r15
  char *v55; // rax
  __int64 v56; // r10
  int v57; // r15d
  __int64 v58; // rax
  unsigned int v59; // r15d
  _QWORD *v60; // rdx
  _QWORD *v61; // rcx
  _QWORD *v62; // rax
  ULONG v63; // eax
  ULONG_PTR v64; // rcx
  const wchar_t *v65; // rdx
  __int64 v66; // rcx
  const wchar_t *v67; // rax
  __int64 v68; // rax
  unsigned __int16 v69; // ax
  __int64 v70; // rdx
  __int64 v71; // rcx
  char v72; // al
  __int64 v73; // r8
  KIRQL v74; // r15
  int *v75; // rbx
  PVOID v76; // rax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  ULONG Priority[2]; // [rsp+28h] [rbp-D8h]
  __int64 v79; // [rsp+30h] [rbp-D0h]
  int v80; // [rsp+38h] [rbp-C8h]
  int v81; // [rsp+48h] [rbp-B8h]
  bool v82; // [rsp+80h] [rbp-80h] BYREF
  bool v83; // [rsp+81h] [rbp-7Fh]
  unsigned int v84; // [rsp+84h] [rbp-7Ch] BYREF
  ULONG v85; // [rsp+88h] [rbp-78h] BYREF
  KIRQL v86; // [rsp+8Ch] [rbp-74h]
  __int64 v87; // [rsp+90h] [rbp-70h]
  _DWORD *v88; // [rsp+98h] [rbp-68h]
  unsigned int v89; // [rsp+A0h] [rbp-60h]
  unsigned int v90; // [rsp+A4h] [rbp-5Ch]
  unsigned int v91; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v92; // [rsp+B0h] [rbp-50h]
  __int64 v93; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v94; // [rsp+C0h] [rbp-40h]
  char *v95; // [rsp+C8h] [rbp-38h] BYREF
  char *v96; // [rsp+D0h] [rbp-30h]
  _QWORD *v97; // [rsp+D8h] [rbp-28h]
  __int64 v98; // [rsp+E0h] [rbp-20h]
  void (__fastcall *v99)(__int64, __int64); // [rsp+E8h] [rbp-18h]
  __int64 (__fastcall *v100)(__int64, __int64, __int64, __int64, __int64, _QWORD, __int64, char (__fastcall *)(__int64, __int64, __int64, __int64), __int64, int, _DWORD *, unsigned int, _QWORD, _QWORD, _QWORD); // [rsp+F0h] [rbp-10h]
  __int64 v101; // [rsp+F8h] [rbp-8h]
  const wchar_t *v102; // [rsp+100h] [rbp+0h]
  __int64 (__fastcall *v103)(__int64, _QWORD, char *, _QWORD, unsigned int *, _QWORD); // [rsp+108h] [rbp+8h]
  __int64 (__fastcall *v104)(__int64, __int64, __int64, char *, ULONG_PTR, char (__fastcall *)(__int64, __int64, __int64, __int64), __int64, int, _DWORD *, unsigned int); // [rsp+110h] [rbp+10h]
  __int64 v105; // [rsp+118h] [rbp+18h]
  ULONG_PTR v106; // [rsp+120h] [rbp+20h]
  __int64 v107; // [rsp+128h] [rbp+28h]
  __int64 TimeStampInMicroSeconds; // [rsp+130h] [rbp+30h] BYREF
  __int64 v109; // [rsp+138h] [rbp+38h]
  __int64 v110; // [rsp+140h] [rbp+40h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+150h] [rbp+50h] BYREF
  __int64 v112; // [rsp+160h] [rbp+60h]
  __int64 v113; // [rsp+168h] [rbp+68h]
  ULONG_PTR v114; // [rsp+170h] [rbp+70h]
  __int64 v115; // [rsp+178h] [rbp+78h]
  ULONG_PTR v116; // [rsp+180h] [rbp+80h]
  __int64 v117; // [rsp+188h] [rbp+88h]
  __int64 *p_TimeStampInMicroSeconds; // [rsp+190h] [rbp+90h]
  __int64 v119; // [rsp+198h] [rbp+98h]
  __int64 *v120; // [rsp+1A0h] [rbp+A0h]
  __int64 v121; // [rsp+1A8h] [rbp+A8h]
  ULONG *v122; // [rsp+1B0h] [rbp+B0h]
  __int64 v123; // [rsp+1B8h] [rbp+B8h]
  bool *v124; // [rsp+1C0h] [rbp+C0h]
  __int64 v125; // [rsp+1C8h] [rbp+C8h]
  unsigned int *v126; // [rsp+1D0h] [rbp+D0h]
  __int64 v127; // [rsp+1D8h] [rbp+D8h]
  char **v128; // [rsp+1E0h] [rbp+E0h]
  __int64 v129; // [rsp+1E8h] [rbp+E8h]
  const wchar_t *v130; // [rsp+1F0h] [rbp+F0h]
  int v131; // [rsp+1F8h] [rbp+F8h]
  int v132; // [rsp+1FCh] [rbp+FCh]

  v5 = *(_QWORD *)(a1 + 64);
  v88 = a2;
  v94 = a4;
  v82 = 0;
  TimeStampInMicroSeconds = 0LL;
  v109 = 0LL;
  v110 = 0LL;
  v8 = *(_DWORD *)v5 == 1329874504;
  v98 = 0LL;
  v100 = 0LL;
  v99 = 0LL;
  v90 = 0;
  v89 = 0;
  v97 = 0LL;
  if ( !v8 )
    KeBugCheckEx(0xFEu, 6uLL, v5, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v9 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v9 = 812671341;
    *(_QWORD *)(v9 + 8) = a4;
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_QWORD *)(v9 + 24) = a3;
  }
  if ( *(_DWORD *)(a3 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, a3, 0x43787254uLL, 0LL);
  v83 = (*(_DWORD *)(v5 + 1320) & 0x100000) == 0;
  v10 = *(_QWORD *)(a1 + 64);
  v11 = (_QWORD *)(v5 + 5896);
  v86 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 512));
  *(_DWORD *)(v5 + 5920) = 1380927861;
  *(_QWORD *)(v5 + 5912) = a1;
  *(_BYTE *)(v5 + 5944) = 0;
  if ( v5 + 5896 == v10 + 552 )
  {
    *(_BYTE *)(v5 + 5945) = 1;
    ++*(_DWORD *)(v10 + 544);
  }
  else
  {
    *(_DWORD *)(v5 + 5924) = 1885433161;
    *(_QWORD *)(v5 + 5928) = a3;
    *(_QWORD *)(v5 + 5936) = a3;
    *(_BYTE *)(v5 + 5945) = 0;
    v12 = *(_QWORD **)(v10 + 536);
    if ( *v12 != v10 + 528 )
      goto LABEL_123;
    *v11 = v10 + 528;
    *(_QWORD *)(v5 + 5904) = v12;
    *v12 = v11;
    *(_QWORD *)(v10 + 536) = v11;
  }
  ++*(_DWORD *)(v10 + 520);
  KeReadStateEvent((PRKEVENT)(v10 + 744));
  KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 512), v86);
  v14 = v94;
  if ( *(_DWORD *)(a3 + 356) && (*(_DWORD *)(v94 + 32) & 1) != 0 )
  {
    v15 = v88;
    if ( v88 )
      v88[74] = 0;
    v16 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v16 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
    *(_DWORD *)(v16 + 4616) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v16 + 4608), a5);
    v17 = *(_QWORD *)(a1 + 64);
    v18 = *(_QWORD *)(a3 + 232);
    v94 = v18;
    if ( *(_QWORD *)(v17 + 40) )
    {
      v19 = *(_QWORD *)(v17 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
      *(_DWORD *)v19 = 829448557;
      *(_QWORD *)(v19 + 8) = a3;
      *(_QWORD *)(v19 + 16) = 0LL;
      *(_QWORD *)(v19 + 24) = v18;
      v17 = *(_QWORD *)(a1 + 64);
    }
    v20 = *(_DWORD *)(a3 + 356);
    v21 = *(_QWORD *)(a3 + 568);
    v84 = v20;
    v8 = *(_QWORD *)(v17 + 40) == 0LL;
    v92 = v21;
    if ( !v8 )
    {
      v22 = *(_QWORD *)(v17 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
      *(_DWORD *)v22 = 846225773;
      *(_QWORD *)(v22 + 8) = v84;
      *(_QWORD *)(v22 + 16) = v21;
      *(_QWORD *)(v22 + 24) = 0LL;
      v17 = *(_QWORD *)(a1 + 64);
      v20 = v84;
    }
    v23 = (char *)(*(_QWORD *)(*(_QWORD *)(a3 + 384) + 32LL) + *(unsigned int *)(*(_QWORD *)(a3 + 384) + 44LL));
    v8 = *(_QWORD *)(v17 + 40) == 0LL;
    v96 = v23;
    if ( !v8 )
    {
      v24 = *(_QWORD *)(v17 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
      *(_DWORD *)v24 = 863002989;
      *(_QWORD *)(v24 + 8) = v84;
      *(_QWORD *)(v24 + 16) = v21;
      *(_QWORD *)(v24 + 24) = v23;
      v20 = v84;
    }
    v25 = 0;
    v93 = *(_QWORD *)(v5 + 2144);
    LODWORD(v87) = 0;
    v26 = *(_QWORD **)(v93 + 8);
    v103 = (__int64 (__fastcall *)(__int64, _QWORD, char *, _QWORD, unsigned int *, _QWORD))v26[13];
    v104 = (__int64 (__fastcall *)(__int64, __int64, __int64, char *, ULONG_PTR, char (__fastcall *)(__int64, __int64, __int64, __int64), __int64, int, _DWORD *, unsigned int))v26[14];
    v88 = *(_DWORD **)(a3 + 880);
    if ( *(_BYTE *)(v5 + 5776) && !*(_DWORD *)(a3 + 124) )
    {
      v8 = *(_DWORD *)(v14 + 432) == 2;
      v100 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64, __int64, _QWORD, __int64, char (__fastcall *)(__int64, __int64, __int64, __int64), __int64, int, _DWORD *, unsigned int, _QWORD, _QWORD, _QWORD))v26[25];
      v99 = (void (__fastcall *)(__int64, __int64))v26[18];
      if ( v8 )
        v89 = 7u / *(unsigned __int8 *)(v14 + 430) + 1;
      else
        v89 = 1;
      v54 = *(_QWORD *)(a3 + 384);
      if ( (*(_BYTE *)(v54 + 10) & 5) != 0 )
      {
        v23 = *(char **)(v54 + 24);
        v96 = v23;
      }
      else
      {
        v55 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v54, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
        v20 = v84;
        v23 = v55;
        v25 = v87;
        v21 = v92;
        v96 = v55;
      }
    }
    if ( !v20 )
    {
LABEL_36:
      v37 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v37 + 40) )
      {
        v38 = *(_QWORD *)(v37 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
        *(_QWORD *)(v38 + 8) = 0LL;
        *(_QWORD *)(v38 + 16) = 0LL;
        *(_QWORD *)(v38 + 24) = v25;
        *(_DWORD *)v38 = 1181770093;
      }
      return USBPORT_Xdpc_End(a1, v15);
    }
    while ( 1 )
    {
      v27 = *(_QWORD *)(a1 + 64);
      v28 = (*(_DWORD *)(v5 + 2152) << 12) - ((unsigned __int16)v23 & 0xFFF);
      v85 = v28;
      if ( *(_QWORD *)(v27 + 40) )
      {
        v29 = *(_QWORD *)(v27 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
        *(_DWORD *)v29 = 879780205;
        *(_QWORD *)(v29 + 8) = v84;
        *(_QWORD *)(v29 + 16) = v85;
        *(_QWORD *)(v29 + 24) = v21;
        v20 = v84;
        v28 = v85;
      }
      if ( v28 > v20 )
      {
        v28 = v20;
        v85 = v20;
      }
      v30 = *(_QWORD *)(a3 + 384);
      v95 = v23;
      v8 = *(_BYTE *)(v5 + 5776) == 0;
      v87 = v30;
      if ( !v8 && !*(_DWORD *)(a3 + 124) )
      {
        v56 = v90 + v89;
        if ( (unsigned int)v56 < *(_DWORD *)(v94 + 132) )
        {
          v57 = *(_DWORD *)(v94 + 12 * v56 + 140);
        }
        else
        {
          v57 = *(_DWORD *)(a3 + 356);
          LODWORD(v56) = *(_DWORD *)(v94 + 132);
        }
        v58 = v90;
        v90 = v56;
        v59 = v57 - *(_DWORD *)(v94 + 12 * v58 + 140);
        if ( v59 < v28 )
          v28 = v59;
        v85 = v28;
        v60 = (_QWORD *)(a3 + 416);
        if ( v97 )
          v60 = v97;
        v61 = (_QWORD *)(*v60 - 8LL);
        if ( a3 == *v60 - 416LL )
        {
LABEL_82:
          v63 = *(_DWORD *)(a3 + 356) - v20;
          v97 = v60;
          v98 = v63;
        }
        else
        {
          while ( 1 )
          {
            v62 = v61 + 1;
            v97 = v61 + 1;
            if ( (char *)v61[3] == v23 )
              break;
            v61 = (_QWORD *)(*v62 - 8LL);
            if ( a3 == *v62 - 416LL )
              goto LABEL_82;
          }
          v95 = (char *)v61[5];
          v87 = v61[7];
          v98 = 0LL;
        }
      }
      *(_DWORD *)v21 = 1095582824;
      v31 = v21 + 16;
      *(_QWORD *)(v21 + 8) = a3;
      *(_QWORD *)(v21 + 144) = 0LL;
      v25 = v103(v93, 0LL, v95, v85, &v91, 0LL);
      if ( v25 < 0 )
      {
        v33 = v92;
      }
      else
      {
        TimeStampInMicroSeconds = 0LL;
        v109 = 0LL;
        v110 = 0LL;
        if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
        {
          TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
          v109 = 0LL;
          v110 = 0LL;
        }
        v32 = *(_DWORD *)(a3 + 128) == 2;
        v82 = v32;
        if ( !*(_BYTE *)(v5 + 5776) || *(_DWORD *)(a3 + 124) )
        {
          v33 = v92;
          LOBYTE(v80) = v32;
          LODWORD(BugCheckParameter4) = v85;
          v34 = v104(v93, a1, v87, v95, BugCheckParameter4, USBPORT_Core_ProcessScatterGatherList, v92, v80, v88, v91);
        }
        else
        {
          v99(v93, v31);
          v33 = v92;
          LOBYTE(v81) = v82;
          LODWORD(v79) = 0;
          Priority[0] = v85;
          v34 = v100(
                  v93,
                  a1,
                  v92 + 16,
                  v87,
                  v98,
                  *(_QWORD *)Priority,
                  v79,
                  USBPORT_Core_ProcessScatterGatherList,
                  v92,
                  v81,
                  v88,
                  v91,
                  0LL,
                  0LL,
                  0LL);
        }
        v25 = v34;
        LODWORD(v87) = v34;
        if ( EtwPerfLoggingEnabled )
        {
          if ( EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) && TimeStampInMicroSeconds )
          {
            v109 = USBPort_GetTimeStampInMicroSeconds();
            v110 = v109 - TimeStampInMicroSeconds;
          }
          v25 = v87;
        }
        if ( EtwPerfLoggingEnabled )
        {
          v64 = *(_QWORD *)(a3 + 440);
          v105 = *(_QWORD *)(a3 + 256);
          v106 = USBPORT_EndpointFromHandle(v64);
          if ( !EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_BUILD_SGLIST_EXECUTION_TIME) )
            goto LABEL_105;
          if ( TimeStampInMicroSeconds )
          {
            UserData.Ptr = *(_QWORD *)(a1 + 64) + 5984LL;
            v65 = 0LL;
            v112 = v105 + 480;
            *(_QWORD *)&UserData.Size = 20LL;
            v113 = 48LL;
            v115 = 24LL;
            v114 = v106 + 604;
            v116 = v106 + 628;
            v66 = 0x7FFFLL;
            v117 = 7LL;
            p_TimeStampInMicroSeconds = &TimeStampInMicroSeconds;
            v120 = &v93;
            v122 = &v85;
            v124 = &v82;
            v126 = &v84;
            v128 = &v95;
            v67 = L"BUILD_SGLIST";
            v119 = 24LL;
            v121 = 8LL;
            v123 = 4LL;
            v125 = 1LL;
            v127 = 4LL;
            v129 = 8LL;
            v101 = 0LL;
            v102 = 0LL;
            do
            {
              if ( !*v67 )
                break;
              ++v67;
              --v66;
            }
            while ( v66 );
            v68 = v66 ? 0x7FFF - v66 : 0LL;
            v107 = v68;
            if ( v66 )
            {
              v69 = 2 * v68;
              v65 = L"BUILD_SGLIST";
              LOWORD(v101) = v69;
              v102 = L"BUILD_SGLIST";
            }
            else
            {
              v69 = v101;
            }
            if ( v66 )
            {
              v131 = v69;
              v130 = v65;
              v132 = 0;
              EtwWrite(EtwRegHandle, &USBPORT_ETW_EVENT_BUILD_SGLIST_EXECUTION_TIME, 0LL, 0xBu, &UserData);
LABEL_105:
              v25 = v87;
              goto LABEL_32;
            }
          }
          v25 = v87;
        }
      }
LABEL_32:
      v35 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v35 + 40) )
      {
        v36 = *(_QWORD *)(v35 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v35 + 24)) & *(_DWORD *)(v35 + 32));
        *(_DWORD *)v36 = 896557421;
        *(_QWORD *)(v36 + 8) = v25;
        *(_QWORD *)(v36 + 16) = 0LL;
        *(_QWORD *)(v36 + 24) = 0LL;
      }
      if ( v25 < 0 )
      {
        v70 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v70 + 40) )
        {
          v71 = *(_QWORD *)(v70 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v70 + 24)) & *(_DWORD *)(v70 + 32));
          *(_DWORD *)v71 = 913334637;
          *(_QWORD *)(v71 + 8) = v33;
          *(_QWORD *)(v71 + 16) = 0LL;
          *(_QWORD *)(v71 + 24) = 0LL;
        }
        *(_DWORD *)v33 = 2019718005;
        *(_QWORD *)(v33 + 8) = 0LL;
        v72 = USBPORT_TxAcquireLock(a1, (__int64)v15);
        LOBYTE(v73) = 1;
        *(_DWORD *)(v5 + 2536) = 0;
        v74 = v72;
        USBPORT_Core_DecIoRequestCount(a1, v5 + 5896, v73);
        USBPORT_Core_iCompleteTransfer(a1, 0LL, a3, -1073737728, 1, 10);
        USBPORT_Xdpc_iSignal(a1, (_DWORD *)(v5 + 3000));
        v75 = *(int **)(a1 + 64);
        USBPORT_AssertSig((ULONG_PTR)v75, *v75, 0x4F444648u);
        if ( v75[1092] > 0 )
          USBPORT_Xdpc_iSignal(a1, v15);
        if ( v15 )
          v15[74] = 0;
        USBPORT_ReleaseEpListLock(a1, v74);
        return USBPORT_Xdpc_End(a1, v15);
      }
      v21 = v92 + 152;
      v23 = &v96[v85];
      v20 = v84 - v85;
      v88 = (_DWORD *)((char *)v88 + v91);
      v92 += 152LL;
      v96 = v23;
      v84 = v20;
      if ( !v20 )
        goto LABEL_36;
    }
  }
  v40 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v40 + 40) )
  {
    v41 = *(_QWORD *)(v40 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
    *(_DWORD *)v41 = 1517314413;
    *(_QWORD *)(v41 + 8) = v14;
    *(_QWORD *)(v41 + 16) = 0LL;
    *(_QWORD *)(v41 + 24) = a3;
  }
  v42 = *(_QWORD *)(a3 + 384);
  if ( v42 && *(_DWORD *)(a3 + 356) )
  {
    v43 = *(_QWORD *)(v42 + 32) + *(unsigned int *)(v42 + 44);
    if ( v83 )
    {
      if ( (*(_BYTE *)(v42 + 10) & 5) != 0 )
        v76 = *(PVOID *)(v42 + 24);
      else
        v76 = MmMapLockedPagesSpecifyCache((PMDL)v42, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
      *(_QWORD *)(a3 + 912) = v76;
    }
  }
  else
  {
    *(_QWORD *)(a3 + 912) = 0LL;
    v43 = 0LL;
  }
  *(_QWORD *)(a3 + 904) = v43;
  *(_DWORD *)(a3 + 896) = 0;
  *(_DWORD *)(a3 + 920) = 0;
  v44 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v44 + 40) )
  {
    v45 = *(_QWORD *)(v44 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v44 + 24)) & *(_DWORD *)(v44 + 32));
    *(_DWORD *)v45 = 812929908;
    *(_QWORD *)(v45 + 8) = a3;
    *(_QWORD *)(v45 + 16) = 3LL;
    *(_QWORD *)(v45 + 24) = 4LL;
    v44 = *(_QWORD *)(a1 + 64);
  }
  if ( *(_DWORD *)v44 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v44, 0x4F444648uLL, 0LL);
  v46 = *(_DWORD *)(a3 + 112);
  if ( v46 != 1 && v46 != 4 )
    ++*(_DWORD *)(v44 + 4368);
  v47 = (_QWORD *)(v14 + 304);
  v48 = ((unsigned __int8)*(_DWORD *)(a3 + 616) + 1) & 0xF;
  *(_DWORD *)(a3 + 616) = v48;
  v48 *= 2LL;
  *(_DWORD *)(a3 + 8 * v48 + 620) = 3;
  *(_DWORD *)(a3 + 8 * v48 + 624) = *(_DWORD *)(a3 + 112);
  *(_DWORD *)(a3 + 8 * v48 + 628) = 4;
  *(_DWORD *)(a3 + 112) = 4;
  if ( (_QWORD *)*v47 != v47 )
  {
    USBPORT_TxSetState(a1, v44, a3, 22, 4);
    v52 = (_QWORD *)v47[1];
    v53 = (_QWORD *)(a3 + 280);
    if ( (_QWORD *)*v52 == v47 )
    {
      v15 = v88;
      *v53 = v47;
      v53[1] = v52;
      *v52 = v53;
      v47[1] = v53;
      goto LABEL_51;
    }
LABEL_123:
    __fastfail(3u);
  }
  v15 = v88;
  LOBYTE(v13) = 1;
  USBPORT_Core_iSubmitTransferToMiniport(a1, v88, a3, v13);
LABEL_51:
  LOBYTE(v49) = 1;
  *(_DWORD *)(v5 + 2536) = 0;
  USBPORT_Core_DecIoRequestCount(a1, v5 + 5896, v49);
  v50 = *(_DWORD **)(a1 + 64);
  if ( *v50 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v50, 0x4F444648uLL, 0LL);
  if ( (int)v50[1092] > 0 )
    USBPORT_Xdpc_iSignal(a1, v15);
  if ( v15 )
    v15[74] = 0;
  v51 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v51 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  *(_DWORD *)(v51 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v51 + 4608), a5);
  return USBPORT_Xdpc_End(a1, v15);
}
