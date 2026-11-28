/*
 * XREFs of USBPORT_Core_iCompleteDoneTransfer @ 0x1C0011560
 * Callers:
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x1C0007380 (USBPORT_TxCsqCompleteCanceledIrp.c)
 *     USBPORT_RhIntrEp_CompleteCanceled_TxqIrp @ 0x1C00082F0 (USBPORT_RhIntrEp_CompleteCanceled_TxqIrp.c)
 *     USBPORT_Rh_IntrEp_Worker @ 0x1C0010434 (USBPORT_Rh_IntrEp_Worker.c)
 *     USBPORT_Rh_CtrlEp_Worker @ 0x1C00112F0 (USBPORT_Rh_CtrlEp_Worker.c)
 *     USBPORT_Core_iIrpCsqCompleteDoneTransfer @ 0x1C0013310 (USBPORT_Core_iIrpCsqCompleteDoneTransfer.c)
 *     USBPORTSVC_Rh_Complete @ 0x1C0037BA0 (USBPORTSVC_Rh_Complete.c)
 * Callees:
 *     USBPORT_EtwWriteHcDeviceEndpointData5 @ 0x1C0001860 (USBPORT_EtwWriteHcDeviceEndpointData5.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C000CE24 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000FDE0 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_SetDeviceHandleState @ 0x1C001023C (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_iCheckAbortList @ 0x1C0012E20 (USBPORT_Core_iCheckAbortList.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData2 @ 0x1C0026B4C (USBPORT_EtwWriteHcDeviceEndpointData2.c)
 *     __security_check_cookie @ 0x1C00275B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027690 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00276C0 (memmove.c)
 *     USBPORT_Core_RevertIsoTegraDoubleBuffers @ 0x1C00366B0 (USBPORT_Core_RevertIsoTegraDoubleBuffers.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003BB54 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003C82C (USBPort_GetTimeStampInMicroSeconds.c)
 */

void __fastcall USBPORT_Core_iCompleteDoneTransfer(ULONG_PTR *Object, _IRP *a2, ULONG_PTR a3, __int64 a4, KIRQL a5)
{
  ULONG_PTR *v5; // r12
  _DWORD *v6; // rcx
  ULONG_PTR v8; // rdi
  ULONG_PTR v9; // rax
  _DWORD *v10; // rsi
  ULONG_PTR v11; // r14
  ULONG_PTR v12; // rdx
  __int64 v13; // rcx
  _DWORD *v14; // rax
  int v15; // ecx
  __int64 v16; // rcx
  ULONG_PTR v17; // rcx
  ULONG_PTR v18; // r13
  __int64 v19; // rcx
  int v20; // eax
  int v21; // ebx
  int v22; // ecx
  int v23; // edx
  int v24; // ecx
  int v25; // edx
  KIRQL v26; // al
  int v27; // edx
  int v28; // edx
  int v29; // edx
  ULONG_PTR v30; // rdx
  __int64 v31; // rcx
  ULONG_PTR v32; // rcx
  unsigned int v33; // edx
  _DWORD *v34; // r9
  _DWORD *v35; // r8
  int v36; // ecx
  int v37; // esi
  ULONG_PTR v38; // rbx
  KIRQL v39; // r15
  ULONG_PTR v40; // rdx
  void *v41; // rcx
  __int64 v42; // rax
  ULONG_PTR v43; // rdx
  __int64 v44; // rcx
  void (__fastcall *v45)(__int64, _QWORD, bool); // r14
  KIRQL v46; // al
  __int64 v47; // rbx
  unsigned int v48; // esi
  struct _KEVENT *v49; // r15
  __int64 v50; // r13
  ULONG_PTR v51; // rdx
  __int64 v52; // rcx
  ULONG_PTR v53; // rdx
  __int64 v54; // rcx
  int v55; // eax
  unsigned __int64 v56; // rax
  __int64 v57; // rcx
  const wchar_t *v58; // rax
  __int64 v59; // rax
  ULONG_PTR v60; // rdx
  __int64 v61; // rcx
  ULONG_PTR v62; // rsi
  __int64 *v63; // rbx
  __int64 v64; // rax
  ULONG_PTR v65; // rdx
  __int64 v66; // rcx
  ULONG_PTR v67; // rcx
  ULONG_PTR v68; // rbx
  __int64 v69; // rdx
  ULONG_PTR v70; // rdx
  __int64 v71; // rcx
  PIRP v72; // r8
  int ActivityIdIrp; // eax
  GUID *p_ActivityId; // rbx
  __int64 v75; // rbx
  unsigned int v76; // eax
  PVOID v77; // r14
  const EVENT_DESCRIPTOR *v78; // rsi
  ULONG_PTR v79; // rax
  __int64 v80; // rcx
  __int64 v81; // r14
  __int64 v82; // rax
  __int64 v83; // rsi
  _SLIST_ENTRY *v84; // r14
  int v85; // esi
  _LIST_ENTRY **v86; // r14
  __int64 v87; // r8
  ULONG_PTR v88; // rdx
  __int64 v89; // rcx
  PIRP v90; // rbx
  __int64 v91; // r14
  KIRQL v92; // al
  _QWORD *v93; // rsi
  _IRP *v94; // rcx
  ULONG_PTR v95; // rdx
  __int64 v96; // rcx
  __int64 v97; // r8
  ULONG_PTR v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // rax
  char v101; // cl
  PVOID v102; // rbx
  ULONG_PTR v103; // rax
  char v104; // r15
  ULONG_PTR v105; // rax
  KSPIN_LOCK *v106; // r13
  KIRQL v107; // al
  ULONG_PTR v108; // r9
  ULONG_PTR v109; // rax
  __int64 v110; // rdx
  _QWORD *v111; // r14
  _QWORD *v112; // rax
  _QWORD *v113; // rcx
  ULONG_PTR v114; // rbx
  int v115; // eax
  _QWORD *v116; // rax
  __int64 v117; // rdx
  _QWORD *v118; // rcx
  void *v119; // rcx
  KIRQL v120; // al
  KIRQL v121; // bl
  const wchar_t *v122; // rax
  __int64 v123; // rcx
  int v124; // r8d
  __int64 v125; // r8
  _QWORD *v126; // rdx
  char v127; // bl
  bool v128; // zf
  ULONG_PTR v129; // rbx
  KIRQL v130; // al
  KIRQL v131; // r15
  void *v132; // rcx
  __int64 v133; // rbx
  KSPIN_LOCK *v134; // r15
  _QWORD *v135; // r14
  KIRQL v136; // r12
  __int64 v137; // rcx
  _QWORD *v138; // rdx
  _QWORD *v139; // rdx
  struct _KEVENT *v140; // rbx
  __int64 v141; // rax
  struct _KEVENT *v142; // rcx
  ULONG_PTR v143; // r8
  __int64 v144; // rdx
  ULONG_PTR v145; // rbx
  KIRQL v146; // al
  KIRQL v147; // si
  _DWORD *v148; // r8
  struct _KEVENT *v149; // rbx
  volatile int Lock; // eax
  _LIST_ENTRY *v151; // rax
  _LIST_ENTRY *v152; // rdx
  ULONG_PTR v153; // rcx
  ULONG_PTR v154; // rdx
  __int64 v155; // rcx
  __int64 v156; // rax
  __int64 v157; // rcx
  _SLIST_ENTRY *v158; // rsi
  __int64 v159; // rdi
  const GUID *BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  const GUID *BugCheckParameter4a; // [rsp+20h] [rbp-E0h]
  __int64 v162; // [rsp+30h] [rbp-D0h]
  __int64 v163; // [rsp+40h] [rbp-C0h]
  __int64 v164; // [rsp+50h] [rbp-B0h]
  __int64 v165; // [rsp+60h] [rbp-A0h]
  bool v166; // [rsp+80h] [rbp-80h] BYREF
  char v167; // [rsp+81h] [rbp-7Fh]
  PVOID P; // [rsp+88h] [rbp-78h] BYREF
  int v169; // [rsp+90h] [rbp-70h]
  KIRQL v170; // [rsp+94h] [rbp-6Ch]
  unsigned int v171; // [rsp+98h] [rbp-68h] BYREF
  PIRP Irp; // [rsp+A0h] [rbp-60h] BYREF
  ULONG_PTR v173; // [rsp+A8h] [rbp-58h]
  ULONG_PTR BugCheckParameter2; // [rsp+B0h] [rbp-50h]
  unsigned __int16 v175[2]; // [rsp+B8h] [rbp-48h] BYREF
  int v176; // [rsp+BCh] [rbp-44h] BYREF
  __int64 v177; // [rsp+C0h] [rbp-40h] BYREF
  int v178; // [rsp+C8h] [rbp-38h]
  ULONG_PTR v179; // [rsp+D0h] [rbp-30h]
  __int64 v180; // [rsp+D8h] [rbp-28h] BYREF
  ULONG_PTR *v181; // [rsp+E0h] [rbp-20h]
  __int64 v182; // [rsp+E8h] [rbp-18h]
  __int64 v183; // [rsp+F0h] [rbp-10h]
  PVOID v184; // [rsp+F8h] [rbp-8h]
  PRKEVENT Event; // [rsp+100h] [rbp+0h]
  __int64 v186; // [rsp+108h] [rbp+8h]
  void (__fastcall *v187)(ULONG_PTR *, PVOID, __int64, _QWORD); // [rsp+110h] [rbp+10h]
  __int64 TimeStampInMicroSeconds; // [rsp+118h] [rbp+18h] BYREF
  __int64 v189; // [rsp+120h] [rbp+20h]
  __int64 v190; // [rsp+128h] [rbp+28h]
  GUID ActivityId; // [rsp+130h] [rbp+30h] BYREF
  _EVENT_DATA_DESCRIPTOR v192; // [rsp+140h] [rbp+40h] BYREF
  struct _KEVENT *v193; // [rsp+150h] [rbp+50h]
  __int64 v194; // [rsp+158h] [rbp+58h]
  ULONG_PTR v195; // [rsp+160h] [rbp+60h]
  __int64 v196; // [rsp+168h] [rbp+68h]
  ULONG_PTR v197; // [rsp+170h] [rbp+70h]
  __int64 v198; // [rsp+178h] [rbp+78h]
  PIRP *p_Irp; // [rsp+180h] [rbp+80h]
  __int64 v200; // [rsp+188h] [rbp+88h]
  PVOID *p_P; // [rsp+190h] [rbp+90h]
  __int64 v202; // [rsp+198h] [rbp+98h]
  PVOID v203; // [rsp+1A0h] [rbp+A0h]
  __int64 v204; // [rsp+1A8h] [rbp+A8h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _KEVENT *v206; // [rsp+1C0h] [rbp+C0h]
  __int64 v207; // [rsp+1C8h] [rbp+C8h]
  __int64 v208; // [rsp+1D0h] [rbp+D0h]
  __int64 v209; // [rsp+1D8h] [rbp+D8h]
  __int64 v210; // [rsp+1E0h] [rbp+E0h]
  __int64 v211; // [rsp+1E8h] [rbp+E8h]
  __int64 *p_TimeStampInMicroSeconds; // [rsp+1F0h] [rbp+F0h]
  __int64 v213; // [rsp+1F8h] [rbp+F8h]
  __int64 *v214; // [rsp+200h] [rbp+100h]
  __int64 v215; // [rsp+208h] [rbp+108h]
  int *v216; // [rsp+210h] [rbp+110h]
  __int64 v217; // [rsp+218h] [rbp+118h]
  bool *v218; // [rsp+220h] [rbp+120h]
  __int64 v219; // [rsp+228h] [rbp+128h]
  unsigned int *v220; // [rsp+230h] [rbp+130h]
  __int64 v221; // [rsp+238h] [rbp+138h]
  __int64 *v222; // [rsp+240h] [rbp+140h]
  __int64 v223; // [rsp+248h] [rbp+148h]
  const wchar_t *v224; // [rsp+250h] [rbp+150h]
  int v225; // [rsp+258h] [rbp+158h]
  int v226; // [rsp+25Ch] [rbp+15Ch]

  v181 = Object;
  v5 = Object;
  Irp = a2;
  v6 = *(_DWORD **)(a3 + 232);
  v171 = 0;
  v8 = a3;
  v177 = 0LL;
  v166 = 0;
  v180 = 0LL;
  TimeStampInMicroSeconds = 0LL;
  v189 = 0LL;
  v190 = 0LL;
  P = v6;
  v176 = 0;
  if ( v6 )
    v6[1] = *(_DWORD *)(a3 + 200);
  v9 = *(_QWORD *)(a3 + 440);
  v10 = *(_DWORD **)(a3 + 256);
  BugCheckParameter2 = (ULONG_PTR)v10;
  if ( *(_DWORD *)(v9 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v9, 0x66725045uLL, 0LL);
  v11 = *(_QWORD *)(v9 + 24);
  v173 = v11;
  if ( *(_DWORD *)(v11 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v11, 0x50456368uLL, 0LL);
  v12 = v5[8];
  if ( *(_QWORD *)(v12 + 40) )
  {
    v13 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v13 = 812929908;
    *(_QWORD *)(v13 + 8) = a3;
    *(_QWORD *)(v13 + 16) = 11LL;
    *(_QWORD *)(v13 + 24) = 15LL;
  }
  v14 = (_DWORD *)v5[8];
  if ( *v14 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v14, 0x4F444648uLL, 0LL);
  v15 = *(_DWORD *)(a3 + 112);
  if ( v15 == 1 || v15 == 4 )
    --v14[1092];
  v16 = ((unsigned __int8)*(_DWORD *)(a3 + 616) + 1) & 0xF;
  *(_DWORD *)(a3 + 616) = v16;
  v16 *= 2LL;
  *(_DWORD *)(a3 + 8 * v16 + 620) = 11;
  *(_DWORD *)(a3 + 8 * v16 + 624) = *(_DWORD *)(a3 + 112);
  *(_DWORD *)(a3 + 8 * v16 + 628) = 15;
  *(_DWORD *)(a3 + 112) = 15;
  USBPORT_Core_iCheckAbortList(v5);
  if ( a4 )
    *(_DWORD *)(a4 + 296) = 0;
  v17 = v5[8];
  if ( *(_DWORD *)v17 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v5[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v17 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v17 + 4608), a5);
  v18 = v5[8];
  Event = *(PRKEVENT *)(v8 + 224);
  v179 = v18;
  if ( *(_DWORD *)v18 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v18, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v18 + 40) )
  {
    v19 = *(_QWORD *)(v18 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
    *(_DWORD *)v19 = 1433694307;
    *(_QWORD *)(v19 + 8) = P;
    *(_QWORD *)(v19 + 16) = *(int *)(v8 + 200);
    *(_QWORD *)(v19 + 24) = v8;
  }
  *((_DWORD *)P + 9) = *(_DWORD *)(v8 + 196);
  v20 = *(_DWORD *)(v8 + 200);
  if ( P )
    *((_DWORD *)P + 1) = v20;
  if ( v20 <= -1073738240 )
  {
    if ( v20 == -1073738240 )
    {
      v21 = -1073741637;
      goto LABEL_41;
    }
    if ( v20 == -2147483136 || v20 == -2147482880 || v20 == -2147482112 || v20 == -1073739264 )
    {
      v21 = -1073741811;
      goto LABEL_41;
    }
    goto LABEL_36;
  }
  switch ( v20 )
  {
    case -1073737728:
      v21 = -1073741670;
      break;
    case -1073713152:
      v21 = -1073741667;
      break;
    case -1073676288:
      v21 = -1073741536;
      break;
    default:
      if ( v20 )
      {
LABEL_36:
        v21 = -1073741823;
        break;
      }
      v21 = 0;
      break;
  }
LABEL_41:
  v169 = v21;
  if ( USBPORT_TxTrapMask )
  {
    v22 = 3;
    if ( *(_DWORD *)(v8 + 196) )
      v22 = 1;
    v23 = v22 | 0x10;
    if ( *(_DWORD *)(v8 + 200) )
      v23 = v22;
    v24 = v23 | 4;
    if ( !*(_QWORD *)(v8 + 208) )
      v24 = v23;
    v25 = v24 | 8;
    if ( v21 < 0 )
      v25 = v24;
    if ( v25 == USBPORT_TxTrapMask )
    {
      DbgPrint("USBPORT Transfer trapped mask = %x, transfer: !usbtx %p\n", v25, (const void *)v8);
      DbgPrint("\tHcFdo %p\n", v5);
    }
  }
  if ( v21 < 0 )
  {
    ++v10[78];
    ++*(_DWORD *)(v18 + 5344);
  }
  v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v18 + 5304));
  v27 = *(_DWORD *)(v11 + 444);
  if ( v27 )
  {
    v28 = v27 - 1;
    if ( v28 )
    {
      v29 = v28 - 1;
      if ( v29 )
      {
        if ( v29 != 1 )
          goto LABEL_60;
        *(_DWORD *)(v18 + 5328) += *(_DWORD *)(v8 + 196);
        ++*(_DWORD *)(v18 + 5332);
        v10[74] += *(_DWORD *)(v8 + 196);
        ++v10[75];
      }
      else
      {
        *(_DWORD *)(v18 + 5312) += *(_DWORD *)(v8 + 196);
        ++*(_DWORD *)(v18 + 5316);
        v10[70] += *(_DWORD *)(v8 + 196);
        ++v10[71];
      }
    }
    else
    {
      *(_DWORD *)(v18 + 5336) += *(_DWORD *)(v8 + 196);
      ++*(_DWORD *)(v18 + 5340);
      v10[76] += *(_DWORD *)(v8 + 196);
      ++v10[77];
    }
    v171 = *(_DWORD *)(v8 + 196);
  }
  else
  {
    *(_DWORD *)(v18 + 5320) += *(_DWORD *)(v8 + 196);
    v33 = 0;
    ++*(_DWORD *)(v18 + 5324);
    v10[72] += *(_DWORD *)(v8 + 196);
    ++v10[73];
    v34 = P;
    v171 = 0;
    if ( *((_DWORD *)P + 33) )
    {
      do
      {
        v35 = &v34[3 * v33];
        v36 = v35[36];
        if ( v36 )
          v171 = v35[35] + v36;
        if ( v35[37] )
        {
          ++v10[79];
          ++*(_DWORD *)(v18 + 5348);
          v34 = P;
        }
        ++v33;
      }
      while ( v33 < v34[33] );
    }
  }
LABEL_60:
  KeReleaseSpinLock((PKSPIN_LOCK)(v18 + 5304), v26);
  v30 = v5[8];
  if ( *(_QWORD *)(v30 + 40) )
  {
    v31 = *(_QWORD *)(v30 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
    *(_DWORD *)v31 = 1484025923;
    *(_QWORD *)(v31 + 8) = Irp;
    *(_QWORD *)(v31 + 16) = *(int *)(v8 + 200);
    *(_QWORD *)(v31 + 24) = v169;
  }
  v32 = v5[8];
  if ( *(_DWORD *)v32 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v5[8], 0x4F444648uLL, 0LL);
  v37 = *(_DWORD *)(v8 + 116);
  *(_DWORD *)(v8 + 60) = *(_DWORD *)(v32 + 1372);
  *(_WORD *)(v8 + 64) = *(_WORD *)(v32 + 1364);
  *(_WORD *)(v8 + 66) = *(_WORD *)(v32 + 1366);
  *(_BYTE *)(v8 + 68) = *(_BYTE *)(v32 + 1368);
  v38 = v5[8];
  if ( *(_DWORD *)v38 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v38, 0x4F444648uLL, 0LL);
  v39 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v38 + 512));
  ObfReferenceObject(v5);
  *(_DWORD *)(v38 + 5960) = v37;
  v40 = 0LL;
  if ( v37 )
    v40 = v8;
  *(_QWORD *)(v38 + 5952) = v40;
  v41 = (void *)_InterlockedExchange64(&USBPORT_CurrentFdo, (__int64)v5);
  if ( v41 )
    ObfDereferenceObject(v41);
  KeReleaseSpinLock((PKSPIN_LOCK)(v38 + 512), v39);
  if ( (*(_DWORD *)(v8 + 108) & 2) != 0 )
  {
    v42 = *(_QWORD *)(v8 + 384);
    v43 = v5[8];
    v166 = *(_DWORD *)(v8 + 128) == 2;
    v180 = *(_QWORD *)(v42 + 32) + *(unsigned int *)(v42 + 44);
    if ( *(_QWORD *)(v43 + 40) )
    {
      v44 = *(_QWORD *)(v43 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v43 + 24)) & *(_DWORD *)(v43 + 32));
      *(_DWORD *)v44 = 1044802916;
      *(_QWORD *)(v44 + 8) = v180;
      *(_QWORD *)(v44 + 16) = v171;
      *(_QWORD *)(v44 + 24) = v166;
    }
    v177 = *(_QWORD *)(v18 + 2144);
    v45 = *(void (__fastcall **)(__int64, _QWORD, bool))(*(_QWORD *)(v177 + 8) + 96LL);
    v46 = KfRaiseIrql(2u);
    v47 = *(_QWORD *)(v8 + 568);
    v48 = 0;
    v49 = (struct _KEVENT *)BugCheckParameter2;
    v167 = v46;
    if ( *(_DWORD *)(v8 + 560) )
    {
      v50 = v173;
      do
      {
        v51 = v5[8];
        if ( *(_QWORD *)(v51 + 40) )
        {
          v52 = *(_QWORD *)(v51 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v51 + 24)) & *(_DWORD *)(v51 + 32));
          *(_DWORD *)v52 = 826699108;
          *(_QWORD *)(v52 + 8) = v47;
          *(_QWORD *)(v52 + 16) = v177;
          *(_QWORD *)(v52 + 24) = v48;
        }
        v53 = v5[8];
        if ( *(_QWORD *)(v53 + 40) )
        {
          v54 = *(_QWORD *)(v53 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v53 + 24)) & *(_DWORD *)(v53 + 32));
          *(_DWORD *)v54 = 843476324;
          *(_QWORD *)(v54 + 8) = *(_QWORD *)(v47 + 144);
          *(_QWORD *)(v54 + 16) = 0LL;
          *(_QWORD *)(v54 + 24) = 0LL;
        }
        if ( *(_QWORD *)(v47 + 144) )
        {
          TimeStampInMicroSeconds = 0LL;
          v189 = 0LL;
          v190 = 0LL;
          if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
          {
            TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
            v189 = 0LL;
            v190 = 0LL;
          }
          v45(v177, *(_QWORD *)(v47 + 144), v166);
          if ( EtwPerfLoggingEnabled
            && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
            && TimeStampInMicroSeconds )
          {
            v189 = USBPort_GetTimeStampInMicroSeconds();
            v190 = v189 - TimeStampInMicroSeconds;
          }
          v55 = EtwLoggingEnabled;
          *(_QWORD *)(v47 + 144) = 0LL;
          *(_DWORD *)v47 = 2019718005;
          ++v176;
          if ( v55
            && EtwPerfLoggingEnabled
            && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_PUT_SGLIST_EXECUTION_TIME)
            && TimeStampInMicroSeconds )
          {
            v56 = v5[8] + 5984;
            *(_QWORD *)&UserData.Size = 20LL;
            UserData.Ptr = v56;
            v207 = 48LL;
            v206 = v49 + 20;
            v209 = 24LL;
            v208 = v50 + 604;
            v211 = 7LL;
            v210 = v50 + 628;
            v57 = 0x7FFFLL;
            v213 = 24LL;
            p_TimeStampInMicroSeconds = &TimeStampInMicroSeconds;
            v214 = &v177;
            v216 = &v176;
            v218 = &v166;
            v220 = &v171;
            v222 = &v180;
            v58 = L"PUT_SGLIST";
            v215 = 8LL;
            v217 = 4LL;
            v219 = 1LL;
            v221 = 4LL;
            v223 = 8LL;
            do
            {
              if ( !*v58 )
                break;
              ++v58;
              --v57;
            }
            while ( v57 );
            v59 = v57 ? 0x7FFF - v57 : 0LL;
            v182 = v59;
            if ( v57 )
            {
              v225 = (unsigned __int16)(2 * v59);
              v224 = L"PUT_SGLIST";
              v226 = 0;
              EtwWrite(EtwRegHandle, &USBPORT_ETW_EVENT_PUT_SGLIST_EXECUTION_TIME, 0LL, 0xBu, &UserData);
            }
          }
        }
        ++v48;
        v47 += 152LL;
      }
      while ( v48 < *(_DWORD *)(v8 + 560) );
      v18 = v179;
      v46 = v167;
    }
    KeLowerIrql(v46);
    v60 = v5[8];
    if ( *(_DWORD *)v60 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v5[8], 0x4F444648uLL, 0LL);
    if ( *(_DWORD *)(v8 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v8, 0x43787254uLL, 0LL);
    if ( *(_QWORD *)(v60 + 40) )
    {
      v61 = *(_QWORD *)(v60 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v60 + 24)) & *(_DWORD *)(v60 + 32));
      *(_DWORD *)v61 = 1111780454;
      *(_QWORD *)(v61 + 8) = v8;
      *(_QWORD *)(v61 + 16) = 0LL;
      *(_QWORD *)(v61 + 24) = 0LL;
    }
    v62 = v8 + 400;
    while ( *(_QWORD *)v62 != v62 )
    {
      v63 = *(__int64 **)v62;
      if ( *(_QWORD *)(*(_QWORD *)v62 + 8LL) != v62 || (v64 = *v63, *(__int64 **)(*v63 + 8) != v63) )
        __fastfail(3u);
      *(_QWORD *)v62 = v64;
      *(_QWORD *)(v64 + 8) = v62;
      v65 = v5[8];
      if ( *(_QWORD *)(v65 + 40) )
      {
        v66 = *(_QWORD *)(v65 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v65 + 24)) & *(_DWORD *)(v65 + 32));
        *(_DWORD *)v66 = 1701604454;
        *(_QWORD *)(v66 + 8) = v8;
        *(_QWORD *)(v66 + 16) = v63;
        *(_QWORD *)(v66 + 24) = 0LL;
      }
      v67 = v5[8];
      v68 = (ULONG_PTR)(v63 - 1);
      if ( *(_QWORD *)(v67 + 40) )
      {
        v69 = *(_QWORD *)(v67 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v67 + 24)) & *(_DWORD *)(v67 + 32));
        *(_DWORD *)v69 = 1716011588;
        *(_QWORD *)(v69 + 8) = v8;
        *(_QWORD *)(v69 + 16) = v68;
        *(_QWORD *)(v69 + 24) = 0LL;
      }
      USBPORT_AssertSig(v68, *(_DWORD *)v68, 0x42427375u);
      memmove(*(void **)(v68 + 24), *(const void **)(v68 + 40), *(unsigned int *)(v68 + 32));
      ExFreePoolWithTag((PVOID)v68, 0x70627375u);
    }
    v70 = v5[8];
    if ( *(_QWORD *)(v70 + 40) )
    {
      v71 = *(_QWORD *)(v70 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v70 + 24)) & *(_DWORD *)(v70 + 32));
      *(_DWORD *)v71 = 1180790116;
      *(_QWORD *)(v71 + 8) = v8;
      *(_QWORD *)(v71 + 16) = *(unsigned int *)(v8 + 560);
      *(_QWORD *)(v71 + 24) = 0LL;
    }
  }
  else
  {
    v49 = (struct _KEVENT *)BugCheckParameter2;
  }
  if ( !EtwLoggingEnabled )
    goto LABEL_139;
  v72 = Irp;
  if ( Irp
    && g_IoGetActivityIdIrp
    && (ActivityIdIrp = g_IoGetActivityIdIrp(Irp, &ActivityId), v72 = Irp, ActivityIdIrp >= 0) )
  {
    p_ActivityId = &ActivityId;
  }
  else
  {
    p_ActivityId = 0LL;
  }
  if ( *((_WORD *)P + 1) != 8 )
  {
    if ( *((_WORD *)P + 1) == 9 )
    {
      BugCheckParameter4a = p_ActivityId;
      v75 = v173;
      USBPORT_EtwWriteHcDeviceEndpointData3(
        (__int64)v5,
        (__int64)v49,
        v173,
        &USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER,
        BugCheckParameter4a,
        (__int64)&Irp,
        v162,
        (__int64)&P,
        v163,
        (__int64)P,
        128);
      goto LABEL_140;
    }
    if ( *((_WORD *)P + 1) == 10 )
    {
      v175[0] = *((_WORD *)P + 66);
      BugCheckParameter4 = p_ActivityId;
      v75 = v173;
      USBPORT_EtwWriteHcDeviceEndpointData5(
        (__int64)v5,
        (__int64)v49,
        v173,
        &USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_ISOCH_TRANSFER,
        BugCheckParameter4,
        (__int64)&Irp,
        v162,
        (__int64)&P,
        v163,
        (__int64)v175,
        v164,
        (__int64)P,
        v165,
        (__int64)P + 140,
        12 * v175[0]);
      goto LABEL_140;
    }
    if ( *((_WORD *)P + 1) != 50 )
    {
LABEL_139:
      v75 = v173;
      goto LABEL_140;
    }
  }
  if ( v72 )
  {
    v77 = P;
    v78 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_CONTROL_TRANSFER;
    if ( *((_WORD *)P + 1) != 8 )
      v78 = &USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_CONTROL_TRANSFER_EX;
    if ( EtwEventEnabled(EtwRegHandle, v78) )
    {
      v79 = v5[8];
      *(_QWORD *)&v192.Size = 20LL;
      v192.Ptr = v79 + 5984;
      v194 = 48LL;
      v193 = v49 + 20;
      v195 = v173 + 604;
      v197 = v173 + 628;
      p_Irp = &Irp;
      p_P = &P;
      v196 = 24LL;
      v198 = 7LL;
      v200 = 8LL;
      v202 = 8LL;
      v203 = v77;
      v204 = 136LL;
      EtwWrite(EtwRegHandle, v78, p_ActivityId, 7u, &v192);
    }
    goto LABEL_139;
  }
  v75 = v173;
  USBPORT_EtwWriteHcDeviceEndpointData2(
    v5,
    v49,
    v173,
    &USBPORT_ETW_EVENT_COMPLETE_INTERNAL_URB_FUNCTION_CONTROL_TRANSFER);
LABEL_140:
  if ( *(_BYTE *)(v8 + 69) )
  {
    if ( !*(_DWORD *)(v75 + 448) || *(_DWORD *)(v75 + 444) == 1 )
    {
      v76 = *(_DWORD *)(v8 + 196);
      if ( v76 )
        memmove(*(void **)(v8 + 96), *(const void **)(v8 + 72), v76);
    }
    IoFreeMdl(*(PMDL *)(v8 + 80));
    ExFreePoolWithTag(*(PVOID *)(v8 + 72), 0);
    *(_QWORD *)(v8 + 384) = *(_QWORD *)(v8 + 88);
    *(_QWORD *)(v8 + 80) = 0LL;
    *(_QWORD *)(v8 + 96) = 0LL;
    *(_QWORD *)(v8 + 88) = 0LL;
    *(_BYTE *)(v8 + 69) = 0;
  }
  if ( *(_BYTE *)(v18 + 5776) )
    USBPORT_Core_RevertIsoTegraDoubleBuffers(v8, v75);
  if ( (*(_DWORD *)(v8 + 108) & 8) != 0 )
  {
    v80 = *(_QWORD *)(v75 + 696);
    if ( v80 && *(_QWORD *)(v80 + 8) == *(_QWORD *)(v8 + 384) )
    {
      *(_DWORD *)(v80 + 4) = 0;
    }
    else
    {
      IoFreeMdl(*(PMDL *)(v8 + 384));
      *((_QWORD *)P + 6) = 0LL;
    }
  }
  v81 = *(_QWORD *)(v8 + 880);
  if ( v81 )
  {
    v82 = *(_QWORD *)(v75 + 696);
    if ( v82 && *(_QWORD *)(v82 + 56) == v81 )
    {
      *(_DWORD *)(v82 + 48) = 0;
    }
    else
    {
      v83 = *(_QWORD *)(v81 - 12);
      v84 = (_SLIST_ENTRY *)(v81 - 12);
      if ( v83 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v83 + 4));
        ++*(_DWORD *)(v83 + 44);
        if ( ExQueryDepthSList((PSLIST_HEADER)(v83 + 16)) < *(_WORD *)(v83 + 32) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)(v83 + 16), v84);
        }
        else
        {
          ++*(_DWORD *)(v83 + 48);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v83 + 72))(v84, v83 + 16);
        }
        if ( MEMORY[0xFFFFF78000000008] - *(_QWORD *)(v83 + 112) > 0x47868C00uLL )
        {
          ExFlushLookasideListEx((PLOOKASIDE_LIST_EX)(v83 + 16));
          *(_QWORD *)(v83 + 112) = MEMORY[0xFFFFF78000000008];
        }
      }
      else
      {
        ExFreePoolWithTag(v84, 0x70627375u);
      }
    }
  }
  v85 = *(_DWORD *)(v8 + 108);
  v86 = *(_LIST_ENTRY ***)(v8 + 440);
  LODWORD(v179) = *(_DWORD *)(v8 + 196);
  v187 = *(void (__fastcall **)(ULONG_PTR *, PVOID, __int64, _QWORD))(v8 + 240);
  v186 = *(_QWORD *)(v8 + 248);
  v178 = v85;
  v184 = v86;
  v87 = *((_QWORD *)P + 8);
  *((_QWORD *)P + 8) = -1LL;
  v88 = v5[8];
  if ( *(_QWORD *)(v88 + 40) )
  {
    v89 = *(_QWORD *)(v88 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v88 + 24)) & *(_DWORD *)(v88 + 32));
    *(_DWORD *)v89 = 1920224341;
    *(_QWORD *)(v89 + 8) = v87;
    *(_QWORD *)(v89 + 16) = 0LL;
    *(_QWORD *)(v89 + 24) = v8;
  }
  v90 = Irp;
  if ( Irp )
  {
    v91 = *(_QWORD *)(*(_QWORD *)(v18 + 1040) + 64LL);
    v92 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v91 + 512));
    v93 = *(_QWORD **)(v91 + 528);
    if ( v93 == (_QWORD *)(v91 + 528) )
    {
LABEL_179:
      v93 = 0LL;
      if ( *(_DWORD *)(v91 + 544) )
        v93 = (_QWORD *)(v91 + 552);
    }
    else
    {
      while ( 1 )
      {
        v94 = (_IRP *)v93[4];
        if ( v94 == v90 )
        {
          if ( v94 )
            break;
        }
        v93 = (_QWORD *)*v93;
        if ( v93 == (_QWORD *)(v91 + 528) )
          goto LABEL_179;
      }
      *((_BYTE *)v93 + 49) = 1;
      v93[4] = 0LL;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v91 + 512), v92);
    v95 = v5[8];
    if ( *(_QWORD *)(v95 + 40) )
    {
      v96 = *(_QWORD *)(v95 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v95 + 24)) & *(_DWORD *)(v95 + 32));
      *(_DWORD *)v96 = 843281001;
      *(_QWORD *)(v96 + 8) = Irp;
      *(_QWORD *)(v96 + 16) = v93;
      *(_QWORD *)(v96 + 24) = 0LL;
    }
    v97 = v169;
    Irp->IoStatus.Status = v169;
    Irp->IoStatus.Information = 0LL;
    v98 = v5[8];
    if ( *(_QWORD *)(v98 + 40) )
    {
      v99 = *(_QWORD *)(v98 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v98 + 24)) & *(_DWORD *)(v98 + 32));
      *(_DWORD *)v99 = 1131442793;
      *(_QWORD *)(v99 + 8) = Irp;
      *(_QWORD *)(v99 + 16) = v97;
      *(_QWORD *)(v99 + 24) = P;
    }
    v100 = *(_QWORD *)(v173 + 696);
    if ( v100 && *(_QWORD *)(v100 + 32) == v8 )
    {
      *(_DWORD *)(v100 + 24) = 0;
      v101 = 1;
    }
    else
    {
      v101 = 0;
    }
    v102 = P;
    v103 = 0LL;
    v167 = 0;
    if ( !v101 )
      v103 = v8;
    v104 = 0;
    v8 = v103;
    v105 = v5[8];
    if ( *(_DWORD *)v105 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v105, 0x4F444648uLL, 0LL);
    v106 = (KSPIN_LOCK *)(v105 + 4672);
    v107 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v105 + 4672));
    v108 = v5[8];
    v170 = v107;
    v109 = BugCheckParameter2;
    if ( *(_QWORD *)(v108 + 40) )
    {
      v110 = *(_QWORD *)(v108 + 40)
           + 32LL
           * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v108 + 24)) & *(_DWORD *)(v108 + 32));
      *(_DWORD *)v110 = 728134244;
      *(_QWORD *)(v110 + 8) = v109;
      *(_QWORD *)(v110 + 16) = v102;
      *(_QWORD *)(v110 + 24) = 1415737941LL;
    }
    if ( *(_DWORD *)v109 != 1215718724 )
      KeBugCheckEx(0xFEu, 6uLL, v109, 0x48766544uLL, 0LL);
    v111 = (_QWORD *)(v109 + 216);
    v112 = *(_QWORD **)(v109 + 216);
    if ( v112 == v111 )
    {
LABEL_202:
      v114 = BugCheckParameter2;
      v115 = *(_DWORD *)(BugCheckParameter2 + 232);
      if ( v115 )
        *(_DWORD *)(BugCheckParameter2 + 232) = v115 - 1;
    }
    else
    {
      while ( 1 )
      {
        v113 = v112 - 4;
        v112 = (_QWORD *)*v112;
        if ( (PVOID)v113[2] == v102 && *((_DWORD *)v113 + 1) == 1415737941 )
          break;
        if ( v112 == v111 )
          goto LABEL_202;
      }
      v125 = v113[4];
      v104 = 1;
      if ( *(_QWORD **)(v125 + 8) != v113 + 4 || (v126 = (_QWORD *)v113[5], (_QWORD *)*v126 != v113 + 4) )
        __fastfail(3u);
      *v126 = v125;
      *(_QWORD *)(v125 + 8) = v126;
      v127 = *((_BYTE *)v113 + 48);
      ExFreePoolWithTag(v113, 0x70627375u);
      v128 = v127 == 0;
      v114 = BugCheckParameter2;
      if ( v128 )
        goto LABEL_206;
    }
    if ( _InterlockedDecrement((volatile signed __int32 *)(v114 + 48)) < 0 )
      KeSetEvent((PRKEVENT)(v114 + 24), 0, 0);
LABEL_206:
    if ( (_QWORD *)*v111 == v111 && !*(_DWORD *)(v114 + 232) )
    {
      v167 = 1;
      USBPORT_SetDeviceHandleState((__int64)v5, v114, 32, 10);
      v116 = (_QWORD *)(v114 + 160);
      v117 = *(_QWORD *)(v114 + 160);
      if ( *(_QWORD *)(v117 + 8) != v114 + 160 || (v118 = *(_QWORD **)(v114 + 168), (_QWORD *)*v118 != v116) )
        __fastfail(3u);
      *v118 = v117;
      *(_QWORD *)(v117 + 8) = v118;
      *(_QWORD *)(v114 + 168) = v114 + 160;
      *v116 = v116;
      *(_DWORD *)(v114 + 20) = 32;
    }
    KeReleaseSpinLock(v106, v170);
    if ( v167 && v104 )
    {
      v119 = *(void **)(v114 + 472);
      if ( v119 )
      {
        ExFreePoolWithTag(v119, 0x70627375u);
        *(_QWORD *)(v114 + 472) = 0LL;
      }
      ExFreePoolWithTag((PVOID)v114, 0x70627375u);
    }
    v120 = KfRaiseIrql(2u);
    TimeStampInMicroSeconds = 0LL;
    v121 = v120;
    v189 = 0LL;
    v190 = 0LL;
    if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
    {
      TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
      v189 = 0LL;
      v190 = 0LL;
    }
    IofCompleteRequest(Irp, 0);
    if ( EtwPerfLoggingEnabled
      && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
      && TimeStampInMicroSeconds )
    {
      v189 = USBPort_GetTimeStampInMicroSeconds();
      v190 = v189 - TimeStampInMicroSeconds;
      v122 = L"IOCDPC_IO_COMPLETE_REQUEST";
      v123 = 0x7FFFLL;
      do
      {
        if ( !*v122 )
          break;
        ++v122;
        --v123;
      }
      while ( v123 );
      if ( v123 )
      {
        v124 = 0x7FFF - v123;
        v183 = 0x7FFF - v123;
      }
      else
      {
        v124 = 0;
        v183 = 0LL;
      }
      if ( v123 )
        USBPORT_EtwWriteCodeExecutionTime(
          (_DWORD)v5,
          (unsigned int)&TimeStampInMicroSeconds,
          v124,
          (unsigned int)L"IOCDPC_IO_COMPLETE_REQUEST",
          (unsigned __int16)(2 * v124));
    }
    KeLowerIrql(v121);
    v129 = v5[8];
    if ( *(_DWORD *)v129 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v129, 0x4F444648uLL, 0LL);
    v130 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v129 + 512));
    *(_DWORD *)(v129 + 5960) = 0;
    *(_QWORD *)(v129 + 5952) = 0LL;
    v131 = v130;
    v132 = (void *)_InterlockedExchange64(&USBPORT_CurrentFdo, 0LL);
    if ( v132 )
      ObfDereferenceObject(v132);
    KeReleaseSpinLock((PKSPIN_LOCK)(v129 + 512), v131);
    if ( v93 )
    {
      v133 = *(_QWORD *)(v93[2] + 64LL);
      v134 = (KSPIN_LOCK *)(v133 + 512);
      v135 = (_QWORD *)(v133 + 552);
      v136 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v133 + 512));
      if ( v93 == (_QWORD *)(v133 + 552) )
      {
        --*(_DWORD *)(v133 + 544);
      }
      else
      {
        v137 = *v93;
        if ( *(_QWORD **)(*v93 + 8LL) != v93 || (v138 = (_QWORD *)v93[1], (_QWORD *)*v138 != v93) )
          __fastfail(3u);
        *v138 = v137;
        *(_QWORD *)(v137 + 8) = v138;
        *v93 = 0LL;
        v93[1] = 0LL;
      }
      --*(_DWORD *)(v133 + 520);
      if ( *((_DWORD *)v93 + 7) == 1836348225 && --*(_DWORD *)(v133 + 524) == -1 )
        KeSetEvent((PRKEVENT)(v133 + 776), 1, 0);
      if ( !*(_DWORD *)(v133 + 520) )
        KeSetEvent((PRKEVENT)(v133 + 664), 1, 0);
      v139 = (_QWORD *)(v133 + 528);
      v140 = (struct _KEVENT *)(v133 + 744);
      if ( (_QWORD *)*v139 != v139 )
        v140 = 0LL;
      if ( *((_BYTE *)v93 + 48) )
      {
        ExFreePoolWithTag(v93, 0);
      }
      else if ( v93 != v135 )
      {
        *v93 = 0LL;
        v93[1] = 0LL;
        v93[2] = 0LL;
        v93[3] = 0LL;
        v93[4] = 0LL;
        v93[5] = 0LL;
        v93[6] = 0LL;
      }
      KeReleaseSpinLock(v134, v136);
      if ( v140 )
        KeSetEvent(v140, 1, 0);
      v5 = v181;
    }
    v86 = (_LIST_ENTRY **)v184;
    v49 = (struct _KEVENT *)BugCheckParameter2;
    LOWORD(v85) = v178;
    goto LABEL_265;
  }
  v141 = *(_QWORD *)(v173 + 696);
  if ( v141 && *(_QWORD *)(v141 + 32) == v8 )
  {
    *(_DWORD *)(v141 + 24) = 0;
    v8 = 0LL;
  }
LABEL_265:
  v142 = Event;
  if ( Event )
  {
    v143 = v5[8];
    if ( *(_QWORD *)(v143 + 40) )
    {
      v144 = *(_QWORD *)(v143 + 40)
           + 32LL
           * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v143 + 24)) & *(_DWORD *)(v143 + 32));
      *(_DWORD *)v144 = 1447389043;
      *(_QWORD *)(v144 + 8) = v142;
      *(_QWORD *)(v144 + 16) = 0LL;
      *(_QWORD *)(v144 + 24) = 0LL;
    }
    KeSetEvent(v142, 1, 0);
  }
  if ( (v85 & 0x4000) != 0 )
  {
    v187(v5, P, v186, (unsigned int)v169);
    USBPORT_DereferenceDeviceHandle((__int64)v5, v49, (__int64)P, 0x656D6353u, 1);
    ExFreePoolWithTag(P, 0x70627375u);
  }
  v145 = v5[8];
  if ( *(_DWORD *)v145 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v145, 0x4F444648uLL, 0LL);
  v146 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v145 + 4608));
  *(_DWORD *)(v145 + 4616) = 1;
  v147 = v146;
  v148 = (_DWORD *)v5[8];
  if ( *v148 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v148, 0x4F444648uLL, 0LL);
  v149 = (struct _KEVENT *)v86[3];
  if ( v86 == &v149[26].Header.WaitListHead.Blink )
  {
    Lock = v149[23].Header.Lock;
    if ( Lock )
      v149[23].Header.LockNV = Lock - 1;
  }
  else
  {
    v151 = *v86;
    if ( (_LIST_ENTRY **)(*v86)->Blink != v86 || (v152 = v86[1], (_LIST_ENTRY **)v152->Flink != v86) )
      __fastfail(3u);
    v152->Flink = v151;
    v151->Blink = v152;
    *v86 = 0LL;
    v86[1] = 0LL;
    ExFreePoolWithTag(v86, 0x70627375u);
  }
  if ( v149[21].Header.WaitListHead.Flink == &v149[21].Header.WaitListHead && !v149[23].Header.LockNV )
    KeSetEvent(v149 + 22, 0, 0);
  v153 = v5[8];
  if ( *(_DWORD *)v153 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v5[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v153 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v153 + 4608), v147);
  v154 = v5[8];
  if ( *(_QWORD *)(v154 + 40) )
  {
    v155 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v154 + 24)) & *(_DWORD *)(v154 + 32);
    v156 = (unsigned int)v179;
    v157 = *(_QWORD *)(v154 + 40) + 32 * v155;
    *(_DWORD *)v157 = 1415934566;
    *(_QWORD *)(v157 + 8) = v8;
    *(_QWORD *)(v157 + 16) = v156;
    *(_QWORD *)(v157 + 24) = 0LL;
  }
  if ( v8 )
  {
    v158 = (_SLIST_ENTRY *)(v8 - 12);
    v159 = *(_QWORD *)(v8 - 12);
    if ( v159 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v159 + 4));
      ++*(_DWORD *)(v159 + 44);
      if ( ExQueryDepthSList((PSLIST_HEADER)(v159 + 16)) < *(_WORD *)(v159 + 32) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)(v159 + 16), v158);
      }
      else
      {
        ++*(_DWORD *)(v159 + 48);
        (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v159 + 72))(v158, v159 + 16);
      }
      if ( MEMORY[0xFFFFF78000000008] - *(_QWORD *)(v159 + 112) > 0x47868C00uLL )
      {
        ExFlushLookasideListEx((PLOOKASIDE_LIST_EX)(v159 + 16));
        *(_QWORD *)(v159 + 112) = MEMORY[0xFFFFF78000000008];
      }
    }
    else
    {
      ExFreePoolWithTag(v158, 0x70627375u);
    }
  }
}
