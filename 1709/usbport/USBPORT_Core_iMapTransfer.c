/*
 * XREFs of USBPORT_Core_iMapTransfer @ 0x1C00182F0
 * Callers:
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x1C00154A0 (USBPORT_Core_UsbMapDpc_Worker.c)
 * Callees:
 *     USBPORT_Core_iCompleteTransfer @ 0x1C0007A04 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C000C720 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_TxSetState @ 0x1C000ED68 (USBPORT_TxSetState.c)
 *     USBPORT_Xdpc_iSignal @ 0x1C000EFB0 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1C0015D30 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_Xdpc_End @ 0x1C0017D20 (USBPORT_Xdpc_End.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C001ABC0 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_EndpointFromHandle @ 0x1C001B024 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_TxAcquireLock @ 0x1C001B614 (USBPORT_TxAcquireLock.c)
 *     __security_check_cookie @ 0x1C00275B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027690 (_guard_dispatch_icall_nop.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003C82C (USBPort_GetTimeStampInMicroSeconds.c)
 */

void __fastcall USBPORT_Core_iMapTransfer(__int64 a1, __int64 a2, ULONG_PTR a3, __int64 a4, KIRQL a5)
{
  ULONG_PTR v6; // rdx
  bool v9; // zf
  __int64 v10; // rcx
  __int64 v11; // rdi
  int v12; // r12d
  _QWORD *v13; // r14
  _QWORD *v14; // rcx
  int v15; // r12d
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rdx
  unsigned int v21; // r8d
  _DWORD *v22; // rdi
  __int64 v23; // rcx
  __int64 v24; // rdx
  char *v25; // r11
  __int64 v26; // rcx
  ULONG_PTR v27; // r10
  _QWORD *v28; // rcx
  __int64 v29; // r10
  char *v30; // rax
  __int64 v31; // r9
  unsigned int v32; // edx
  __int64 v33; // rcx
  __int64 v34; // r15
  __int64 v35; // r9
  int v36; // r10d
  __int64 v37; // rax
  unsigned int v38; // r10d
  _QWORD *v39; // rax
  _QWORD *v40; // rdx
  _QWORD *v41; // rcx
  _QWORD *v42; // rax
  __int64 v43; // rax
  _DWORD *v44; // rdi
  bool v45; // cl
  int v46; // eax
  __int64 v47; // r15
  __int64 v48; // rdi
  __int64 v49; // rcx
  __int64 v50; // rcx
  const wchar_t *v51; // rax
  __int64 v52; // rax
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rcx
  ULONG_PTR v57; // rdx
  __int64 v58; // rdx
  signed __int32 v59; // r13d
  _DWORD *v60; // rax
  __int64 v61; // rcx
  ULONG_PTR v62; // r13
  __int64 v63; // rdx
  unsigned __int8 v64; // al
  ULONG_PTR v65; // r15
  unsigned __int8 v66; // di
  int *v67; // rbx
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rcx
  __int64 v71; // rdi
  PVOID v72; // rax
  __int64 v73; // rdx
  __int64 v74; // rcx
  _DWORD *v75; // rax
  int v76; // ecx
  _QWORD *v77; // rdi
  __int64 v78; // rcx
  _QWORD *v79; // rax
  _QWORD *v80; // rbx
  __int64 v81; // rbx
  KSPIN_LOCK *v82; // r15
  _QWORD *v83; // rdi
  KIRQL v84; // r12
  __int64 v85; // rcx
  _QWORD *v86; // rdx
  _QWORD *v87; // rdx
  struct _KEVENT *v88; // rbx
  _DWORD *v89; // rax
  __int64 v90; // rcx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  ULONG Priority[2]; // [rsp+28h] [rbp-D8h]
  __int64 v93; // [rsp+30h] [rbp-D0h]
  int v94; // [rsp+38h] [rbp-C8h]
  int v95; // [rsp+48h] [rbp-B8h]
  bool v96; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v97; // [rsp+84h] [rbp-7Ch] BYREF
  ULONG v98; // [rsp+88h] [rbp-78h] BYREF
  KIRQL v99; // [rsp+8Ch] [rbp-74h]
  unsigned int v100; // [rsp+90h] [rbp-70h]
  unsigned int v101; // [rsp+94h] [rbp-6Ch]
  unsigned int v102; // [rsp+98h] [rbp-68h] BYREF
  _DWORD *v103; // [rsp+A0h] [rbp-60h]
  ULONG_PTR v104; // [rsp+A8h] [rbp-58h]
  __int64 v105; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v106; // [rsp+B8h] [rbp-48h]
  char *v107; // [rsp+C0h] [rbp-40h] BYREF
  char *v108; // [rsp+C8h] [rbp-38h]
  __int64 v109; // [rsp+D0h] [rbp-30h]
  _QWORD *v110; // [rsp+D8h] [rbp-28h]
  __int64 v111; // [rsp+E0h] [rbp-20h]
  void (__fastcall *v112)(__int64, _DWORD *); // [rsp+E8h] [rbp-18h]
  __int64 (__fastcall *v113)(__int64, __int64, _DWORD *, __int64, __int64, _QWORD, __int64, __int64 (__fastcall *)(), _DWORD *, int, __int64, unsigned int, _QWORD, _QWORD, _QWORD); // [rsp+F0h] [rbp-10h]
  __int64 v114; // [rsp+F8h] [rbp-8h]
  __int64 (__fastcall *v115)(__int64, _QWORD, char *, _QWORD, unsigned int *, _QWORD); // [rsp+100h] [rbp+0h]
  __int64 (__fastcall *v116)(__int64, __int64, __int64, char *, ULONG_PTR, __int64 (__fastcall *)(), _DWORD *, int, __int64, unsigned int); // [rsp+108h] [rbp+8h]
  __int64 v117; // [rsp+110h] [rbp+10h]
  __int64 TimeStampInMicroSeconds; // [rsp+118h] [rbp+18h] BYREF
  __int64 v119; // [rsp+120h] [rbp+20h]
  __int64 v120; // [rsp+128h] [rbp+28h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+130h] [rbp+30h] BYREF
  __int64 v122; // [rsp+140h] [rbp+40h]
  __int64 v123; // [rsp+148h] [rbp+48h]
  __int64 v124; // [rsp+150h] [rbp+50h]
  __int64 v125; // [rsp+158h] [rbp+58h]
  __int64 v126; // [rsp+160h] [rbp+60h]
  __int64 v127; // [rsp+168h] [rbp+68h]
  __int64 *p_TimeStampInMicroSeconds; // [rsp+170h] [rbp+70h]
  __int64 v129; // [rsp+178h] [rbp+78h]
  __int64 *v130; // [rsp+180h] [rbp+80h]
  __int64 v131; // [rsp+188h] [rbp+88h]
  ULONG *v132; // [rsp+190h] [rbp+90h]
  __int64 v133; // [rsp+198h] [rbp+98h]
  bool *v134; // [rsp+1A0h] [rbp+A0h]
  __int64 v135; // [rsp+1A8h] [rbp+A8h]
  unsigned int *v136; // [rsp+1B0h] [rbp+B0h]
  __int64 v137; // [rsp+1B8h] [rbp+B8h]
  char **v138; // [rsp+1C0h] [rbp+C0h]
  __int64 v139; // [rsp+1C8h] [rbp+C8h]
  const wchar_t *v140; // [rsp+1D0h] [rbp+D0h]
  int v141; // [rsp+1D8h] [rbp+D8h]
  int v142; // [rsp+1DCh] [rbp+DCh]

  v106 = a2;
  v6 = *(_QWORD *)(a1 + 64);
  v96 = 0;
  TimeStampInMicroSeconds = 0LL;
  v119 = 0LL;
  v120 = 0LL;
  v9 = *(_DWORD *)v6 == 1329874504;
  v111 = 0LL;
  v113 = 0LL;
  v112 = 0LL;
  v101 = 0;
  v100 = 0;
  v110 = 0LL;
  v104 = v6;
  if ( !v9 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v10 = *(_QWORD *)(v6 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v10 = 812671341;
    *(_QWORD *)(v10 + 8) = a4;
    *(_QWORD *)(v10 + 16) = 0LL;
    *(_QWORD *)(v10 + 24) = a3;
  }
  if ( *(_DWORD *)(a3 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, a3, 0x43787254uLL, 0LL);
  v11 = *(_QWORD *)(a1 + 64);
  v12 = *(_DWORD *)(v6 + 1320) & 0x100000;
  v13 = (_QWORD *)(v6 + 5896);
  v99 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 512));
  *((_DWORD *)v13 + 6) = 1380927861;
  v13[2] = a1;
  if ( v13 == (_QWORD *)(v11 + 552) )
  {
    *((_WORD *)v13 + 24) = 256;
    ++*(_DWORD *)(v11 + 544);
  }
  else
  {
    *((_DWORD *)v13 + 7) = 1885433161;
    *((_WORD *)v13 + 24) = 0;
    v13[4] = a3;
    v13[5] = a3;
    v14 = *(_QWORD **)(v11 + 536);
    if ( *v14 != v11 + 528 )
      __fastfail(3u);
    *v13 = v11 + 528;
    v13[1] = v14;
    *v14 = v13;
    *(_QWORD *)(v11 + 536) = v13;
  }
  ++*(_DWORD *)(v11 + 520);
  KeReadStateEvent((PRKEVENT)(v11 + 744));
  KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 512), v99);
  if ( !*(_DWORD *)(a3 + 356) || (*(_DWORD *)(a4 + 32) & 1) == 0 )
  {
    v68 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v68 + 40) )
    {
      v69 = *(_QWORD *)(v68 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v68 + 24)) & *(_DWORD *)(v68 + 32));
      *(_DWORD *)v69 = 1517314413;
      *(_QWORD *)(v69 + 8) = a4;
      *(_QWORD *)(v69 + 16) = 0LL;
      *(_QWORD *)(v69 + 24) = a3;
    }
    v70 = *(_QWORD *)(a3 + 384);
    if ( v70 && *(_DWORD *)(a3 + 356) )
    {
      v71 = *(_QWORD *)(v70 + 32) + *(unsigned int *)(v70 + 44);
      if ( !v12 )
      {
        if ( (*(_BYTE *)(v70 + 10) & 5) != 0 )
          v72 = *(PVOID *)(v70 + 24);
        else
          v72 = MmMapLockedPagesSpecifyCache((PMDL)v70, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
        *(_QWORD *)(a3 + 912) = v72;
      }
      *(_QWORD *)(a3 + 904) = v71;
    }
    else
    {
      *(_QWORD *)(a3 + 912) = 0LL;
      *(_QWORD *)(a3 + 904) = 0LL;
    }
    *(_DWORD *)(a3 + 896) = 0;
    *(_DWORD *)(a3 + 920) = 0;
    v73 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v73 + 40) )
    {
      v74 = *(_QWORD *)(v73 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v73 + 24)) & *(_DWORD *)(v73 + 32));
      *(_DWORD *)v74 = 812929908;
      *(_QWORD *)(v74 + 8) = a3;
      *(_QWORD *)(v74 + 16) = 3LL;
      *(_QWORD *)(v74 + 24) = 4LL;
    }
    v75 = *(_DWORD **)(a1 + 64);
    if ( *v75 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v75, 0x4F444648uLL, 0LL);
    v76 = *(_DWORD *)(a3 + 112);
    if ( v76 != 1 && v76 != 4 )
      ++v75[1092];
    v77 = (_QWORD *)(a4 + 304);
    v78 = ((unsigned __int8)*(_DWORD *)(a3 + 616) + 1) & 0xF;
    *(_DWORD *)(a3 + 616) = v78;
    v78 *= 2LL;
    *(_DWORD *)(a3 + 8 * v78 + 620) = 3;
    *(_DWORD *)(a3 + 8 * v78 + 624) = *(_DWORD *)(a3 + 112);
    *(_DWORD *)(a3 + 8 * v78 + 628) = 4;
    *(_DWORD *)(a3 + 112) = 4;
    if ( (_QWORD *)*v77 == v77 )
    {
      v62 = v106;
      USBPORT_Core_iSubmitTransferToMiniport(a1, v106, a3, 1);
    }
    else
    {
      USBPORT_TxSetState(a1, v73, a3, 22, 4);
      v79 = *(_QWORD **)(a4 + 312);
      v80 = (_QWORD *)(a3 + 280);
      if ( (_QWORD *)*v79 != v77 )
        __fastfail(3u);
      v62 = v106;
      *v80 = v77;
      v80[1] = v79;
      *v79 = v80;
      *(_QWORD *)(a4 + 312) = v80;
    }
    *(_DWORD *)(v104 + 2536) = 0;
    v81 = *(_QWORD *)(a1 + 64);
    v82 = (KSPIN_LOCK *)(v81 + 512);
    v83 = (_QWORD *)(v81 + 552);
    v84 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v81 + 512));
    if ( v13 == (_QWORD *)(v81 + 552) )
    {
      --*(_DWORD *)(v81 + 544);
    }
    else
    {
      v85 = *v13;
      if ( *(_QWORD **)(*v13 + 8LL) != v13 || (v86 = (_QWORD *)v13[1], (_QWORD *)*v86 != v13) )
        __fastfail(3u);
      *v86 = v85;
      *(_QWORD *)(v85 + 8) = v86;
      *v13 = 0LL;
      v13[1] = 0LL;
      v13[4] = 0LL;
      *((_BYTE *)v13 + 49) = 1;
    }
    --*(_DWORD *)(v81 + 520);
    if ( *((_DWORD *)v13 + 7) == 1836348225 && --*(_DWORD *)(v81 + 524) == -1 )
      KeSetEvent((PRKEVENT)(v81 + 776), 1, 0);
    if ( !*(_DWORD *)(v81 + 520) )
      KeSetEvent((PRKEVENT)(v81 + 664), 1, 0);
    v87 = (_QWORD *)(v81 + 528);
    v88 = (struct _KEVENT *)(v81 + 744);
    if ( (_QWORD *)*v87 != v87 )
      v88 = 0LL;
    if ( *((_BYTE *)v13 + 48) )
    {
      ExFreePoolWithTag(v13, 0);
    }
    else if ( v13 != v83 )
    {
      *v13 = 0LL;
      v13[1] = 0LL;
      v13[2] = 0LL;
      v13[3] = 0LL;
      v13[4] = 0LL;
      v13[5] = 0LL;
      v13[6] = 0LL;
    }
    KeReleaseSpinLock(v82, v84);
    if ( v88 )
      KeSetEvent(v88, 1, 0);
    v89 = *(_DWORD **)(a1 + 64);
    if ( *v89 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v89, 0x4F444648uLL, 0LL);
    if ( (int)v89[1092] > 0 )
      USBPORT_Xdpc_iSignal(a1, v62);
    if ( v62 )
      *(_DWORD *)(v62 + 296) = 0;
    v90 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v90 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
    *(_DWORD *)(v90 + 4616) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v90 + 4608), a5);
LABEL_142:
    v57 = v62;
    goto LABEL_143;
  }
  v15 = 0;
  if ( v106 )
    *(_DWORD *)(v106 + 296) = 0;
  v16 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v16 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  *(_DWORD *)(v16 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v16 + 4608), a5);
  v17 = *(_QWORD *)(a1 + 64);
  v18 = *(_QWORD *)(a3 + 232);
  v114 = v18;
  if ( *(_QWORD *)(v17 + 40) )
  {
    v19 = *(_QWORD *)(v17 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
    *(_DWORD *)v19 = 829448557;
    *(_QWORD *)(v19 + 8) = a3;
    *(_QWORD *)(v19 + 16) = 0LL;
    *(_QWORD *)(v19 + 24) = v18;
  }
  v20 = *(_QWORD *)(a1 + 64);
  v21 = *(_DWORD *)(a3 + 356);
  v22 = *(_DWORD **)(a3 + 568);
  v97 = v21;
  v9 = *(_QWORD *)(v20 + 40) == 0LL;
  v103 = v22;
  if ( !v9 )
  {
    v23 = *(_QWORD *)(v20 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
    *(_DWORD *)v23 = 846225773;
    *(_QWORD *)(v23 + 8) = v97;
    *(_QWORD *)(v23 + 16) = v22;
    *(_QWORD *)(v23 + 24) = 0LL;
    v21 = v97;
  }
  v24 = *(_QWORD *)(a1 + 64);
  v25 = (char *)(*(_QWORD *)(*(_QWORD *)(a3 + 384) + 32LL) + *(unsigned int *)(*(_QWORD *)(a3 + 384) + 44LL));
  v9 = *(_QWORD *)(v24 + 40) == 0LL;
  v108 = v25;
  if ( !v9 )
  {
    v26 = *(_QWORD *)(v24 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
    *(_DWORD *)v26 = 863002989;
    *(_QWORD *)(v26 + 8) = v97;
    *(_QWORD *)(v26 + 16) = v22;
    *(_QWORD *)(v26 + 24) = v25;
    v21 = v97;
  }
  v27 = v104;
  v105 = *(_QWORD *)(v104 + 2144);
  v9 = *(_BYTE *)(v104 + 5776) == 0;
  v28 = *(_QWORD **)(v105 + 8);
  v115 = (__int64 (__fastcall *)(__int64, _QWORD, char *, _QWORD, unsigned int *, _QWORD))v28[13];
  v116 = (__int64 (__fastcall *)(__int64, __int64, __int64, char *, ULONG_PTR, __int64 (__fastcall *)(), _DWORD *, int, __int64, unsigned int))v28[14];
  v109 = *(_QWORD *)(a3 + 880);
  if ( !v9 && !*(_DWORD *)(a3 + 124) )
  {
    v9 = *(_DWORD *)(a4 + 432) == 2;
    v113 = (__int64 (__fastcall *)(__int64, __int64, _DWORD *, __int64, __int64, _QWORD, __int64, __int64 (__fastcall *)(), _DWORD *, int, __int64, unsigned int, _QWORD, _QWORD, _QWORD))v28[25];
    v112 = (void (__fastcall *)(__int64, _DWORD *))v28[18];
    if ( v9 )
      v100 = 7u / *(unsigned __int8 *)(a4 + 430) + 1;
    else
      v100 = 1;
    v29 = *(_QWORD *)(a3 + 384);
    if ( (*(_BYTE *)(v29 + 10) & 5) != 0 )
    {
      v25 = *(char **)(v29 + 24);
      v108 = v25;
    }
    else
    {
      v30 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v29, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
      v21 = v97;
      v25 = v30;
      v108 = v30;
    }
    v27 = v104;
  }
  if ( v21 )
  {
    while ( 1 )
    {
      v31 = *(_QWORD *)(a1 + 64);
      v32 = (*(_DWORD *)(v27 + 2152) << 12) - ((unsigned __int16)v25 & 0xFFF);
      v98 = v32;
      if ( *(_QWORD *)(v31 + 40) )
      {
        v33 = *(_QWORD *)(v31 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32));
        *(_DWORD *)v33 = 879780205;
        *(_QWORD *)(v33 + 8) = v97;
        *(_QWORD *)(v33 + 16) = v98;
        *(_QWORD *)(v33 + 24) = v22;
        v21 = v97;
        v32 = v98;
      }
      v34 = *(_QWORD *)(a3 + 384);
      v107 = v25;
      if ( v32 > v21 )
        v32 = v21;
      v98 = v32;
      if ( *(_BYTE *)(v27 + 5776) && !*(_DWORD *)(a3 + 124) )
      {
        v35 = v101 + v100;
        if ( (unsigned int)v35 < *(_DWORD *)(v114 + 132) )
        {
          v36 = *(_DWORD *)(v114 + 12 * v35 + 140);
        }
        else
        {
          v36 = *(_DWORD *)(a3 + 356);
          LODWORD(v35) = *(_DWORD *)(v114 + 132);
        }
        v37 = v101;
        v101 = v35;
        v38 = v36 - *(_DWORD *)(v114 + 12 * v37 + 140);
        v39 = (_QWORD *)(a3 + 416);
        if ( v38 < v32 )
          v32 = v38;
        v98 = v32;
        v40 = (_QWORD *)(a3 + 416);
        if ( v110 )
          v39 = v110;
        v110 = v39;
        v41 = (_QWORD *)(*v39 - 8LL);
        v42 = (_QWORD *)*v39;
        if ( v40 == v42 )
        {
LABEL_50:
          v43 = *(_DWORD *)(a3 + 356) - v21;
        }
        else
        {
          while ( (char *)v41[3] != v25 )
          {
            v41 = (_QWORD *)(*v42 - 8LL);
            v42 = (_QWORD *)*v42;
            if ( v40 == v42 )
              goto LABEL_50;
          }
          v110 = v41 + 1;
          v107 = (char *)v41[5];
          v43 = 0LL;
          v34 = v41[7];
        }
        v111 = v43;
      }
      v44 = v22 + 4;
      *v103 = 1095582824;
      *((_QWORD *)v44 + 16) = 0LL;
      *((_QWORD *)v44 - 1) = a3;
      v15 = v115(v105, 0LL, v107, v98, &v102, 0LL);
      if ( v15 >= 0 )
      {
        TimeStampInMicroSeconds = 0LL;
        v119 = 0LL;
        v120 = 0LL;
        if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
        {
          TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
          v119 = 0LL;
          v120 = 0LL;
        }
        v45 = *(_DWORD *)(a3 + 128) == 2;
        v96 = v45;
        if ( !*(_BYTE *)(v104 + 5776) || *(_DWORD *)(a3 + 124) )
        {
          LOBYTE(v94) = v45;
          LODWORD(BugCheckParameter4) = v98;
          v46 = v116(
                  v105,
                  a1,
                  v34,
                  v107,
                  BugCheckParameter4,
                  USBPORT_Core_ProcessScatterGatherList,
                  v103,
                  v94,
                  v109,
                  v102);
        }
        else
        {
          v112(v105, v44);
          LOBYTE(v95) = v96;
          LODWORD(v93) = 0;
          Priority[0] = v98;
          v46 = v113(
                  v105,
                  a1,
                  v44,
                  v34,
                  v111,
                  *(_QWORD *)Priority,
                  v93,
                  USBPORT_Core_ProcessScatterGatherList,
                  v103,
                  v95,
                  v109,
                  v102,
                  0LL,
                  0LL,
                  0LL);
        }
        v15 = v46;
        if ( EtwPerfLoggingEnabled
          && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
          && TimeStampInMicroSeconds )
        {
          v119 = USBPort_GetTimeStampInMicroSeconds();
          v120 = v119 - TimeStampInMicroSeconds;
        }
        if ( EtwPerfLoggingEnabled )
        {
          v47 = *(_QWORD *)(a3 + 256);
          v48 = USBPORT_EndpointFromHandle(*(_QWORD *)(a3 + 440));
          if ( EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_BUILD_SGLIST_EXECUTION_TIME) )
          {
            if ( TimeStampInMicroSeconds )
            {
              v49 = *(_QWORD *)(a1 + 64);
              v122 = v47 + 480;
              UserData.Ptr = v49 + 5984;
              v124 = v48 + 604;
              *(_QWORD *)&UserData.Size = 20LL;
              v126 = v48 + 628;
              v123 = 48LL;
              p_TimeStampInMicroSeconds = &TimeStampInMicroSeconds;
              v125 = 24LL;
              v130 = &v105;
              v50 = 0x7FFFLL;
              v127 = 7LL;
              v132 = &v98;
              v134 = &v96;
              v136 = &v97;
              v138 = &v107;
              v51 = L"BUILD_SGLIST";
              v129 = 24LL;
              v131 = 8LL;
              v133 = 4LL;
              v135 = 1LL;
              v137 = 4LL;
              v139 = 8LL;
              do
              {
                if ( !*v51 )
                  break;
                ++v51;
                --v50;
              }
              while ( v50 );
              v52 = v50 ? 0x7FFF - v50 : 0LL;
              v117 = v52;
              if ( v50 )
              {
                v141 = (unsigned __int16)(2 * v52);
                v140 = L"BUILD_SGLIST";
                v142 = 0;
                EtwWrite(EtwRegHandle, &USBPORT_ETW_EVENT_BUILD_SGLIST_EXECUTION_TIME, 0LL, 0xBu, &UserData);
              }
            }
          }
        }
      }
      v53 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v53 + 40) )
      {
        v54 = *(_QWORD *)(v53 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v53 + 24)) & *(_DWORD *)(v53 + 32));
        *(_DWORD *)v54 = 896557421;
        *(_QWORD *)(v54 + 8) = v15;
        *(_QWORD *)(v54 + 16) = 0LL;
        *(_QWORD *)(v54 + 24) = 0LL;
      }
      if ( v15 < 0 )
        break;
      v22 = v103 + 38;
      v25 = &v108[v98];
      v21 = v97 - v98;
      v109 += v102;
      v27 = v104;
      v103 += 38;
      v108 = v25;
      v97 = v21;
      if ( !v21 )
        goto LABEL_80;
    }
    v58 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v58 + 40) )
    {
      v59 = _InterlockedExchangeAdd((volatile signed __int32 *)(v58 + 24), 0xFFFFFFFF);
      v60 = v103;
      v61 = *(_QWORD *)(v58 + 40) + 32LL * ((unsigned int)(v59 - 1) & *(_DWORD *)(v58 + 32));
      *(_DWORD *)v61 = 913334637;
      *(_QWORD *)(v61 + 8) = v60;
      *(_QWORD *)(v61 + 16) = 0LL;
      *(_QWORD *)(v61 + 24) = 0LL;
    }
    else
    {
      v60 = v103;
    }
    v62 = v106;
    v63 = v106;
    *v60 = 2019718005;
    *((_QWORD *)v60 + 1) = 0LL;
    v64 = USBPORT_TxAcquireLock(a1, v63);
    v65 = v104;
    v66 = v64;
    *(_DWORD *)(v104 + 2536) = 0;
    USBPORT_Core_DecIoRequestCount(a1, v13, 1);
    USBPORT_Core_iCompleteTransfer(a1, 0LL, a3, -1073737728, 1, 10);
    USBPORT_Xdpc_iSignal(a1, v65 + 3000);
    v67 = *(int **)(a1 + 64);
    USBPORT_AssertSig((ULONG_PTR)v67, *v67, 0x4F444648u);
    if ( v67[1092] > 0 )
      USBPORT_Xdpc_iSignal(a1, v62);
    if ( v62 )
      *(_DWORD *)(v62 + 296) = 0;
    USBPORT_ReleaseEpListLock(a1, v66);
    goto LABEL_142;
  }
LABEL_80:
  v55 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v55 + 40) )
  {
    v56 = *(_QWORD *)(v55 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v55 + 24)) & *(_DWORD *)(v55 + 32));
    *(_QWORD *)(v56 + 8) = 0LL;
    *(_QWORD *)(v56 + 16) = 0LL;
    *(_QWORD *)(v56 + 24) = v15;
    *(_DWORD *)v56 = 1181770093;
  }
  v57 = v106;
LABEL_143:
  USBPORT_Xdpc_End(a1, v57);
}
