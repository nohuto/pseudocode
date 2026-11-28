/*
 * XREFs of TcpSatisfyReceiveRequests @ 0x1C002E650
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C002C630 (TcpDeliverDataToClient.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00311F0 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003147C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     TcpipEtwTransferActivity @ 0x1C012FB4C (TcpipEtwTransferActivity.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C01363CC (McTemplateK0ppppqpqqqq.c)
 */

__int64 __fastcall TcpSatisfyReceiveRequests(
        _DWORD *SpinLock,
        __int64 a2,
        unsigned int a3,
        __int64 **a4,
        __int64 **a5,
        _DWORD *a6)
{
  __int64 v6; // r12
  __int64 *v8; // rsi
  KSPIN_LOCK *v9; // r8
  __int64 *v10; // rdi
  __int64 v11; // rdx
  unsigned __int64 v12; // rbx
  __int64 v13; // rax
  char v14; // r13
  __int64 v15; // r8
  __int64 *v16; // rbx
  char *v17; // rdx
  char v18; // r13
  __int64 result; // rax
  __int64 v20; // r9
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 *v23; // rax
  _DWORD *v24; // r8
  __int64 v25; // rax
  _DWORD **v26; // rcx
  _DWORD *v27; // r9
  struct _KPROCESS *v28; // rcx
  __int64 *v29; // r13
  _QWORD *v30; // rax
  _DWORD *v31; // rdx
  _QWORD *v32; // rcx
  _DWORD *v33; // r8
  struct _KPROCESS *v34; // rcx
  KSPIN_LOCK v35; // rbx
  KSPIN_LOCK *v36; // rsi
  __int64 v37; // rax
  unsigned int ProcessId; // eax
  _DWORD *v39; // rdx
  __int64 v40; // rcx
  int v41; // eax
  __int64 v42; // r8
  int v43; // eax
  unsigned int v44; // eax
  int v45; // eax
  int v46; // r8d
  unsigned int v47; // eax
  __int64 v48; // rcx
  int v49; // eax
  __int64 v50; // r8
  int v51; // eax
  _DWORD *v52; // rdx
  int v53; // eax
  unsigned int v54; // eax
  int v55; // eax
  int v56; // eax
  int v57; // [rsp+28h] [rbp-D8h]
  char v58; // [rsp+30h] [rbp-D0h]
  char v59; // [rsp+40h] [rbp-C0h]
  int v60; // [rsp+60h] [rbp-A0h]
  bool v61; // [rsp+70h] [rbp-90h]
  __int16 v62; // [rsp+72h] [rbp-8Eh]
  int v63; // [rsp+72h] [rbp-8Eh]
  __int16 v64; // [rsp+74h] [rbp-8Ch]
  void (__fastcall *v66)(__int64, _DWORD *, __int64, _QWORD); // [rsp+80h] [rbp-80h]
  _DWORD *v67; // [rsp+80h] [rbp-80h]
  bool v68; // [rsp+88h] [rbp-78h]
  unsigned int v70; // [rsp+8Ch] [rbp-74h]
  unsigned int v71; // [rsp+90h] [rbp-70h] BYREF
  int v72; // [rsp+94h] [rbp-6Ch] BYREF
  _DWORD *v73; // [rsp+98h] [rbp-68h]
  _DWORD *v74; // [rsp+A0h] [rbp-60h]
  _DWORD *v75; // [rsp+A8h] [rbp-58h]
  unsigned int v76; // [rsp+B0h] [rbp-50h]
  __int64 v77; // [rsp+B8h] [rbp-48h]
  _DWORD *v78; // [rsp+C0h] [rbp-40h]
  __int64 *v79; // [rsp+C8h] [rbp-38h]
  __int64 v80; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v81; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v82; // [rsp+E0h] [rbp-20h] BYREF
  _DWORD v83[4]; // [rsp+E8h] [rbp-18h] BYREF
  __int16 v84; // [rsp+F8h] [rbp-8h]
  __int16 v85; // [rsp+FAh] [rbp-6h]
  __int64 v86; // [rsp+FCh] [rbp-4h]
  _DWORD v87[5]; // [rsp+108h] [rbp+8h] BYREF
  __int64 v88; // [rsp+11Ch] [rbp+1Ch]
  _DWORD v89[10]; // [rsp+128h] [rbp+28h] BYREF
  __int16 v90; // [rsp+150h] [rbp+50h]
  __int16 v91; // [rsp+152h] [rbp+52h]
  __int64 v92; // [rsp+154h] [rbp+54h]
  _DWORD v93[11]; // [rsp+160h] [rbp+60h] BYREF
  __int64 v94; // [rsp+18Ch] [rbp+8Ch]
  _QWORD v95[2]; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v96[2]; // [rsp+1A8h] [rbp+A8h] BYREF

  v6 = 0LL;
  v8 = *a4;
  v9 = (KSPIN_LOCK *)SpinLock;
  v77 = a2;
  v10 = *a5;
  *a6 = 2;
  v78 = a6;
  v68 = 0;
  while ( 1 )
  {
    v11 = v8[1];
    if ( (v10[3] & 4) != 0 )
    {
      v12 = -1LL;
LABEL_47:
      v6 += *(unsigned int *)(v11 + 24);
      v14 = 0;
      v61 = 0;
      goto LABEL_11;
    }
    v12 = *(unsigned int *)(v11 + 24);
    if ( v12 >= v10[4] - v10[5] )
      v12 = v10[4] - v10[5];
    if ( v12 == -1LL )
      goto LABEL_47;
    if ( v12 )
    {
      v80 = *(_QWORD *)(v11 + 8);
      v71 = *(_DWORD *)(v11 + 16);
      v81 = v10[2];
      v72 = *((_DWORD *)v10 + 7);
      LOBYTE(v57) = (v8[18] & 8) != 0;
      RtlCopyMdlToMdlIndirect(&v80, &v71, &v81, &v72, v12, v57, &v82);
      NetioAdvanceToLocationInNetBuffer(v8[1], (unsigned int)v82, v80, v71);
      v10[2] = v81;
      *((_DWORD *)v10 + 7) = v72;
      v13 = v82;
      v10[5] += v82;
      v6 += v13;
      if ( Microsoft_Windows_Networking_CorrelationEnabled && (v8[31] & 0x7FFFFFFFFFFFFFFFLL) != 0 )
      {
        if ( v10[6] )
        {
          if ( Microsoft_Windows_Networking_CorrelationEnabled )
            TcpipEtwTransferActivity(v10[6], v8[31] & 0x7FFFFFFFFFFFFFFFLL, 13LL);
        }
        else
        {
          v10[6] = v8[31] & 0x7FFFFFFFFFFFFFFFLL;
        }
      }
      v9 = (KSPIN_LOCK *)SpinLock;
    }
    if ( v10[5] == v10[4] )
    {
      KeReleaseSpinLockFromDpcLevel(v9);
      v14 = 1;
      v61 = 0;
      *v78 = 1;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
        && (byte_1C0206F32 & 0x10) != 0 )
      {
        v95[0] = SpinLock;
        v95[1] = 0LL;
        McTemplateK0ppppqpqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DELIVERY_SATISFIED,
          (unsigned int)v95,
          (_DWORD)SpinLock,
          v77,
          (char)v10,
          v10[5],
          0,
          v10[4],
          0,
          0,
          1,
          SpinLock[102]);
      }
      v20 = v10[6];
      v21 = v10[5];
      v22 = v10[1];
      v79 = (__int64 *)v10[7];
      ((void (__fastcall *)(__int64, _QWORD, __int64, __int64))*v10)(v22, 0LL, v21, v20);
      v64 = *((_WORD *)SpinLock + 57);
      v62 = *((_WORD *)SpinLock + 56);
      v23 = (__int64 *)*((_QWORD *)SpinLock + 3);
      v24 = (_DWORD *)v23[2];
      v25 = *v23;
      v73 = v24;
      v26 = *(_DWORD ***)(v25 + 16);
      v75 = (_DWORD *)v10[5];
      v27 = *v26;
      v28 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 89);
      v74 = v27;
      v66 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C0206D20;
      if ( qword_1C0206D20 )
      {
        if ( *((_WORD *)SpinLock + 349) == 2 )
        {
          if ( v28 )
          {
            ProcessId = (unsigned int)PsGetProcessId(v28);
            v24 = v73;
            v27 = v74;
            v83[0] = ProcessId;
          }
          else
          {
            v83[0] = 0;
          }
          v39 = v83;
          v83[1] = (_DWORD)v75;
          v40 = 1547LL;
          v83[3] = *v27;
          v41 = *v24;
          v42 = 28LL;
          v83[2] = v41;
          v85 = v62;
          v84 = v64;
          v86 = 0LL;
        }
        else
        {
          v43 = 1547;
          if ( dword_1C02069D0 == 6 )
            v43 = 1563;
          v76 = v43;
          if ( v28 )
          {
            v44 = (unsigned int)PsGetProcessId(v28);
            v24 = v73;
            v27 = v74;
            v89[0] = v44;
          }
          else
          {
            v89[0] = 0;
          }
          v39 = v89;
          v40 = v76;
          v89[1] = (_DWORD)v75;
          v89[6] = *v27;
          v89[2] = *v24;
          v89[7] = v27[1];
          v89[3] = v24[1];
          v89[8] = v27[2];
          v89[4] = v24[2];
          v89[9] = v27[3];
          v45 = v24[3];
          v42 = 52LL;
          v89[5] = v45;
          v91 = v62;
          v90 = v64;
          v92 = 0LL;
        }
        v66(v40, v39, v42, 0LL);
      }
      FsbFree(v10);
      v10 = v79;
      v68 = v79 == 0LL;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    else
    {
      v14 = 0;
      v61 = *((_DWORD *)v8 + 34) < 0 || (v10[3] & 8) != 0;
    }
LABEL_11:
    if ( !*(_DWORD *)(v8[1] + 24) || v12 == -1LL )
    {
      v15 = a3;
      v16 = (__int64 *)*v8;
      v17 = (char *)qword_1C0207420 + 64 * (unsigned __int64)a3;
      *v8 = 0LL;
      v79 = v16;
      if ( *((_QWORD *)v17 + 5) )
        **((_QWORD **)v17 + 6) = v8;
      else
        *((_QWORD *)v17 + 5) = v8;
      *((_QWORD *)v17 + 6) = v8;
      if ( !*(_DWORD *)v17 )
      {
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v35 = MEMORY[0xFFFFF78000000008];
          v36 = &TimerTable[51 * a3];
          if ( MEMORY[0xFFFFF78000000008] != v36[3] )
          {
            v37 = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * a3], MEMORY[0xFFFFF78000000008]);
            v15 = a3;
            v36[2] = v37;
            v36[3] = v35;
          }
          v16 = v79;
        }
        else
        {
          TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          v15 = a3;
        }
        TcpTimerUpdateNextExpirationTick(&TimerTable[51 * v15]);
      }
      v8 = v16;
      if ( !v16 )
        break;
    }
    if ( v68 )
      goto LABEL_20;
    v9 = (KSPIN_LOCK *)SpinLock;
  }
  if ( !v14 )
  {
    v18 = v77;
    if ( (SpinLock[29] & 0x8000000) != 0 || v77 == *((_QWORD *)SpinLock + 68) || (v10[3] & 6) == 0 )
    {
      if ( v61 || (SpinLock[29] & 0x8000000) != 0 || v77 == *((_QWORD *)SpinLock + 68) )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
        *v78 = 1;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
          && (byte_1C0206F32 & 0x10) != 0 )
        {
          v46 = SpinLock[29] >> 22;
          v96[1] = 0LL;
          v60 = SpinLock[102];
          v59 = v10[4];
          v58 = v10[5];
          v96[0] = SpinLock;
          McTemplateK0ppppqpqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_DELIVERY_SATISFIED,
            (unsigned int)v96,
            (_DWORD)SpinLock,
            v18,
            (char)v10,
            v58,
            0,
            v59,
            0,
            v46 & 1,
            0,
            v60);
        }
        v29 = (__int64 *)v10[7];
        ((void (__fastcall *)(__int64, _QWORD, __int64, __int64))*v10)(v10[1], 0LL, v10[5], v10[6]);
        LOWORD(v63) = *((_WORD *)SpinLock + 57);
        HIWORD(v63) = *((_WORD *)SpinLock + 56);
        v30 = (_QWORD *)*((_QWORD *)SpinLock + 3);
        v31 = (_DWORD *)v30[2];
        v67 = v31;
        v32 = *(_QWORD **)(*v30 + 16LL);
        v74 = (_DWORD *)v10[5];
        v33 = (_DWORD *)*v32;
        v34 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 89);
        v75 = v33;
        v73 = (_DWORD *)qword_1C0206D20;
        if ( qword_1C0206D20 )
        {
          if ( *((_WORD *)SpinLock + 349) == 2 )
          {
            if ( v34 )
            {
              v47 = (unsigned int)PsGetProcessId(v34);
              v31 = v67;
              v33 = v75;
              v87[0] = v47;
            }
            else
            {
              v87[0] = 0;
            }
            v48 = 1547LL;
            v87[1] = (_DWORD)v74;
            v49 = *v33;
            v50 = 28LL;
            v87[3] = v49;
            v51 = *v31;
            v52 = v87;
            v87[2] = v51;
            v87[4] = v63;
            v88 = 0LL;
          }
          else
          {
            v53 = 1547;
            if ( dword_1C02069D0 == 6 )
              v53 = 1563;
            v70 = v53;
            if ( v34 )
            {
              v54 = (unsigned int)PsGetProcessId(v34);
              v31 = v67;
              v33 = v75;
              v93[0] = v54;
            }
            else
            {
              v93[0] = 0;
            }
            v48 = v70;
            v93[1] = (_DWORD)v74;
            v93[6] = *v33;
            v93[2] = *v31;
            v93[7] = v33[1];
            v93[3] = v31[1];
            v93[8] = v33[2];
            v93[4] = v31[2];
            v55 = v33[3];
            v50 = 52LL;
            v93[9] = v55;
            v56 = v31[3];
            v52 = v93;
            v93[5] = v56;
            v93[10] = v63;
            v94 = 0LL;
          }
          ((void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))v73)(v48, v52, v50, 0LL);
        }
        FsbFree(v10);
        v10 = v29;
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      }
      else
      {
        *v78 = 0;
      }
    }
  }
LABEL_20:
  result = v6;
  *a4 = v8;
  *a5 = v10;
  return result;
}
