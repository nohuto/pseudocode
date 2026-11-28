/*
 * XREFs of USBPORT_Core_iCompleteDoneTransfer @ 0x1C0012B30
 * Callers:
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x1C0005830 (USBPORT_TxCsqCompleteCanceledIrp.c)
 *     USBPORT_RhIntrEp_CompleteCanceled_TxqIrp @ 0x1C00076F0 (USBPORT_RhIntrEp_CompleteCanceled_TxqIrp.c)
 *     USBPORT_Rh_IntrEp_Worker @ 0x1C000CCE4 (USBPORT_Rh_IntrEp_Worker.c)
 *     USBPORT_Rh_CtrlEp_Worker @ 0x1C000EC30 (USBPORT_Rh_CtrlEp_Worker.c)
 *     USBPORT_Core_iIrpCsqCompleteDoneTransfer @ 0x1C0012800 (USBPORT_Core_iIrpCsqCompleteDoneTransfer.c)
 *     USBPORTSVC_Rh_Complete @ 0x1C003A620 (USBPORTSVC_Rh_Complete.c)
 * Callees:
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000BE30 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_SetDeviceHandleState @ 0x1C000CC64 (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C000D890 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_Core_iCheckAbortList @ 0x1C0013B40 (USBPORT_Core_iCheckAbortList.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData2 @ 0x1C00140D0 (USBPORT_EtwWriteHcDeviceEndpointData2.c)
 *     __security_check_cookie @ 0x1C0022A10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022B00 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0022B40 (memmove.c)
 *     memset @ 0x1C0022E80 (memset.c)
 *     USBPORT_Core_RevertIsoTegraDoubleBuffers @ 0x1C0039038 (USBPORT_Core_RevertIsoTegraDoubleBuffers.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003E6D0 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData5 @ 0x1C003ED50 (USBPORT_EtwWriteHcDeviceEndpointData5.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003F59C (USBPort_GetTimeStampInMicroSeconds.c)
 */

void __fastcall USBPORT_Core_iCompleteDoneTransfer(_QWORD *Object, _IRP *a2, ULONG_PTR a3, __int64 a4, KIRQL a5)
{
  int v5; // esi
  _DWORD *v7; // rcx
  ULONG_PTR v9; // rbx
  ULONG_PTR v10; // rax
  _DWORD *v11; // r15
  ULONG_PTR v12; // r13
  ULONG_PTR v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  ULONG_PTR v18; // rdi
  __int64 v19; // rcx
  int v20; // eax
  KIRQL v21; // al
  int v22; // edx
  ULONG_PTR v23; // rdx
  __int64 v24; // rcx
  int v25; // r15d
  ULONG_PTR v26; // rsi
  ULONG_PTR v27; // rdx
  void *v28; // rcx
  PIRP v29; // rcx
  int ActivityIdIrp; // eax
  const GUID *v31; // r13
  int v32; // edx
  PVOID v33; // r15
  const EVENT_DESCRIPTOR *v34; // rsi
  __int64 v35; // rsi
  int v36; // eax
  _DWORD *v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rsi
  _SLIST_ENTRY *v42; // r13
  int v43; // esi
  _LIST_ENTRY **v44; // r15
  __int64 v45; // r8
  __int64 v46; // rdx
  __int64 v47; // rcx
  PIRP v48; // r13
  KSPIN_LOCK *v49; // rsi
  KSPIN_LOCK *v50; // rdi
  KIRQL v51; // al
  KSPIN_LOCK *v52; // rcx
  PKSPIN_LOCK v53; // rsi
  _IRP *v54; // rdx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rax
  ULONG_PTR v61; // rax
  PVOID v62; // rdi
  KIRQL v63; // al
  __int64 v64; // r9
  signed __int32 v65; // ecx
  ULONG_PTR v66; // rax
  __int64 v67; // rdx
  ULONG_PTR v68; // rdx
  _QWORD *v69; // r13
  _QWORD *v70; // rax
  _QWORD *v71; // rcx
  __int64 v72; // r8
  _QWORD *v73; // rdx
  char v74; // di
  ULONG_PTR v75; // r13
  char v76; // di
  KIRQL v77; // al
  KIRQL v78; // di
  ULONG_PTR v79; // rdi
  KIRQL v80; // al
  void *v81; // rcx
  KSPIN_LOCK v82; // rax
  __int64 v83; // rdi
  KSPIN_LOCK *v84; // r13
  KIRQL v85; // al
  KSPIN_LOCK *v86; // r8
  KSPIN_LOCK v87; // rcx
  PKSPIN_LOCK *v88; // rdx
  int v89; // ecx
  struct _KEVENT *v90; // rdi
  struct _KEVENT *v91; // rcx
  ULONG_PTR v92; // rdi
  KIRQL v93; // al
  KIRQL v94; // si
  _DWORD *v95; // r8
  struct _KEVENT *v96; // rdi
  _LIST_ENTRY *v97; // rax
  _LIST_ENTRY *v98; // rcx
  __int64 v99; // rcx
  __int64 v100; // rdx
  signed __int32 v101; // r12d
  __int64 v102; // rax
  __int64 v103; // rcx
  _SLIST_ENTRY *v104; // rsi
  __int64 v105; // rbx
  __int64 v106; // rax
  __int64 v107; // rdx
  __int64 v108; // rcx
  void (__fastcall *v109)(_QWORD, _QWORD, _QWORD); // r13
  KIRQL v110; // al
  __int64 v111; // rsi
  KIRQL v112; // r8
  unsigned int v113; // r15d
  ULONG_PTR v114; // rdi
  __int64 v115; // rdx
  __int64 v116; // rcx
  __int64 v117; // rdx
  __int64 v118; // rcx
  int v119; // eax
  __int64 v120; // rdx
  __int64 v121; // rcx
  _QWORD **v122; // rsi
  _QWORD *v123; // rdx
  __int64 v124; // rdx
  __int64 v125; // rcx
  __int64 v126; // rax
  __int64 v127; // r8
  __int64 v128; // rdx
  int v129; // edx
  int v130; // ecx
  int v131; // edx
  int v132; // ecx
  int v133; // edx
  __int64 v134; // rdx
  _DWORD *v135; // r9
  _DWORD *v136; // r10
  int v137; // ecx
  const wchar_t *v138; // r13
  unsigned __int64 v139; // rax
  __int64 v140; // rcx
  const wchar_t *v141; // rax
  __int64 v142; // rax
  unsigned __int16 v143; // ax
  _QWORD *v144; // rax
  __int64 v145; // r8
  __int64 v146; // rcx
  ULONG_PTR v147; // r15
  __int64 v148; // rdx
  unsigned __int64 v149; // rax
  unsigned int v150; // eax
  int v151; // eax
  _QWORD *v152; // rax
  __int64 v153; // rdx
  _QWORD *v154; // rcx
  void *v155; // rcx
  int v156; // r8d
  const wchar_t *v157; // rcx
  const wchar_t *v158; // r9
  __int64 v159; // rax
  __int64 v160; // rdx
  unsigned __int16 v161; // dx
  volatile int Lock; // eax
  __int64 v163; // [rsp+30h] [rbp-D0h]
  __int64 v164; // [rsp+40h] [rbp-C0h]
  KIRQL v165; // [rsp+80h] [rbp-80h]
  char v166; // [rsp+80h] [rbp-80h]
  KIRQL v167; // [rsp+80h] [rbp-80h]
  KIRQL v168; // [rsp+81h] [rbp-7Fh]
  KIRQL v169; // [rsp+81h] [rbp-7Fh]
  KIRQL v170; // [rsp+81h] [rbp-7Fh]
  bool v171; // [rsp+82h] [rbp-7Eh] BYREF
  PVOID P; // [rsp+88h] [rbp-78h] BYREF
  int v173; // [rsp+90h] [rbp-70h]
  ULONG_PTR BugCheckParameter2; // [rsp+98h] [rbp-68h]
  unsigned int v175; // [rsp+A0h] [rbp-60h] BYREF
  PIRP Irp; // [rsp+A8h] [rbp-58h] BYREF
  ULONG_PTR v177; // [rsp+B0h] [rbp-50h]
  __int16 v178; // [rsp+B8h] [rbp-48h]
  int v179; // [rsp+BCh] [rbp-44h] BYREF
  void (__fastcall *v180)(_QWORD, _QWORD, _QWORD); // [rsp+C0h] [rbp-40h]
  ULONG_PTR v181; // [rsp+C8h] [rbp-38h]
  PKSPIN_LOCK SpinLock; // [rsp+D0h] [rbp-30h]
  __int64 v183; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v184; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v185; // [rsp+E8h] [rbp-18h]
  const wchar_t *v186; // [rsp+F0h] [rbp-10h]
  __int64 v187; // [rsp+F8h] [rbp-8h]
  const wchar_t *v188; // [rsp+100h] [rbp+0h]
  __int64 v189; // [rsp+108h] [rbp+8h]
  __int64 v190; // [rsp+110h] [rbp+10h]
  PRKEVENT Event; // [rsp+118h] [rbp+18h]
  __int64 v192; // [rsp+120h] [rbp+20h]
  void (__fastcall *v193)(_QWORD *, PVOID, __int64, _QWORD); // [rsp+128h] [rbp+28h]
  __int64 TimeStampInMicroSeconds; // [rsp+130h] [rbp+30h] BYREF
  __int64 v195; // [rsp+138h] [rbp+38h]
  __int64 v196; // [rsp+140h] [rbp+40h]
  _QWORD v197[3]; // [rsp+148h] [rbp+48h] BYREF
  _EVENT_DATA_DESCRIPTOR v198; // [rsp+160h] [rbp+60h] BYREF
  ULONG_PTR v199; // [rsp+170h] [rbp+70h]
  __int64 v200; // [rsp+178h] [rbp+78h]
  ULONG_PTR v201; // [rsp+180h] [rbp+80h]
  __int64 v202; // [rsp+188h] [rbp+88h]
  ULONG_PTR v203; // [rsp+190h] [rbp+90h]
  __int64 v204; // [rsp+198h] [rbp+98h]
  PIRP *p_Irp; // [rsp+1A0h] [rbp+A0h]
  __int64 v206; // [rsp+1A8h] [rbp+A8h]
  PVOID *p_P; // [rsp+1B0h] [rbp+B0h]
  __int64 v208; // [rsp+1B8h] [rbp+B8h]
  PVOID v209; // [rsp+1C0h] [rbp+C0h]
  __int64 v210; // [rsp+1C8h] [rbp+C8h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+1D0h] [rbp+D0h] BYREF
  ULONG_PTR v212; // [rsp+1E0h] [rbp+E0h]
  __int64 v213; // [rsp+1E8h] [rbp+E8h]
  ULONG_PTR v214; // [rsp+1F0h] [rbp+F0h]
  __int64 v215; // [rsp+1F8h] [rbp+F8h]
  ULONG_PTR v216; // [rsp+200h] [rbp+100h]
  __int64 v217; // [rsp+208h] [rbp+108h]
  __int64 *p_TimeStampInMicroSeconds; // [rsp+210h] [rbp+110h]
  __int64 v219; // [rsp+218h] [rbp+118h]
  __int64 *v220; // [rsp+220h] [rbp+120h]
  __int64 v221; // [rsp+228h] [rbp+128h]
  int *v222; // [rsp+230h] [rbp+130h]
  __int64 v223; // [rsp+238h] [rbp+138h]
  bool *v224; // [rsp+240h] [rbp+140h]
  __int64 v225; // [rsp+248h] [rbp+148h]
  unsigned int *v226; // [rsp+250h] [rbp+150h]
  __int64 v227; // [rsp+258h] [rbp+158h]
  __int64 *v228; // [rsp+260h] [rbp+160h]
  __int64 v229; // [rsp+268h] [rbp+168h]
  const wchar_t *v230; // [rsp+270h] [rbp+170h]
  int v231; // [rsp+278h] [rbp+178h]
  int v232; // [rsp+27Ch] [rbp+17Ch]

  v5 = 0;
  Irp = a2;
  v175 = 0;
  v7 = *(_DWORD **)(a3 + 232);
  v183 = 0LL;
  v9 = a3;
  v171 = 0;
  v184 = 0LL;
  TimeStampInMicroSeconds = 0LL;
  v195 = 0LL;
  v196 = 0LL;
  P = v7;
  v179 = 0;
  if ( v7 )
    v7[1] = *(_DWORD *)(a3 + 200);
  v10 = *(_QWORD *)(a3 + 440);
  v11 = *(_DWORD **)(a3 + 256);
  BugCheckParameter2 = (ULONG_PTR)v11;
  if ( *(_DWORD *)(v10 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v10, 0x66725045uLL, 0LL);
  v12 = *(_QWORD *)(v10 + 24);
  v177 = v12;
  if ( *(_DWORD *)(v12 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v12, 0x50456368uLL, 0LL);
  v13 = Object[8];
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v14 = 812929908;
    *(_QWORD *)(v14 + 8) = a3;
    *(_QWORD *)(v14 + 16) = 11LL;
    *(_QWORD *)(v14 + 24) = 15LL;
    v13 = Object[8];
  }
  if ( *(_DWORD *)v13 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v13, 0x4F444648uLL, 0LL);
  v15 = *(_DWORD *)(a3 + 112);
  if ( v15 == 1 || v15 == 4 )
    --*(_DWORD *)(v13 + 4368);
  v16 = ((unsigned __int8)*(_DWORD *)(a3 + 616) + 1) & 0xF;
  *(_DWORD *)(a3 + 616) = v16;
  v16 *= 2LL;
  *(_DWORD *)(a3 + 8 * v16 + 620) = 11;
  *(_DWORD *)(a3 + 8 * v16 + 624) = *(_DWORD *)(a3 + 112);
  *(_DWORD *)(a3 + 8 * v16 + 628) = 15;
  *(_DWORD *)(a3 + 112) = 15;
  USBPORT_Core_iCheckAbortList(Object);
  if ( a4 )
    *(_DWORD *)(a4 + 296) = 0;
  v17 = Object[8];
  if ( *(_DWORD *)v17 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v17 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v17 + 4608), a5);
  v18 = Object[8];
  Event = *(PRKEVENT *)(v9 + 224);
  v181 = v18;
  if ( *(_DWORD *)v18 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v18, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v18 + 40) )
  {
    v19 = *(_QWORD *)(v18 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
    *(_DWORD *)v19 = 1433694307;
    *(_QWORD *)(v19 + 8) = P;
    *(_QWORD *)(v19 + 16) = *(int *)(v9 + 200);
    *(_QWORD *)(v19 + 24) = v9;
  }
  *((_DWORD *)P + 9) = *(_DWORD *)(v9 + 196);
  v20 = *(_DWORD *)(v9 + 200);
  if ( P )
    *((_DWORD *)P + 1) = v20;
  if ( v20 )
  {
    if ( v20 <= -1073738240 )
    {
      if ( v20 == -1073738240 )
      {
        v5 = -1073741637;
        goto LABEL_19;
      }
      if ( v20 == -2147483136 || v20 == -2147482880 || v20 == -2147482112 || v20 == -1073739264 )
      {
        v5 = -1073741811;
        goto LABEL_19;
      }
    }
    else
    {
      switch ( v20 )
      {
        case -1073676288:
          v5 = -1073741536;
          goto LABEL_19;
        case -1073737728:
          v5 = -1073741670;
          goto LABEL_19;
        case -1073713152:
          v5 = -1073741667;
          goto LABEL_19;
      }
    }
    v5 = -1073741823;
  }
LABEL_19:
  v173 = v5;
  if ( USBPORT_TxTrapMask )
  {
    v130 = 3;
    if ( *(_DWORD *)(v9 + 196) )
      v130 = 1;
    v131 = v130 | 0x10;
    if ( *(_DWORD *)(v9 + 200) )
      v131 = v130;
    v132 = v131 | 4;
    if ( !*(_QWORD *)(v9 + 208) )
      v132 = v131;
    v133 = v132 | 8;
    if ( v5 < 0 )
      v133 = v132;
    if ( v133 == USBPORT_TxTrapMask )
    {
      DbgPrint("USBPORT Transfer trapped mask = %x, transfer: !usbtx %p\n", v133, (const void *)v9);
      DbgPrint("\tHcFdo %p\n", Object);
    }
  }
  if ( v5 < 0 )
  {
    ++v11[78];
    ++*(_DWORD *)(v18 + 5344);
  }
  v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v18 + 5304));
  v22 = *(_DWORD *)(v12 + 444);
  if ( v22 == 1 )
  {
    *(_DWORD *)(v18 + 5336) += *(_DWORD *)(v9 + 196);
    ++*(_DWORD *)(v18 + 5340);
    v11[76] += *(_DWORD *)(v9 + 196);
    ++v11[77];
LABEL_24:
    v175 = *(_DWORD *)(v9 + 196);
    goto LABEL_25;
  }
  if ( v22 )
  {
    v129 = v22 - 2;
    if ( !v129 )
    {
      *(_DWORD *)(v18 + 5312) += *(_DWORD *)(v9 + 196);
      ++*(_DWORD *)(v18 + 5316);
      v11[70] += *(_DWORD *)(v9 + 196);
      ++v11[71];
      goto LABEL_24;
    }
    if ( v129 == 1 )
    {
      *(_DWORD *)(v18 + 5328) += *(_DWORD *)(v9 + 196);
      ++*(_DWORD *)(v18 + 5332);
      v11[74] += *(_DWORD *)(v9 + 196);
      ++v11[75];
      goto LABEL_24;
    }
  }
  else
  {
    v134 = 0LL;
    *(_DWORD *)(v18 + 5320) += *(_DWORD *)(v9 + 196);
    ++*(_DWORD *)(v18 + 5324);
    v11[72] += *(_DWORD *)(v9 + 196);
    ++v11[73];
    v135 = P;
    if ( *((_DWORD *)P + 33) )
    {
      do
      {
        v136 = &v135[3 * v134];
        v137 = v136[36];
        if ( v137 )
          v175 = v136[35] + v137;
        if ( v136[37] )
        {
          ++v11[79];
          ++*(_DWORD *)(v18 + 5348);
          v135 = P;
        }
        v134 = (unsigned int)(v134 + 1);
      }
      while ( (unsigned int)v134 < v135[33] );
    }
  }
LABEL_25:
  KeReleaseSpinLock((PKSPIN_LOCK)(v18 + 5304), v21);
  v23 = Object[8];
  if ( *(_QWORD *)(v23 + 40) )
  {
    v24 = *(_QWORD *)(v23 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
    *(_DWORD *)v24 = 1484025923;
    *(_QWORD *)(v24 + 8) = Irp;
    *(_QWORD *)(v24 + 16) = *(int *)(v9 + 200);
    *(_QWORD *)(v24 + 24) = v173;
    v23 = Object[8];
  }
  if ( *(_DWORD *)v23 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v23, 0x4F444648uLL, 0LL);
  v25 = *(_DWORD *)(v9 + 116);
  *(_DWORD *)(v9 + 60) = *(_DWORD *)(v23 + 1372);
  *(_WORD *)(v9 + 64) = *(_WORD *)(v23 + 1364);
  *(_WORD *)(v9 + 66) = *(_WORD *)(v23 + 1366);
  *(_BYTE *)(v9 + 68) = *(_BYTE *)(v23 + 1368);
  v26 = Object[8];
  if ( *(_DWORD *)v26 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v26, 0x4F444648uLL, 0LL);
  v165 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v26 + 512));
  ObfReferenceObject(Object);
  v27 = 0LL;
  *(_DWORD *)(v26 + 5960) = v25;
  if ( v25 )
    v27 = v9;
  *(_QWORD *)(v26 + 5952) = v27;
  v28 = (void *)_InterlockedExchange64(&USBPORT_CurrentFdo, (__int64)Object);
  if ( v28 )
    ObfDereferenceObject(v28);
  KeReleaseSpinLock((PKSPIN_LOCK)(v26 + 512), v165);
  if ( (*(_DWORD *)(v9 + 108) & 2) != 0 )
  {
    v106 = *(_QWORD *)(v9 + 384);
    v107 = Object[8];
    v171 = *(_DWORD *)(v9 + 128) == 2;
    v184 = *(_QWORD *)(v106 + 32) + *(unsigned int *)(v106 + 44);
    if ( *(_QWORD *)(v107 + 40) )
    {
      v108 = *(_QWORD *)(v107 + 40)
           + 32LL
           * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v107 + 24)) & *(_DWORD *)(v107 + 32));
      *(_DWORD *)v108 = 1044802916;
      *(_QWORD *)(v108 + 8) = v184;
      *(_QWORD *)(v108 + 16) = v175;
      *(_QWORD *)(v108 + 24) = v171;
    }
    v183 = *(_QWORD *)(v18 + 2144);
    v109 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(v183 + 8) + 96LL);
    v180 = v109;
    v110 = KfRaiseIrql(2u);
    v111 = *(_QWORD *)(v9 + 568);
    v112 = v110;
    v167 = v110;
    v113 = 0;
    if ( *(_DWORD *)(v9 + 560) )
    {
      v114 = BugCheckParameter2;
      do
      {
        v115 = Object[8];
        if ( *(_QWORD *)(v115 + 40) )
        {
          v116 = *(_QWORD *)(v115 + 40)
               + 32LL
               * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v115 + 24)) & *(_DWORD *)(v115 + 32));
          *(_DWORD *)v116 = 826699108;
          *(_QWORD *)(v116 + 8) = v111;
          *(_QWORD *)(v116 + 16) = v183;
          *(_QWORD *)(v116 + 24) = v113;
          v117 = Object[8];
          if ( *(_QWORD *)(v117 + 40) )
          {
            v118 = *(_QWORD *)(v117 + 40)
                 + 32LL
                 * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v117 + 24)) & *(_DWORD *)(v117 + 32));
            *(_DWORD *)v118 = 843476324;
            *(_QWORD *)(v118 + 8) = *(_QWORD *)(v111 + 144);
            *(_QWORD *)(v118 + 16) = 0LL;
            *(_QWORD *)(v118 + 24) = 0LL;
          }
        }
        if ( *(_QWORD *)(v111 + 144) )
        {
          TimeStampInMicroSeconds = 0LL;
          v195 = 0LL;
          v196 = 0LL;
          if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
          {
            TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
            v195 = 0LL;
            v196 = 0LL;
          }
          v109(v183, *(_QWORD *)(v111 + 144), v171);
          if ( EtwPerfLoggingEnabled
            && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
            && TimeStampInMicroSeconds )
          {
            v195 = USBPort_GetTimeStampInMicroSeconds();
            v196 = v195 - TimeStampInMicroSeconds;
          }
          v119 = EtwLoggingEnabled;
          *(_QWORD *)(v111 + 144) = 0LL;
          *(_DWORD *)v111 = 2019718005;
          ++v179;
          if ( v119 && EtwPerfLoggingEnabled )
          {
            v138 = 0LL;
            v185 = 0LL;
            v186 = 0LL;
            if ( EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_PUT_SGLIST_EXECUTION_TIME) && TimeStampInMicroSeconds )
            {
              v139 = Object[8] + 5984LL;
              *(_QWORD *)&UserData.Size = 20LL;
              UserData.Ptr = v139;
              v213 = 48LL;
              v212 = v114 + 480;
              v214 = v177 + 604;
              v216 = v177 + 628;
              v140 = 0x7FFFLL;
              v215 = 24LL;
              p_TimeStampInMicroSeconds = &TimeStampInMicroSeconds;
              v220 = &v183;
              v222 = &v179;
              v224 = &v171;
              v226 = &v175;
              v228 = &v184;
              v141 = L"PUT_SGLIST";
              v217 = 7LL;
              v219 = 24LL;
              v221 = 8LL;
              v223 = 4LL;
              v225 = 1LL;
              v227 = 4LL;
              v229 = 8LL;
              do
              {
                if ( !*v141 )
                  break;
                ++v141;
                --v140;
              }
              while ( v140 );
              v142 = v140 ? 0x7FFF - v140 : 0LL;
              v189 = v142;
              if ( v140 )
              {
                v143 = 2 * v142;
                v138 = L"PUT_SGLIST";
                LOWORD(v185) = v143;
                v186 = L"PUT_SGLIST";
              }
              else
              {
                v143 = v185;
              }
              if ( v140 )
              {
                v231 = v143;
                v232 = 0;
                v230 = v138;
                EtwWrite(EtwRegHandle, &USBPORT_ETW_EVENT_PUT_SGLIST_EXECUTION_TIME, 0LL, 0xBu, &UserData);
              }
            }
            v109 = v180;
          }
        }
        ++v113;
        v111 += 152LL;
      }
      while ( v113 < *(_DWORD *)(v9 + 560) );
      v18 = v181;
      v112 = v167;
    }
    KeLowerIrql(v112);
    v120 = Object[8];
    if ( *(_DWORD *)v120 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
    if ( *(_DWORD *)(v9 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v9, 0x43787254uLL, 0LL);
    if ( *(_QWORD *)(v120 + 40) )
    {
      v121 = *(_QWORD *)(v120 + 40)
           + 32LL
           * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v120 + 24)) & *(_DWORD *)(v120 + 32));
      *(_DWORD *)v121 = 1111780454;
      *(_QWORD *)(v121 + 8) = v9;
      *(_QWORD *)(v121 + 16) = 0LL;
      *(_QWORD *)(v121 + 24) = 0LL;
    }
    v122 = (_QWORD **)(v9 + 400);
    while ( 1 )
    {
      v123 = *v122;
      if ( *v122 == v122 )
        break;
      if ( (_QWORD **)v123[1] != v122 )
        goto LABEL_301;
      v144 = (_QWORD *)*v123;
      if ( *(_QWORD **)(*v123 + 8LL) != v123 )
        goto LABEL_301;
      *v122 = v144;
      v144[1] = v122;
      v145 = Object[8];
      if ( *(_QWORD *)(v145 + 40) )
      {
        v146 = *(_QWORD *)(v145 + 40)
             + 32LL
             * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v145 + 24)) & *(_DWORD *)(v145 + 32));
        *(_DWORD *)v146 = 1701604454;
        *(_QWORD *)(v146 + 8) = v9;
        *(_QWORD *)(v146 + 16) = v123;
        *(_QWORD *)(v146 + 24) = 0LL;
        v145 = Object[8];
      }
      v147 = (ULONG_PTR)(v123 - 1);
      if ( *(_QWORD *)(v145 + 40) )
      {
        v148 = *(_QWORD *)(v145 + 40)
             + 32LL
             * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v145 + 24)) & *(_DWORD *)(v145 + 32));
        *(_DWORD *)v148 = 1716011588;
        *(_QWORD *)(v148 + 8) = v9;
        *(_QWORD *)(v148 + 16) = v147;
        *(_QWORD *)(v148 + 24) = 0LL;
      }
      USBPORT_AssertSig(v147, *(_DWORD *)v147, 0x42427375u);
      memmove(*(void **)(v147 + 24), *(const void **)(v147 + 40), *(unsigned int *)(v147 + 32));
      ExFreePoolWithTag((PVOID)v147, 0x70627375u);
    }
    v124 = Object[8];
    if ( *(_QWORD *)(v124 + 40) )
    {
      v125 = *(_QWORD *)(v124 + 40)
           + 32LL
           * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v124 + 24)) & *(_DWORD *)(v124 + 32));
      *(_DWORD *)v125 = 1180790116;
      *(_QWORD *)(v125 + 8) = v9;
      *(_QWORD *)(v125 + 16) = *(unsigned int *)(v9 + 560);
      *(_QWORD *)(v125 + 24) = 0LL;
    }
  }
  if ( !EtwLoggingEnabled )
    goto LABEL_45;
  v29 = Irp;
  v197[0] = 0LL;
  v197[1] = 0LL;
  if ( Irp && g_IoGetActivityIdIrp && (ActivityIdIrp = g_IoGetActivityIdIrp(Irp, v197), v29 = Irp, ActivityIdIrp >= 0) )
    v31 = (const GUID *)v197;
  else
    v31 = 0LL;
  v32 = *((unsigned __int16 *)P + 1);
  if ( v32 == 50 || v32 == 8 )
  {
    if ( !v29 )
    {
      v35 = v177;
      USBPORT_EtwWriteHcDeviceEndpointData2(
        Object,
        BugCheckParameter2,
        v177,
        &USBPORT_ETW_EVENT_COMPLETE_INTERNAL_URB_FUNCTION_CONTROL_TRANSFER);
      goto LABEL_46;
    }
    v33 = P;
    v34 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_CONTROL_TRANSFER;
    if ( v32 != 8 )
      v34 = &USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_CONTROL_TRANSFER_EX;
    if ( EtwEventEnabled(EtwRegHandle, v34) )
    {
      v149 = Object[8] + 5984LL;
      *(_QWORD *)&v198.Size = 20LL;
      v198.Ptr = v149;
      v200 = 48LL;
      v199 = BugCheckParameter2 + 480;
      v201 = v177 + 604;
      v203 = v177 + 628;
      p_Irp = &Irp;
      p_P = &P;
      v202 = 24LL;
      v204 = 7LL;
      v206 = 8LL;
      v208 = 8LL;
      v209 = v33;
      v210 = 136LL;
      EtwWrite(EtwRegHandle, v34, v31, 7u, &v198);
    }
LABEL_45:
    v35 = v177;
    goto LABEL_46;
  }
  v35 = v177;
  if ( v32 == 9 )
  {
    USBPORT_EtwWriteHcDeviceEndpointData3(
      (__int64)Object,
      BugCheckParameter2,
      v177,
      &USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER,
      v31,
      (__int64)&Irp,
      v163,
      (__int64)&P,
      v164,
      (__int64)P,
      128);
  }
  else if ( v32 == 10 )
  {
    v178 = *((_WORD *)P + 66);
    USBPORT_EtwWriteHcDeviceEndpointData5(
      Object,
      BugCheckParameter2,
      v177,
      &USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_ISOCH_TRANSFER,
      v31,
      &Irp);
  }
LABEL_46:
  if ( *(_BYTE *)(v9 + 69) )
  {
    if ( !*(_DWORD *)(v35 + 448) || *(_DWORD *)(v35 + 444) == 1 )
    {
      v150 = *(_DWORD *)(v9 + 196);
      if ( v150 )
        memmove(*(void **)(v9 + 96), *(const void **)(v9 + 72), v150);
    }
    IoFreeMdl(*(PMDL *)(v9 + 80));
    ExFreePoolWithTag(*(PVOID *)(v9 + 72), 0);
    *(_QWORD *)(v9 + 384) = *(_QWORD *)(v9 + 88);
    *(_QWORD *)(v9 + 80) = 0LL;
    *(_QWORD *)(v9 + 96) = 0LL;
    *(_QWORD *)(v9 + 88) = 0LL;
    *(_BYTE *)(v9 + 69) = 0;
  }
  if ( *(_BYTE *)(v18 + 5776) )
    USBPORT_Core_RevertIsoTegraDoubleBuffers(v9, v35);
  v36 = *(_DWORD *)(v9 + 108);
  if ( (v36 & 0x8000) != 0 )
  {
    MmUnlockPages(*(PMDL *)(v9 + 384));
    v37 = P;
    *(_DWORD *)(v9 + 108) &= ~0x8000u;
    v37[4] &= ~0x80u;
    v36 = *(_DWORD *)(v9 + 108);
  }
  if ( (v36 & 8) != 0 )
  {
    v38 = *(_QWORD *)(v35 + 696);
    if ( v38 && *(_QWORD *)(v38 + 8) == *(_QWORD *)(v9 + 384) )
    {
      *(_DWORD *)(v38 + 4) = 0;
    }
    else
    {
      IoFreeMdl(*(PMDL *)(v9 + 384));
      *((_QWORD *)P + 6) = 0LL;
      *((_DWORD *)P + 4) &= ~2u;
    }
  }
  v39 = *(_QWORD *)(v9 + 880);
  if ( v39 )
  {
    v40 = *(_QWORD *)(v35 + 696);
    if ( v40 && *(_QWORD *)(v40 + 56) == v39 )
    {
      *(_DWORD *)(v40 + 48) = 0;
    }
    else
    {
      v41 = *(_QWORD *)(v39 - 12);
      v42 = (_SLIST_ENTRY *)(v39 - 12);
      if ( v41 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v41 + 4));
        ++*(_DWORD *)(v41 + 44);
        if ( ExQueryDepthSList((PSLIST_HEADER)(v41 + 16)) >= *(_WORD *)(v41 + 32) )
        {
          ++*(_DWORD *)(v41 + 48);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v41 + 72))(v42, v41 + 16);
        }
        else
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)(v41 + 16), v42);
        }
        if ( MEMORY[0xFFFFF78000000008] - *(_QWORD *)(v41 + 112) > 0x47868C00uLL )
        {
          ExFlushLookasideListEx((PLOOKASIDE_LIST_EX)(v41 + 16));
          *(_QWORD *)(v41 + 112) = MEMORY[0xFFFFF78000000008];
        }
      }
      else
      {
        ExFreePoolWithTag((PVOID)(v39 - 12), 0x70627375u);
      }
    }
  }
  v43 = *(_DWORD *)(v9 + 108);
  v44 = *(_LIST_ENTRY ***)(v9 + 440);
  LODWORD(v180) = *(_DWORD *)(v9 + 196);
  v193 = *(void (__fastcall **)(_QWORD *, PVOID, __int64, _QWORD))(v9 + 240);
  v192 = *(_QWORD *)(v9 + 248);
  LODWORD(v181) = v43;
  v45 = *((_QWORD *)P + 8);
  *((_QWORD *)P + 8) = -1LL;
  v46 = Object[8];
  if ( *(_QWORD *)(v46 + 40) )
  {
    v47 = *(_QWORD *)(v46 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v46 + 24)) & *(_DWORD *)(v46 + 32));
    *(_DWORD *)v47 = 1920224341;
    *(_QWORD *)(v47 + 8) = v45;
    *(_QWORD *)(v47 + 16) = 0LL;
    *(_QWORD *)(v47 + 24) = v9;
  }
  v48 = Irp;
  if ( !Irp )
  {
    v126 = *(_QWORD *)(v177 + 696);
    if ( v126 && *(_QWORD *)(v126 + 32) == v9 )
    {
      *(_DWORD *)(v126 + 24) = 0;
      v9 = 0LL;
    }
    goto LABEL_112;
  }
  v49 = *(KSPIN_LOCK **)(*(_QWORD *)(v18 + 1040) + 64LL);
  SpinLock = v49;
  v50 = v49 + 64;
  v51 = KeAcquireSpinLockRaiseToDpc(v49 + 64);
  v52 = v49 + 66;
  v53 = (PKSPIN_LOCK)v49[66];
  if ( v53 == v52 )
  {
LABEL_252:
    v53 = 0LL;
    if ( *((_DWORD *)SpinLock + 136) )
      v53 = SpinLock + 69;
  }
  else
  {
    while ( 1 )
    {
      v54 = (_IRP *)v53[4];
      if ( v54 == v48 )
      {
        if ( v54 )
          break;
      }
      v53 = (PKSPIN_LOCK)*v53;
      if ( v53 == v52 )
        goto LABEL_252;
    }
    *((_BYTE *)v53 + 49) = 1;
    v53[4] = 0LL;
  }
  KeReleaseSpinLock(v50, v51);
  v55 = Object[8];
  if ( *(_QWORD *)(v55 + 40) )
  {
    v56 = *(_QWORD *)(v55 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v55 + 24)) & *(_DWORD *)(v55 + 32));
    *(_DWORD *)v56 = 843281001;
    *(_QWORD *)(v56 + 8) = Irp;
    *(_QWORD *)(v56 + 16) = v53;
    *(_QWORD *)(v56 + 24) = 0LL;
  }
  v57 = v173;
  Irp->IoStatus.Status = v173;
  Irp->IoStatus.Information = 0LL;
  v58 = Object[8];
  if ( *(_QWORD *)(v58 + 40) )
  {
    v59 = *(_QWORD *)(v58 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v58 + 24)) & *(_DWORD *)(v58 + 32));
    *(_DWORD *)v59 = 1131442793;
    *(_QWORD *)(v59 + 8) = Irp;
    *(_QWORD *)(v59 + 16) = v57;
    *(_QWORD *)(v59 + 24) = P;
  }
  v60 = *(_QWORD *)(v177 + 696);
  if ( v60 && *(_QWORD *)(v60 + 32) == v9 )
  {
    *(_DWORD *)(v60 + 24) = 0;
    v9 = 0LL;
  }
  v61 = Object[8];
  v62 = P;
  v166 = 0;
  if ( *(_DWORD *)v61 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v61, 0x4F444648uLL, 0LL);
  SpinLock = (PKSPIN_LOCK)(v61 + 4672);
  v63 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v61 + 4672));
  v64 = Object[8];
  v168 = v63;
  if ( *(_QWORD *)(v64 + 40) )
  {
    v65 = _InterlockedDecrement((volatile signed __int32 *)(v64 + 24));
    v66 = BugCheckParameter2;
    v67 = *(_QWORD *)(v64 + 40) + 32LL * ((unsigned int)v65 & *(_DWORD *)(v64 + 32));
    *(_DWORD *)v67 = 728134244;
    *(_QWORD *)(v67 + 8) = v66;
    *(_QWORD *)(v67 + 16) = v62;
    *(_QWORD *)(v67 + 24) = 1415737941LL;
  }
  v68 = BugCheckParameter2;
  if ( *(_DWORD *)BugCheckParameter2 != 1215718724 )
    KeBugCheckEx(0xFEu, 6uLL, BugCheckParameter2, 0x48766544uLL, 0LL);
  v69 = (_QWORD *)(BugCheckParameter2 + 216);
  v70 = *(_QWORD **)(BugCheckParameter2 + 216);
  if ( v70 == (_QWORD *)(BugCheckParameter2 + 216) )
  {
LABEL_258:
    v151 = *(_DWORD *)(BugCheckParameter2 + 232);
    if ( v151 )
      *(_DWORD *)(BugCheckParameter2 + 232) = v151 - 1;
  }
  else
  {
    while ( 1 )
    {
      v71 = v70 - 4;
      v70 = (_QWORD *)*v70;
      if ( (PVOID)v71[2] == v62 && *((_DWORD *)v71 + 1) == 1415737941 )
        break;
      if ( v70 == v69 )
        goto LABEL_258;
    }
    v72 = v71[4];
    v166 = 1;
    if ( *(_QWORD **)(v72 + 8) != v71 + 4 )
      goto LABEL_301;
    v73 = (_QWORD *)v71[5];
    if ( (_QWORD *)*v73 != v71 + 4 )
      goto LABEL_301;
    *v73 = v72;
    *(_QWORD *)(v72 + 8) = v73;
    v74 = *((_BYTE *)v71 + 48);
    ExFreePoolWithTag(v71, 0x70627375u);
    v68 = BugCheckParameter2;
    if ( !v74 )
      goto LABEL_89;
  }
  if ( _InterlockedDecrement((volatile signed __int32 *)(v68 + 48)) < 0 )
  {
    KeSetEvent((PRKEVENT)(v68 + 24), 0, 0);
    v68 = BugCheckParameter2;
  }
LABEL_89:
  if ( (_QWORD *)*v69 != v69 || *(_DWORD *)(v68 + 232) )
  {
    v75 = BugCheckParameter2;
    v76 = 0;
  }
  else
  {
    v76 = 1;
    USBPORT_SetDeviceHandleState((__int64)Object, v68, 32, 10);
    v75 = BugCheckParameter2;
    v152 = (_QWORD *)(BugCheckParameter2 + 160);
    v153 = *(_QWORD *)(BugCheckParameter2 + 160);
    if ( *(_QWORD *)(v153 + 8) != BugCheckParameter2 + 160 )
      goto LABEL_301;
    v154 = *(_QWORD **)(BugCheckParameter2 + 168);
    if ( (_QWORD *)*v154 != v152 )
      goto LABEL_301;
    *v154 = v153;
    *(_QWORD *)(v153 + 8) = v154;
    v152[1] = v152;
    *v152 = v152;
    *(_DWORD *)(v75 + 20) = 32;
  }
  KeReleaseSpinLock(SpinLock, v168);
  if ( v76 && v166 )
  {
    v155 = *(void **)(v75 + 472);
    if ( v155 )
    {
      ExFreePoolWithTag(v155, 0x70627375u);
      *(_QWORD *)(v75 + 472) = 0LL;
    }
    ExFreePoolWithTag((PVOID)v75, 0x70627375u);
  }
  v77 = KfRaiseIrql(2u);
  TimeStampInMicroSeconds = 0LL;
  v78 = v77;
  v195 = 0LL;
  v196 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
  {
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
    v195 = 0LL;
    v196 = 0LL;
  }
  IofCompleteRequest(Irp, 0);
  if ( EtwPerfLoggingEnabled
    && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
    && TimeStampInMicroSeconds )
  {
    v195 = USBPort_GetTimeStampInMicroSeconds();
    v157 = L"IOCDPC_IO_COMPLETE_REQUEST";
    LODWORD(v158) = 0;
    v196 = v195 - TimeStampInMicroSeconds;
    v187 = 0LL;
    v159 = 0x7FFFLL;
    v188 = 0LL;
    do
    {
      if ( !*v157 )
        break;
      ++v157;
      --v159;
    }
    while ( v159 );
    v160 = v159 ? 0x7FFF - v159 : 0LL;
    v190 = v160;
    if ( v159 )
    {
      v161 = 2 * v160;
      v158 = L"IOCDPC_IO_COMPLETE_REQUEST";
      LOWORD(v187) = v161;
      v188 = L"IOCDPC_IO_COMPLETE_REQUEST";
    }
    else
    {
      v161 = v187;
    }
    if ( v159 )
      USBPORT_EtwWriteCodeExecutionTime(
        (_DWORD)Object,
        (unsigned int)&TimeStampInMicroSeconds,
        v156,
        (_DWORD)v158,
        v161);
  }
  KeLowerIrql(v78);
  v79 = Object[8];
  if ( *(_DWORD *)v79 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v79, 0x4F444648uLL, 0LL);
  v80 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v79 + 512));
  v169 = v80;
  *(_DWORD *)(v79 + 5960) = 0;
  *(_QWORD *)(v79 + 5952) = 0LL;
  v81 = (void *)_InterlockedExchange64(&USBPORT_CurrentFdo, 0LL);
  if ( v81 )
  {
    ObfDereferenceObject(v81);
    v80 = v169;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v79 + 512), v80);
  if ( v53 )
  {
    v82 = v53[2];
    SpinLock = 0LL;
    v83 = *(_QWORD *)(v82 + 64);
    v84 = (KSPIN_LOCK *)(v83 + 512);
    v85 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v83 + 512));
    v86 = (KSPIN_LOCK *)(v83 + 552);
    v170 = v85;
    if ( v53 == (PKSPIN_LOCK)(v83 + 552) )
    {
      --*(_DWORD *)(v83 + 544);
    }
    else
    {
      v87 = *v53;
      if ( *(PKSPIN_LOCK *)(*v53 + 8) != v53 )
        goto LABEL_301;
      v88 = (PKSPIN_LOCK *)v53[1];
      if ( *v88 != v53 )
        goto LABEL_301;
      *v88 = (PKSPIN_LOCK)v87;
      *(_QWORD *)(v87 + 8) = v88;
      *v53 = 0LL;
      v53[1] = 0LL;
    }
    v89 = *(_DWORD *)(v83 + 520) - 1;
    *(_DWORD *)(v83 + 520) = v89;
    if ( *((_DWORD *)v53 + 7) == 1836348225 && --*(_DWORD *)(v83 + 524) == -1 )
    {
      KeSetEvent((PRKEVENT)(v83 + 776), 1, 0);
      v89 = *(_DWORD *)(v83 + 520);
      v86 = (KSPIN_LOCK *)(v83 + 552);
    }
    if ( !v89 )
    {
      KeSetEvent((PRKEVENT)(v83 + 664), 1, 0);
      v86 = (KSPIN_LOCK *)(v83 + 552);
    }
    if ( *(_QWORD *)(v83 + 528) == v83 + 528 )
      v90 = (struct _KEVENT *)(v83 + 744);
    else
      v90 = (struct _KEVENT *)SpinLock;
    if ( *((_BYTE *)v53 + 48) )
    {
      ExFreePoolWithTag(v53, 0);
    }
    else if ( v53 != v86 )
    {
      memset(v53, 0, 0x38uLL);
    }
    KeReleaseSpinLock(v84, v170);
    if ( v90 )
      KeSetEvent(v90, 1, 0);
    LOWORD(v43) = v181;
  }
  else
  {
    LOWORD(v43) = v181;
  }
LABEL_112:
  v91 = Event;
  if ( Event )
  {
    v127 = Object[8];
    if ( *(_QWORD *)(v127 + 40) )
    {
      v128 = *(_QWORD *)(v127 + 40)
           + 32LL
           * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v127 + 24)) & *(_DWORD *)(v127 + 32));
      *(_DWORD *)v128 = 1447389043;
      *(_QWORD *)(v128 + 8) = v91;
      *(_QWORD *)(v128 + 16) = 0LL;
      *(_QWORD *)(v128 + 24) = 0LL;
    }
    KeSetEvent(v91, 1, 0);
  }
  if ( (v43 & 0x4000) != 0 )
  {
    v193(Object, P, v192, (unsigned int)v173);
    USBPORT_DereferenceDeviceHandle((__int64)Object, (struct _KEVENT *)BugCheckParameter2, (__int64)P, 0x656D6353u, 1);
    ExFreePoolWithTag(P, 0x70627375u);
  }
  v92 = Object[8];
  if ( *(_DWORD *)v92 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v92, 0x4F444648uLL, 0LL);
  v93 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v92 + 4608));
  *(_DWORD *)(v92 + 4616) = 1;
  v94 = v93;
  v95 = (_DWORD *)Object[8];
  if ( *v95 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v95, 0x4F444648uLL, 0LL);
  v96 = (struct _KEVENT *)v44[3];
  if ( v44 != &v96[26].Header.WaitListHead.Blink )
  {
    v97 = *v44;
    if ( (_LIST_ENTRY **)(*v44)->Blink == v44 )
    {
      v98 = v44[1];
      if ( (_LIST_ENTRY **)v98->Flink == v44 )
      {
        v98->Flink = v97;
        v97->Blink = v98;
        *v44 = 0LL;
        v44[1] = 0LL;
        ExFreePoolWithTag(v44, 0x70627375u);
        goto LABEL_121;
      }
    }
LABEL_301:
    __fastfail(3u);
  }
  Lock = v96[23].Header.Lock;
  if ( Lock )
    v96[23].Header.LockNV = Lock - 1;
LABEL_121:
  if ( v96[21].Header.WaitListHead.Flink == &v96[21].Header.WaitListHead && !v96[23].Header.LockNV )
    KeSetEvent(v96 + 22, 0, 0);
  v99 = Object[8];
  if ( *(_DWORD *)v99 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v99 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v99 + 4608), v94);
  v100 = Object[8];
  if ( *(_QWORD *)(v100 + 40) )
  {
    v101 = _InterlockedExchangeAdd((volatile signed __int32 *)(v100 + 24), 0xFFFFFFFF);
    v102 = (unsigned int)v180;
    v103 = *(_QWORD *)(v100 + 40) + 32LL * ((unsigned int)(v101 - 1) & *(_DWORD *)(v100 + 32));
    *(_DWORD *)v103 = 1415934566;
    *(_QWORD *)(v103 + 8) = v9;
    *(_QWORD *)(v103 + 16) = v102;
    *(_QWORD *)(v103 + 24) = 0LL;
  }
  if ( v9 )
  {
    v104 = (_SLIST_ENTRY *)(v9 - 12);
    v105 = *(_QWORD *)(v9 - 12);
    if ( v105 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v105 + 4));
      ++*(_DWORD *)(v105 + 44);
      if ( ExQueryDepthSList((PSLIST_HEADER)(v105 + 16)) >= *(_WORD *)(v105 + 32) )
      {
        ++*(_DWORD *)(v105 + 48);
        (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v105 + 72))(v104, v105 + 16);
      }
      else
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)(v105 + 16), v104);
      }
      if ( MEMORY[0xFFFFF78000000008] - *(_QWORD *)(v105 + 112) > 0x47868C00uLL )
      {
        ExFlushLookasideListEx((PLOOKASIDE_LIST_EX)(v105 + 16));
        *(_QWORD *)(v105 + 112) = MEMORY[0xFFFFF78000000008];
      }
    }
    else
    {
      ExFreePoolWithTag(v104, 0x70627375u);
    }
  }
}
