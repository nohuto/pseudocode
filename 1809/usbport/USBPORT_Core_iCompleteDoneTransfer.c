/*
 * XREFs of USBPORT_Core_iCompleteDoneTransfer @ 0x1C0012F30
 * Callers:
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x1C0006B40 (USBPORT_TxCsqCompleteCanceledIrp.c)
 *     USBPORT_RhIntrEp_CompleteCanceled_TxqIrp @ 0x1C00075A0 (USBPORT_RhIntrEp_CompleteCanceled_TxqIrp.c)
 *     USBPORT_Rh_IntrEp_Worker @ 0x1C000D244 (USBPORT_Rh_IntrEp_Worker.c)
 *     USBPORT_Rh_CtrlEp_Worker @ 0x1C000F020 (USBPORT_Rh_CtrlEp_Worker.c)
 *     USBPORT_Core_iIrpCsqCompleteDoneTransfer @ 0x1C0012C00 (USBPORT_Core_iIrpCsqCompleteDoneTransfer.c)
 *     USBPORTSVC_Rh_Complete @ 0x1C003A6C0 (USBPORTSVC_Rh_Complete.c)
 * Callees:
 *     USBPORT_EtwWriteHcDeviceEndpointData2 @ 0x1C000BDB0 (USBPORT_EtwWriteHcDeviceEndpointData2.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000C2B0 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_SetDeviceHandleState @ 0x1C000D1C4 (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_iCheckAbortList @ 0x1C0013F40 (USBPORT_Core_iCheckAbortList.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C0019B2C (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     __security_check_cookie @ 0x1C0022960 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022A50 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0022A80 (memmove.c)
 *     memset @ 0x1C0022DC0 (memset.c)
 *     USBPORT_Core_RevertIsoTegraDoubleBuffers @ 0x1C00390C4 (USBPORT_Core_RevertIsoTegraDoubleBuffers.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003E740 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData5 @ 0x1C003EDC0 (USBPORT_EtwWriteHcDeviceEndpointData5.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003F600 (USBPort_GetTimeStampInMicroSeconds.c)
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
  PKSPIN_LOCK v18; // rdi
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
  ULONG_PTR v29; // r15
  PIRP v30; // rcx
  int ActivityIdIrp; // eax
  _BYTE *v32; // r10
  int v33; // edx
  PVOID v34; // r13
  const EVENT_DESCRIPTOR *v35; // rsi
  ULONG_PTR v36; // r15
  int v37; // eax
  _DWORD *v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rsi
  _SLIST_ENTRY *v43; // r13
  unsigned int v44; // esi
  _LIST_ENTRY **v45; // r15
  __int64 v46; // r8
  __int64 v47; // rdx
  __int64 v48; // rcx
  PIRP v49; // r13
  KSPIN_LOCK *v50; // rsi
  KSPIN_LOCK *v51; // rdi
  KIRQL v52; // al
  KSPIN_LOCK *v53; // rcx
  PKSPIN_LOCK v54; // rsi
  _IRP *v55; // rdx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rax
  ULONG_PTR v62; // rax
  PVOID v63; // rdi
  KIRQL v64; // al
  __int64 v65; // r9
  signed __int32 v66; // ecx
  ULONG_PTR v67; // rax
  __int64 v68; // rdx
  ULONG_PTR v69; // rdx
  _QWORD *v70; // r13
  _QWORD *v71; // rax
  _QWORD *v72; // rcx
  __int64 v73; // r8
  _QWORD *v74; // rdx
  char v75; // di
  ULONG_PTR v76; // rdi
  char v77; // r13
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
  KIRQL v109; // al
  __int64 v110; // rsi
  __int64 v111; // r9
  unsigned int v112; // r8d
  void (__fastcall *v113)(KSPIN_LOCK, _QWORD, bool, __int64); // rdi
  __int64 v114; // rdx
  __int64 v115; // rcx
  __int64 v116; // rdx
  __int64 v117; // rcx
  int v118; // eax
  __int64 v119; // rdx
  __int64 v120; // rcx
  _QWORD **v121; // rsi
  _QWORD *v122; // rdx
  __int64 v123; // rdx
  __int64 v124; // rcx
  __int64 v125; // rax
  __int64 v126; // r8
  __int64 v127; // rdx
  int v128; // edx
  int v129; // ecx
  int v130; // edx
  int v131; // ecx
  int v132; // edx
  __int64 v133; // rdx
  _DWORD *v134; // r9
  _DWORD *v135; // r10
  int v136; // ecx
  unsigned __int64 v137; // rax
  const wchar_t *v138; // rdx
  __int64 v139; // rcx
  const wchar_t *v140; // rax
  __int64 v141; // rax
  unsigned __int16 v142; // ax
  _QWORD *v143; // rax
  __int64 v144; // r8
  __int64 v145; // rcx
  bool v146; // zf
  int *v147; // rcx
  __int64 v148; // rdx
  ULONG_PTR v149; // rax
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
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  __int64 v164; // [rsp+30h] [rbp-D0h]
  KIRQL v165; // [rsp+80h] [rbp-80h]
  char v166; // [rsp+80h] [rbp-80h]
  KIRQL v167; // [rsp+80h] [rbp-80h]
  KIRQL v168; // [rsp+81h] [rbp-7Fh]
  KIRQL v169; // [rsp+81h] [rbp-7Fh]
  KIRQL v170; // [rsp+81h] [rbp-7Fh]
  bool v171; // [rsp+82h] [rbp-7Eh] BYREF
  PVOID v172; // [rsp+88h] [rbp-78h] BYREF
  int v173; // [rsp+90h] [rbp-70h]
  unsigned int v174; // [rsp+94h] [rbp-6Ch] BYREF
  unsigned int v175; // [rsp+98h] [rbp-68h]
  PIRP Irp; // [rsp+A0h] [rbp-60h] BYREF
  ULONG_PTR v177; // [rsp+A8h] [rbp-58h]
  ULONG_PTR BugCheckParameter2; // [rsp+B0h] [rbp-50h]
  PVOID P; // [rsp+B8h] [rbp-48h]
  __int16 v180; // [rsp+C0h] [rbp-40h]
  int v181; // [rsp+C4h] [rbp-3Ch] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+C8h] [rbp-38h]
  KSPIN_LOCK v183; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v184; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v185; // [rsp+E0h] [rbp-20h]
  const wchar_t *v186; // [rsp+E8h] [rbp-18h]
  __int64 v187; // [rsp+F0h] [rbp-10h]
  const wchar_t *v188; // [rsp+F8h] [rbp-8h]
  __int64 v189; // [rsp+100h] [rbp+0h]
  __int64 v190; // [rsp+108h] [rbp+8h]
  PRKEVENT Event; // [rsp+110h] [rbp+10h]
  __int64 v192; // [rsp+118h] [rbp+18h]
  void (__fastcall *v193)(_QWORD *, PVOID, __int64, _QWORD); // [rsp+120h] [rbp+20h]
  __int64 TimeStampInMicroSeconds; // [rsp+128h] [rbp+28h] BYREF
  __int64 v195; // [rsp+130h] [rbp+30h]
  __int64 v196; // [rsp+138h] [rbp+38h]
  _BYTE v197[16]; // [rsp+140h] [rbp+40h] BYREF
  _EVENT_DATA_DESCRIPTOR v198; // [rsp+150h] [rbp+50h] BYREF
  ULONG_PTR v199; // [rsp+160h] [rbp+60h]
  __int64 v200; // [rsp+168h] [rbp+68h]
  ULONG_PTR v201; // [rsp+170h] [rbp+70h]
  __int64 v202; // [rsp+178h] [rbp+78h]
  ULONG_PTR v203; // [rsp+180h] [rbp+80h]
  __int64 v204; // [rsp+188h] [rbp+88h]
  PIRP *p_Irp; // [rsp+190h] [rbp+90h]
  __int64 v206; // [rsp+198h] [rbp+98h]
  PVOID *v207; // [rsp+1A0h] [rbp+A0h]
  __int64 v208; // [rsp+1A8h] [rbp+A8h]
  PVOID v209; // [rsp+1B0h] [rbp+B0h]
  __int64 v210; // [rsp+1B8h] [rbp+B8h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+1C0h] [rbp+C0h] BYREF
  ULONG_PTR v212; // [rsp+1D0h] [rbp+D0h]
  __int64 v213; // [rsp+1D8h] [rbp+D8h]
  ULONG_PTR v214; // [rsp+1E0h] [rbp+E0h]
  __int64 v215; // [rsp+1E8h] [rbp+E8h]
  ULONG_PTR v216; // [rsp+1F0h] [rbp+F0h]
  __int64 v217; // [rsp+1F8h] [rbp+F8h]
  __int64 *p_TimeStampInMicroSeconds; // [rsp+200h] [rbp+100h]
  __int64 v219; // [rsp+208h] [rbp+108h]
  KSPIN_LOCK *v220; // [rsp+210h] [rbp+110h]
  __int64 v221; // [rsp+218h] [rbp+118h]
  int *v222; // [rsp+220h] [rbp+120h]
  __int64 v223; // [rsp+228h] [rbp+128h]
  bool *v224; // [rsp+230h] [rbp+130h]
  __int64 v225; // [rsp+238h] [rbp+138h]
  unsigned int *v226; // [rsp+240h] [rbp+140h]
  __int64 v227; // [rsp+248h] [rbp+148h]
  __int64 *v228; // [rsp+250h] [rbp+150h]
  __int64 v229; // [rsp+258h] [rbp+158h]
  const wchar_t *v230; // [rsp+260h] [rbp+160h]
  int v231; // [rsp+268h] [rbp+168h]
  int v232; // [rsp+26Ch] [rbp+16Ch]

  v5 = 0;
  Irp = a2;
  v174 = 0;
  v7 = *(_DWORD **)(a3 + 232);
  v183 = 0LL;
  v9 = a3;
  v171 = 0;
  v184 = 0LL;
  TimeStampInMicroSeconds = 0LL;
  v195 = 0LL;
  v196 = 0LL;
  v172 = v7;
  v181 = 0;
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
  v18 = (PKSPIN_LOCK)Object[8];
  Event = *(PRKEVENT *)(v9 + 224);
  SpinLock = v18;
  if ( *(_DWORD *)v18 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v18, 0x4F444648uLL, 0LL);
  if ( v18[5] )
  {
    v19 = v18[5] + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v18 + 6) & (_DWORD)v18[4]);
    *(_DWORD *)v19 = 1433694307;
    *(_QWORD *)(v19 + 8) = v172;
    *(_QWORD *)(v19 + 16) = *(int *)(v9 + 200);
    *(_QWORD *)(v19 + 24) = v9;
  }
  *((_DWORD *)v172 + 9) = *(_DWORD *)(v9 + 196);
  v20 = *(_DWORD *)(v9 + 200);
  if ( v172 )
    *((_DWORD *)v172 + 1) = v20;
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
    v129 = 3;
    if ( *(_DWORD *)(v9 + 196) )
      v129 = 1;
    v130 = v129 | 0x10;
    if ( *(_DWORD *)(v9 + 200) )
      v130 = v129;
    v131 = v130 | 4;
    if ( !*(_QWORD *)(v9 + 208) )
      v131 = v130;
    v132 = v131 | 8;
    if ( v5 < 0 )
      v132 = v131;
    if ( v132 == USBPORT_TxTrapMask )
    {
      DbgPrint("USBPORT Transfer trapped mask = %x, transfer: !usbtx %p\n", v132, (const void *)v9);
      DbgPrint("\tHcFdo %p\n", Object);
    }
  }
  if ( v5 < 0 )
  {
    ++v11[78];
    ++*((_DWORD *)v18 + 1336);
  }
  v21 = KeAcquireSpinLockRaiseToDpc(v18 + 663);
  v22 = *(_DWORD *)(v12 + 444);
  if ( v22 == 1 )
  {
    *((_DWORD *)v18 + 1334) += *(_DWORD *)(v9 + 196);
    ++*((_DWORD *)v18 + 1335);
    v11[76] += *(_DWORD *)(v9 + 196);
    ++v11[77];
LABEL_24:
    v174 = *(_DWORD *)(v9 + 196);
    goto LABEL_25;
  }
  if ( v22 )
  {
    v128 = v22 - 2;
    if ( !v128 )
    {
      *((_DWORD *)v18 + 1328) += *(_DWORD *)(v9 + 196);
      ++*((_DWORD *)v18 + 1329);
      v11[70] += *(_DWORD *)(v9 + 196);
      ++v11[71];
      goto LABEL_24;
    }
    if ( v128 == 1 )
    {
      *((_DWORD *)v18 + 1332) += *(_DWORD *)(v9 + 196);
      ++*((_DWORD *)v18 + 1333);
      v11[74] += *(_DWORD *)(v9 + 196);
      ++v11[75];
      goto LABEL_24;
    }
  }
  else
  {
    v133 = 0LL;
    *((_DWORD *)v18 + 1330) += *(_DWORD *)(v9 + 196);
    ++*((_DWORD *)v18 + 1331);
    v11[72] += *(_DWORD *)(v9 + 196);
    ++v11[73];
    v134 = v172;
    v174 = 0;
    if ( *((_DWORD *)v172 + 33) )
    {
      do
      {
        v135 = &v134[3 * v133];
        v136 = v135[36];
        if ( v136 )
          v174 = v135[35] + v136;
        if ( v135[37] )
        {
          ++v11[79];
          ++*((_DWORD *)v18 + 1337);
          v134 = v172;
        }
        v133 = (unsigned int)(v133 + 1);
      }
      while ( (unsigned int)v133 < v134[33] );
    }
  }
LABEL_25:
  KeReleaseSpinLock(v18 + 663, v21);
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
      *(_QWORD *)(v108 + 16) = v174;
      *(_QWORD *)(v108 + 24) = v171;
    }
    v183 = v18[268];
    P = *(PVOID *)(*(_QWORD *)(v183 + 8) + 96LL);
    v109 = KfRaiseIrql(2u);
    v110 = *(_QWORD *)(v9 + 568);
    v111 = v109;
    v29 = BugCheckParameter2;
    v112 = 0;
    v167 = v109;
    v175 = 0;
    if ( *(_DWORD *)(v9 + 560) )
    {
      v113 = (void (__fastcall *)(KSPIN_LOCK, _QWORD, bool, __int64))P;
      do
      {
        v114 = Object[8];
        if ( *(_QWORD *)(v114 + 40) )
        {
          v115 = *(_QWORD *)(v114 + 40)
               + 32LL
               * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v114 + 24)) & *(_DWORD *)(v114 + 32));
          *(_DWORD *)v115 = 826699108;
          *(_QWORD *)(v115 + 8) = v110;
          *(_QWORD *)(v115 + 16) = v183;
          *(_QWORD *)(v115 + 24) = v112;
          v116 = Object[8];
          if ( *(_QWORD *)(v116 + 40) )
          {
            v117 = *(_QWORD *)(v116 + 40)
                 + 32LL
                 * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v116 + 24)) & *(_DWORD *)(v116 + 32));
            *(_DWORD *)v117 = 843476324;
            *(_QWORD *)(v117 + 8) = *(_QWORD *)(v110 + 144);
            *(_QWORD *)(v117 + 16) = 0LL;
            *(_QWORD *)(v117 + 24) = 0LL;
          }
        }
        if ( *(_QWORD *)(v110 + 144) )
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
          v113(v183, *(_QWORD *)(v110 + 144), v171, v111);
          if ( EtwPerfLoggingEnabled
            && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
            && TimeStampInMicroSeconds )
          {
            v195 = USBPort_GetTimeStampInMicroSeconds();
            v196 = v195 - TimeStampInMicroSeconds;
          }
          v118 = EtwLoggingEnabled;
          *(_QWORD *)(v110 + 144) = 0LL;
          *(_DWORD *)v110 = 2019718005;
          ++v181;
          if ( v118
            && EtwPerfLoggingEnabled
            && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_PUT_SGLIST_EXECUTION_TIME)
            && TimeStampInMicroSeconds )
          {
            v137 = Object[8] + 5984LL;
            *(_QWORD *)&UserData.Size = 20LL;
            UserData.Ptr = v137;
            v138 = 0LL;
            v213 = 48LL;
            v212 = v29 + 480;
            v215 = 24LL;
            v214 = v12 + 604;
            v139 = 0x7FFFLL;
            v217 = 7LL;
            v216 = v12 + 628;
            p_TimeStampInMicroSeconds = &TimeStampInMicroSeconds;
            v220 = &v183;
            v222 = &v181;
            v224 = &v171;
            v226 = &v174;
            v228 = &v184;
            v140 = L"PUT_SGLIST";
            v219 = 24LL;
            v221 = 8LL;
            v223 = 4LL;
            v225 = 1LL;
            v227 = 4LL;
            v229 = 8LL;
            v185 = 0LL;
            v186 = 0LL;
            do
            {
              if ( !*v140 )
                break;
              ++v140;
              --v139;
            }
            while ( v139 );
            v141 = v139 ? 0x7FFF - v139 : 0LL;
            v189 = v141;
            if ( v139 )
            {
              v142 = 2 * v141;
              v138 = L"PUT_SGLIST";
              LOWORD(v185) = v142;
              v186 = L"PUT_SGLIST";
            }
            else
            {
              v142 = v185;
            }
            if ( v139 )
            {
              v231 = v142;
              v230 = v138;
              v232 = 0;
              EtwWrite(EtwRegHandle, &USBPORT_ETW_EVENT_PUT_SGLIST_EXECUTION_TIME, 0LL, 0xBu, &UserData);
            }
          }
        }
        v110 += 152LL;
        v112 = ++v175;
      }
      while ( v175 < *(_DWORD *)(v9 + 560) );
      v18 = SpinLock;
      LOBYTE(v111) = v167;
    }
    KeLowerIrql(v111);
    v119 = Object[8];
    if ( *(_DWORD *)v119 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
    if ( *(_DWORD *)(v9 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v9, 0x43787254uLL, 0LL);
    if ( *(_QWORD *)(v119 + 40) )
    {
      v120 = *(_QWORD *)(v119 + 40)
           + 32LL
           * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v119 + 24)) & *(_DWORD *)(v119 + 32));
      *(_DWORD *)v120 = 1111780454;
      *(_QWORD *)(v120 + 8) = v9;
      *(_QWORD *)(v120 + 16) = 0LL;
      *(_QWORD *)(v120 + 24) = 0LL;
    }
    v121 = (_QWORD **)(v9 + 400);
    while ( 1 )
    {
      v122 = *v121;
      if ( *v121 == v121 )
        break;
      if ( (_QWORD **)v122[1] != v121 )
        goto LABEL_301;
      v143 = (_QWORD *)*v122;
      if ( *(_QWORD **)(*v122 + 8LL) != v122 )
        goto LABEL_301;
      *v121 = v143;
      v143[1] = v121;
      v144 = Object[8];
      if ( *(_QWORD *)(v144 + 40) )
      {
        v145 = *(_QWORD *)(v144 + 40)
             + 32LL
             * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v144 + 24)) & *(_DWORD *)(v144 + 32));
        *(_DWORD *)v145 = 1701604454;
        *(_QWORD *)(v145 + 8) = v9;
        *(_QWORD *)(v145 + 16) = v122;
        *(_QWORD *)(v145 + 24) = 0LL;
        v144 = Object[8];
      }
      v146 = *(_QWORD *)(v144 + 40) == 0LL;
      v147 = (int *)(v122 - 1);
      P = v122 - 1;
      if ( !v146 )
      {
        v148 = *(_QWORD *)(v144 + 40)
             + 32LL
             * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v144 + 24)) & *(_DWORD *)(v144 + 32));
        *(_DWORD *)v148 = 1716011588;
        *(_QWORD *)(v148 + 8) = v9;
        *(_QWORD *)(v148 + 16) = v147;
        *(_QWORD *)(v148 + 24) = 0LL;
      }
      USBPORT_AssertSig((ULONG_PTR)v147, *v147, 0x42427375u);
      memmove(*((void **)P + 3), *((const void **)P + 5), *((unsigned int *)P + 8));
      ExFreePoolWithTag(P, 0x70627375u);
    }
    v123 = Object[8];
    if ( *(_QWORD *)(v123 + 40) )
    {
      v124 = *(_QWORD *)(v123 + 40)
           + 32LL
           * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v123 + 24)) & *(_DWORD *)(v123 + 32));
      *(_DWORD *)v124 = 1180790116;
      *(_QWORD *)(v124 + 8) = v9;
      *(_QWORD *)(v124 + 16) = *(unsigned int *)(v9 + 560);
      *(_QWORD *)(v124 + 24) = 0LL;
    }
  }
  else
  {
    v29 = BugCheckParameter2;
  }
  if ( !EtwLoggingEnabled )
    goto LABEL_45;
  v30 = Irp;
  if ( Irp && g_IoGetActivityIdIrp && (ActivityIdIrp = g_IoGetActivityIdIrp(Irp, v197), v30 = Irp, ActivityIdIrp >= 0) )
    v32 = v197;
  else
    v32 = 0LL;
  P = v32;
  v33 = *((unsigned __int16 *)v172 + 1);
  if ( v33 != 50 && v33 != 8 )
  {
    if ( v33 == 9 )
    {
      USBPORT_EtwWriteHcDeviceEndpointData3(
        Object,
        v29,
        v12,
        &USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER,
        v32,
        &Irp);
    }
    else if ( v33 == 10 )
    {
      v180 = *((_WORD *)v172 + 66);
      USBPORT_EtwWriteHcDeviceEndpointData5(
        Object,
        v29,
        v12,
        &USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_ISOCH_TRANSFER,
        v32,
        &Irp);
    }
    goto LABEL_45;
  }
  if ( !v30 )
  {
    USBPORT_EtwWriteHcDeviceEndpointData2(
      (__int64)Object,
      v29,
      v12,
      &USBPORT_ETW_EVENT_COMPLETE_INTERNAL_URB_FUNCTION_CONTROL_TRANSFER,
      BugCheckParameter4,
      (__int64)&v172,
      v164,
      (__int64)v172);
LABEL_45:
    v36 = v177;
    goto LABEL_46;
  }
  v34 = v172;
  v35 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_CONTROL_TRANSFER;
  if ( v33 != 8 )
    v35 = &USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_CONTROL_TRANSFER_EX;
  if ( !EtwEventEnabled(EtwRegHandle, v35) )
    goto LABEL_45;
  v198.Ptr = Object[8] + 5984LL;
  v149 = v29 + 480;
  v36 = v177;
  v199 = v149;
  *(_QWORD *)&v198.Size = 20LL;
  v200 = 48LL;
  v202 = 24LL;
  v201 = v177 + 604;
  v203 = v177 + 628;
  p_Irp = &Irp;
  v207 = &v172;
  v204 = 7LL;
  v206 = 8LL;
  v208 = 8LL;
  v209 = v34;
  v210 = 136LL;
  EtwWrite(EtwRegHandle, v35, (LPCGUID)P, 7u, &v198);
LABEL_46:
  if ( *(_BYTE *)(v9 + 69) )
  {
    if ( !*(_DWORD *)(v36 + 448) || *(_DWORD *)(v36 + 444) == 1 )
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
  if ( *((_BYTE *)v18 + 5776) )
    USBPORT_Core_RevertIsoTegraDoubleBuffers(v9, v36);
  v37 = *(_DWORD *)(v9 + 108);
  if ( (v37 & 0x8000) != 0 )
  {
    MmUnlockPages(*(PMDL *)(v9 + 384));
    v38 = v172;
    *(_DWORD *)(v9 + 108) &= ~0x8000u;
    v38[4] &= ~0x80u;
    v37 = *(_DWORD *)(v9 + 108);
  }
  if ( (v37 & 8) != 0 )
  {
    v39 = *(_QWORD *)(v36 + 696);
    if ( v39 && *(_QWORD *)(v39 + 8) == *(_QWORD *)(v9 + 384) )
    {
      *(_DWORD *)(v39 + 4) = 0;
    }
    else
    {
      IoFreeMdl(*(PMDL *)(v9 + 384));
      *((_QWORD *)v172 + 6) = 0LL;
      *((_DWORD *)v172 + 4) &= ~2u;
    }
  }
  v40 = *(_QWORD *)(v9 + 880);
  if ( v40 )
  {
    v41 = *(_QWORD *)(v36 + 696);
    if ( v41 && *(_QWORD *)(v41 + 56) == v40 )
    {
      *(_DWORD *)(v41 + 48) = 0;
    }
    else
    {
      v42 = *(_QWORD *)(v40 - 12);
      v43 = (_SLIST_ENTRY *)(v40 - 12);
      if ( v42 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v42 + 4));
        ++*(_DWORD *)(v42 + 44);
        if ( ExQueryDepthSList((PSLIST_HEADER)(v42 + 16)) >= *(_WORD *)(v42 + 32) )
        {
          ++*(_DWORD *)(v42 + 48);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v42 + 72))(v43, v42 + 16);
        }
        else
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)(v42 + 16), v43);
        }
        if ( MEMORY[0xFFFFF78000000008] - *(_QWORD *)(v42 + 112) > 0x47868C00uLL )
        {
          ExFlushLookasideListEx((PLOOKASIDE_LIST_EX)(v42 + 16));
          *(_QWORD *)(v42 + 112) = MEMORY[0xFFFFF78000000008];
        }
      }
      else
      {
        ExFreePoolWithTag((PVOID)(v40 - 12), 0x70627375u);
      }
    }
  }
  v44 = *(_DWORD *)(v9 + 108);
  v45 = *(_LIST_ENTRY ***)(v9 + 440);
  LODWORD(P) = *(_DWORD *)(v9 + 196);
  v193 = *(void (__fastcall **)(_QWORD *, PVOID, __int64, _QWORD))(v9 + 240);
  v192 = *(_QWORD *)(v9 + 248);
  v175 = v44;
  v46 = *((_QWORD *)v172 + 8);
  *((_QWORD *)v172 + 8) = -1LL;
  v47 = Object[8];
  if ( *(_QWORD *)(v47 + 40) )
  {
    v48 = *(_QWORD *)(v47 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v47 + 24)) & *(_DWORD *)(v47 + 32));
    *(_DWORD *)v48 = 1920224341;
    *(_QWORD *)(v48 + 8) = v46;
    *(_QWORD *)(v48 + 16) = 0LL;
    *(_QWORD *)(v48 + 24) = v9;
  }
  v49 = Irp;
  if ( !Irp )
  {
    v125 = *(_QWORD *)(v177 + 696);
    if ( v125 && *(_QWORD *)(v125 + 32) == v9 )
    {
      *(_DWORD *)(v125 + 24) = 0;
      v9 = 0LL;
    }
    goto LABEL_112;
  }
  v50 = *(KSPIN_LOCK **)(v18[130] + 64);
  SpinLock = v50;
  v51 = v50 + 64;
  v52 = KeAcquireSpinLockRaiseToDpc(v50 + 64);
  v53 = v50 + 66;
  v54 = (PKSPIN_LOCK)v50[66];
  if ( v54 == v53 )
  {
LABEL_253:
    v54 = 0LL;
    if ( *((_DWORD *)SpinLock + 136) )
      v54 = SpinLock + 69;
  }
  else
  {
    while ( 1 )
    {
      v55 = (_IRP *)v54[4];
      if ( v55 == v49 )
      {
        if ( v55 )
          break;
      }
      v54 = (PKSPIN_LOCK)*v54;
      if ( v54 == v53 )
        goto LABEL_253;
    }
    *((_BYTE *)v54 + 49) = 1;
    v54[4] = 0LL;
  }
  KeReleaseSpinLock(v51, v52);
  v56 = Object[8];
  if ( *(_QWORD *)(v56 + 40) )
  {
    v57 = *(_QWORD *)(v56 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v56 + 24)) & *(_DWORD *)(v56 + 32));
    *(_DWORD *)v57 = 843281001;
    *(_QWORD *)(v57 + 8) = Irp;
    *(_QWORD *)(v57 + 16) = v54;
    *(_QWORD *)(v57 + 24) = 0LL;
  }
  v58 = v173;
  Irp->IoStatus.Status = v173;
  Irp->IoStatus.Information = 0LL;
  v59 = Object[8];
  if ( *(_QWORD *)(v59 + 40) )
  {
    v60 = *(_QWORD *)(v59 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v59 + 24)) & *(_DWORD *)(v59 + 32));
    *(_DWORD *)v60 = 1131442793;
    *(_QWORD *)(v60 + 8) = Irp;
    *(_QWORD *)(v60 + 16) = v58;
    *(_QWORD *)(v60 + 24) = v172;
  }
  v61 = *(_QWORD *)(v177 + 696);
  if ( v61 && *(_QWORD *)(v61 + 32) == v9 )
  {
    *(_DWORD *)(v61 + 24) = 0;
    v9 = 0LL;
  }
  v62 = Object[8];
  v63 = v172;
  v166 = 0;
  if ( *(_DWORD *)v62 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v62, 0x4F444648uLL, 0LL);
  SpinLock = (PKSPIN_LOCK)(v62 + 4672);
  v64 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v62 + 4672));
  v65 = Object[8];
  v168 = v64;
  if ( *(_QWORD *)(v65 + 40) )
  {
    v66 = _InterlockedDecrement((volatile signed __int32 *)(v65 + 24));
    v67 = BugCheckParameter2;
    v68 = *(_QWORD *)(v65 + 40) + 32LL * ((unsigned int)v66 & *(_DWORD *)(v65 + 32));
    *(_DWORD *)v68 = 728134244;
    *(_QWORD *)(v68 + 8) = v67;
    *(_QWORD *)(v68 + 16) = v63;
    *(_QWORD *)(v68 + 24) = 1415737941LL;
  }
  v69 = BugCheckParameter2;
  if ( *(_DWORD *)BugCheckParameter2 != 1215718724 )
    KeBugCheckEx(0xFEu, 6uLL, BugCheckParameter2, 0x48766544uLL, 0LL);
  v70 = (_QWORD *)(BugCheckParameter2 + 216);
  v71 = *(_QWORD **)(BugCheckParameter2 + 216);
  if ( v71 == (_QWORD *)(BugCheckParameter2 + 216) )
  {
LABEL_259:
    v151 = *(_DWORD *)(BugCheckParameter2 + 232);
    if ( v151 )
      *(_DWORD *)(BugCheckParameter2 + 232) = v151 - 1;
  }
  else
  {
    while ( 1 )
    {
      v72 = v71 - 4;
      v71 = (_QWORD *)*v71;
      if ( (PVOID)v72[2] == v63 && *((_DWORD *)v72 + 1) == 1415737941 )
        break;
      if ( v71 == v70 )
        goto LABEL_259;
    }
    v73 = v72[4];
    v166 = 1;
    if ( *(_QWORD **)(v73 + 8) != v72 + 4 )
      goto LABEL_301;
    v74 = (_QWORD *)v72[5];
    if ( (_QWORD *)*v74 != v72 + 4 )
      goto LABEL_301;
    *v74 = v73;
    *(_QWORD *)(v73 + 8) = v74;
    v75 = *((_BYTE *)v72 + 48);
    ExFreePoolWithTag(v72, 0x70627375u);
    v69 = BugCheckParameter2;
    if ( !v75 )
      goto LABEL_89;
  }
  if ( _InterlockedDecrement((volatile signed __int32 *)(v69 + 48)) < 0 )
  {
    KeSetEvent((PRKEVENT)(v69 + 24), 0, 0);
    v69 = BugCheckParameter2;
  }
LABEL_89:
  if ( (_QWORD *)*v70 != v70 || *(_DWORD *)(v69 + 232) )
  {
    v76 = BugCheckParameter2;
    v77 = 0;
  }
  else
  {
    v77 = 1;
    USBPORT_SetDeviceHandleState((__int64)Object, v69, 32, 10);
    v76 = BugCheckParameter2;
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
    *(_DWORD *)(v76 + 20) = 32;
  }
  KeReleaseSpinLock(SpinLock, v168);
  if ( v77 && v166 )
  {
    v155 = *(void **)(v76 + 472);
    if ( v155 )
    {
      ExFreePoolWithTag(v155, 0x70627375u);
      *(_QWORD *)(v76 + 472) = 0LL;
    }
    ExFreePoolWithTag((PVOID)v76, 0x70627375u);
  }
  v78 = KfRaiseIrql(2u);
  TimeStampInMicroSeconds = 0LL;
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
  if ( v54 )
  {
    v82 = v54[2];
    SpinLock = 0LL;
    v83 = *(_QWORD *)(v82 + 64);
    v84 = (KSPIN_LOCK *)(v83 + 512);
    v85 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v83 + 512));
    v86 = (KSPIN_LOCK *)(v83 + 552);
    v170 = v85;
    if ( v54 == (PKSPIN_LOCK)(v83 + 552) )
    {
      --*(_DWORD *)(v83 + 544);
    }
    else
    {
      v87 = *v54;
      if ( *(PKSPIN_LOCK *)(*v54 + 8) != v54 )
        goto LABEL_301;
      v88 = (PKSPIN_LOCK *)v54[1];
      if ( *v88 != v54 )
        goto LABEL_301;
      *v88 = (PKSPIN_LOCK)v87;
      *(_QWORD *)(v87 + 8) = v88;
      *v54 = 0LL;
      v54[1] = 0LL;
    }
    v89 = *(_DWORD *)(v83 + 520) - 1;
    *(_DWORD *)(v83 + 520) = v89;
    if ( *((_DWORD *)v54 + 7) == 1836348225 && --*(_DWORD *)(v83 + 524) == -1 )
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
    if ( *((_BYTE *)v54 + 48) )
    {
      ExFreePoolWithTag(v54, 0);
    }
    else if ( v54 != v86 )
    {
      memset(v54, 0, 0x38uLL);
    }
    KeReleaseSpinLock(v84, v170);
    if ( v90 )
      KeSetEvent(v90, 1, 0);
  }
  LOWORD(v44) = v175;
LABEL_112:
  v91 = Event;
  if ( Event )
  {
    v126 = Object[8];
    if ( *(_QWORD *)(v126 + 40) )
    {
      v127 = *(_QWORD *)(v126 + 40)
           + 32LL
           * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v126 + 24)) & *(_DWORD *)(v126 + 32));
      *(_DWORD *)v127 = 1447389043;
      *(_QWORD *)(v127 + 8) = v91;
      *(_QWORD *)(v127 + 16) = 0LL;
      *(_QWORD *)(v127 + 24) = 0LL;
    }
    KeSetEvent(v91, 1, 0);
  }
  if ( (v44 & 0x4000) != 0 )
  {
    v193(Object, v172, v192, (unsigned int)v173);
    USBPORT_DereferenceDeviceHandle(
      (__int64)Object,
      (struct _KEVENT *)BugCheckParameter2,
      (__int64)v172,
      0x656D6353u,
      1);
    ExFreePoolWithTag(v172, 0x70627375u);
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
  v96 = (struct _KEVENT *)v45[3];
  if ( v45 != &v96[26].Header.WaitListHead.Blink )
  {
    v97 = *v45;
    if ( (_LIST_ENTRY **)(*v45)->Blink == v45 )
    {
      v98 = v45[1];
      if ( (_LIST_ENTRY **)v98->Flink == v45 )
      {
        v98->Flink = v97;
        v97->Blink = v98;
        *v45 = 0LL;
        v45[1] = 0LL;
        ExFreePoolWithTag(v45, 0x70627375u);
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
    v102 = (unsigned int)P;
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
