/*
 * XREFs of TcpSatisfyReceiveRequests @ 0x1C0021E00
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C0021430 (TcpDeliverDataToClient.c)
 *     TcpSnapshotAndSatisfyReceiveRequests @ 0x1C00FBF2C (TcpSnapshotAndSatisfyReceiveRequests.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C0068848 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0069EC8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C00F1278 (McTemplateK0ppppqpqqqq.c)
 *     TcpUpdateReceiveRequestActivityIDFromNBL @ 0x1C00FC294 (TcpUpdateReceiveRequestActivityIDFromNBL.c)
 *     OlmNotifyReceiveComplete @ 0x1C0101EF0 (OlmNotifyReceiveComplete.c)
 */

__int64 __fastcall TcpSatisfyReceiveRequests(
        _DWORD *SpinLock,
        char a2,
        __int64 a3,
        unsigned int a4,
        __int64 **a5,
        KSPIN_LOCK **a6,
        _DWORD *a7)
{
  __int64 v7; // r13
  __int64 v8; // r12
  KSPIN_LOCK *v9; // r8
  __int64 *v10; // rbx
  KSPIN_LOCK *v11; // rdi
  __int64 v12; // rdx
  unsigned __int64 v13; // rsi
  __int64 v14; // rax
  char v15; // r13
  __int64 *v16; // rsi
  char *v17; // rdx
  KSPIN_LOCK *v18; // rsi
  char v19; // r13
  KSPIN_LOCK v21; // r8
  KSPIN_LOCK v22; // r9
  KSPIN_LOCK v23; // rcx
  void (__fastcall *v24)(__int64, _DWORD *, __int64, _QWORD); // r10
  __int64 *v25; // rax
  __int16 v26; // r9
  __int16 v27; // r11
  _DWORD *v28; // r8
  __int64 v29; // rax
  _DWORD *v30; // rax
  struct _KPROCESS *v31; // rcx
  KSPIN_LOCK v32; // rcx
  KSPIN_LOCK v33; // r8
  KSPIN_LOCK v34; // r9
  KSPIN_LOCK v35; // rcx
  KSPIN_LOCK *v36; // r13
  _QWORD *v37; // rax
  void (__fastcall *v38)(__int64, _DWORD *, __int64); // r10
  __int16 v39; // r8
  __int16 v40; // r9
  char *v41; // rdx
  _DWORD **v42; // rcx
  _DWORD *v43; // rax
  struct _KPROCESS *v44; // rcx
  __int64 v45; // r9
  KSPIN_LOCK v46; // rbx
  __int64 v47; // rax
  KSPIN_LOCK *v48; // rcx
  unsigned int v49; // eax
  int v50; // eax
  unsigned int ProcessId; // eax
  int v52; // eax
  unsigned int v53; // eax
  __int64 v54; // rdx
  signed __int64 v55; // r10
  signed __int64 v56; // r8
  _DWORD *v57; // rcx
  char v58; // r8
  int v59; // eax
  unsigned int v60; // eax
  _DWORD *v61; // r11
  signed __int64 v62; // rsi
  __int64 v63; // r10
  signed __int64 v64; // rdx
  int v65; // [rsp+30h] [rbp-D8h]
  bool v66; // [rsp+78h] [rbp-90h]
  __int16 v67; // [rsp+7Ah] [rbp-8Eh]
  __int16 v68; // [rsp+7Ah] [rbp-8Eh]
  __int16 v69; // [rsp+7Ch] [rbp-8Ch]
  __int16 v70; // [rsp+7Ch] [rbp-8Ch]
  void (__fastcall *v73)(__int64, _DWORD *, __int64, _QWORD); // [rsp+88h] [rbp-80h]
  char *v74; // [rsp+88h] [rbp-80h]
  bool v75; // [rsp+90h] [rbp-78h]
  unsigned int v77; // [rsp+94h] [rbp-74h]
  __int64 v78; // [rsp+98h] [rbp-70h]
  unsigned int v79; // [rsp+A0h] [rbp-68h] BYREF
  int v80; // [rsp+A4h] [rbp-64h] BYREF
  __int64 v81; // [rsp+A8h] [rbp-60h]
  _DWORD *v82; // [rsp+B0h] [rbp-58h]
  _DWORD *v83; // [rsp+B8h] [rbp-50h]
  _DWORD *v84; // [rsp+C0h] [rbp-48h]
  unsigned int v85; // [rsp+C8h] [rbp-40h]
  __int64 v86; // [rsp+D0h] [rbp-38h]
  _DWORD *v87; // [rsp+D8h] [rbp-30h]
  KSPIN_LOCK *v88; // [rsp+E0h] [rbp-28h]
  __int64 v89; // [rsp+E8h] [rbp-20h] BYREF
  KSPIN_LOCK v90; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v91; // [rsp+F8h] [rbp-10h] BYREF
  _DWORD v92[4]; // [rsp+100h] [rbp-8h] BYREF
  __int16 v93; // [rsp+110h] [rbp+8h]
  __int16 v94; // [rsp+112h] [rbp+Ah]
  int v95; // [rsp+114h] [rbp+Ch]
  __int64 v96; // [rsp+118h] [rbp+10h]
  _DWORD v97[4]; // [rsp+120h] [rbp+18h] BYREF
  __int16 v98; // [rsp+130h] [rbp+28h]
  __int16 v99; // [rsp+132h] [rbp+2Ah]
  int v100; // [rsp+134h] [rbp+2Ch]
  __int64 v101; // [rsp+138h] [rbp+30h]
  _DWORD v102[6]; // [rsp+140h] [rbp+38h] BYREF
  _BYTE v103[16]; // [rsp+158h] [rbp+50h] BYREF
  __int16 v104; // [rsp+168h] [rbp+60h]
  __int16 v105; // [rsp+16Ah] [rbp+62h]
  int v106; // [rsp+16Ch] [rbp+64h]
  __int64 v107; // [rsp+170h] [rbp+68h]
  _DWORD v108[6]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v109[16]; // [rsp+190h] [rbp+88h] BYREF
  __int16 v110; // [rsp+1A0h] [rbp+98h]
  __int16 v111; // [rsp+1A2h] [rbp+9Ah]
  int v112; // [rsp+1A4h] [rbp+9Ch]
  __int64 v113; // [rsp+1A8h] [rbp+A0h]
  _QWORD v114[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  _QWORD v115[2]; // [rsp+1C0h] [rbp+B8h] BYREF

  v7 = 0LL;
  v8 = 0LL;
  v86 = a3;
  v9 = (KSPIN_LOCK *)SpinLock;
  v10 = *a5;
  v11 = *a6;
  *a7 = 2;
  v87 = a7;
  v78 = 0LL;
  v81 = 0LL;
  v75 = 0;
  while ( 1 )
  {
    v12 = v10[1];
    if ( (v11[3] & 4) != 0 )
    {
      v13 = -1LL;
LABEL_57:
      v78 = *(unsigned int *)(v12 + 24) + v7;
      v15 = 0;
      v66 = 0;
      goto LABEL_12;
    }
    v13 = *(unsigned int *)(v12 + 24);
    if ( v13 >= v11[4] - v11[5] )
      v13 = v11[4] - v11[5];
    if ( v13 == -1LL )
      goto LABEL_57;
    if ( v13 )
    {
      v89 = *(_QWORD *)(v12 + 8);
      v79 = *(_DWORD *)(v12 + 16);
      v90 = v11[2];
      v80 = *((_DWORD *)v11 + 7);
      LOBYTE(v65) = (v10[18] & 8) != 0;
      RtlCopyMdlToMdlIndirect(&v89, &v79, &v90, &v80, v13, v65, &v91);
      NetioAdvanceToLocationInNetBuffer(v10[1], (unsigned int)v91, v89, v79);
      v11[2] = v90;
      *((_DWORD *)v11 + 7) = v80;
      v14 = v91;
      v11[5] += v91;
      v78 = v14 + v7;
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
        TcpUpdateReceiveRequestActivityIDFromNBL(v10, v11);
      v9 = (KSPIN_LOCK *)SpinLock;
    }
    if ( v11[5] == v11[4] )
    {
      KeReleaseSpinLockFromDpcLevel(v9);
      v15 = 1;
      v66 = 0;
      *v87 = 1;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
      {
        v114[0] = SpinLock;
        v114[1] = 0LL;
        McTemplateK0ppppqpqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DELIVERY_SATISFIED,
          (unsigned int)v114,
          (_DWORD)SpinLock,
          v86,
          (char)v11,
          v11[5],
          0,
          v11[4],
          0,
          0,
          1,
          SpinLock[86]);
      }
      v21 = v11[5];
      v22 = v11[6];
      v8 += v21;
      v23 = v11[1];
      v88 = (KSPIN_LOCK *)v11[8];
      v81 += v11[4];
      ((void (__fastcall *)(KSPIN_LOCK, _QWORD, KSPIN_LOCK, KSPIN_LOCK))*v11)(v23, 0LL, v21, v22);
      v24 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C01E9D00;
      v73 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C01E9D00;
      v25 = (__int64 *)*((_QWORD *)SpinLock + 3);
      v26 = *((_WORD *)SpinLock + 57);
      v27 = *((_WORD *)SpinLock + 56);
      v67 = v26;
      v28 = (_DWORD *)v25[2];
      v29 = *v25;
      v69 = v27;
      v82 = v28;
      v30 = **(_DWORD ***)(v29 + 16);
      v83 = (_DWORD *)v11[5];
      v31 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 80);
      v84 = v30;
      if ( qword_1C01E9D00 )
      {
        if ( *((_WORD *)SpinLock + 313) == 2 )
        {
          if ( v31 )
          {
            ProcessId = (unsigned int)PsGetProcessId(v31);
            v24 = v73;
            v28 = v82;
            v26 = v67;
            v27 = v69;
            v92[0] = ProcessId;
            v30 = v84;
          }
          else
          {
            v92[0] = 0;
          }
          v92[3] = *v30;
          v92[2] = *v28;
          v92[1] = (_DWORD)v83;
          v94 = v27;
          v93 = v26;
          v96 = 0LL;
          v95 = 0;
          v24(1547LL, v92, 32LL, 0LL);
        }
        else
        {
          v52 = 1547;
          if ( dword_1C01E99B0 == 6 )
            v52 = 1563;
          v85 = v52;
          if ( v31 )
          {
            v53 = (unsigned int)PsGetProcessId(v31);
            v28 = v82;
            v26 = v67;
            v27 = v69;
            v102[0] = v53;
          }
          else
          {
            v102[0] = 0;
          }
          v54 = 4LL;
          v55 = (char *)v84 - v103;
          v102[1] = (_DWORD)v83;
          v56 = (char *)v28 - v103;
          v57 = v103;
          do
          {
            *v57 = *(_DWORD *)((char *)v57 + v55);
            *(v57 - 4) = *(_DWORD *)((char *)v57 + v56);
            ++v57;
            --v54;
          }
          while ( v54 );
          v107 = 0LL;
          v106 = 0;
          v105 = v27;
          v104 = v26;
          v73(v85, v102, 56LL, 0LL);
        }
      }
      FsbFree(v11);
      v11 = v88;
      v75 = v88 == 0LL;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    else
    {
      v15 = 0;
      v66 = *((_DWORD *)v10 + 34) < 0 || (v11[3] & 8) != 0;
    }
LABEL_12:
    if ( !*(_DWORD *)(v10[1] + 24) || v13 == -1LL )
    {
      v16 = (__int64 *)*v10;
      v17 = (char *)qword_1C01ECB90 + 64 * (unsigned __int64)a4;
      *v10 = 0LL;
      if ( *((_QWORD *)v17 + 5) )
        **((_QWORD **)v17 + 6) = v10;
      else
        *((_QWORD *)v17 + 5) = v10;
      *((_QWORD *)v17 + 6) = v10;
      if ( !*(_DWORD *)v17 )
      {
        v45 = 51LL * a4;
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v46 = MEMORY[0xFFFFF78000000008];
          v88 = &TimerTable[v45];
          if ( MEMORY[0xFFFFF78000000008] != TimerTable[v45 + 3] )
          {
            v47 = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[v45], MEMORY[0xFFFFF78000000008]);
            v48 = v88;
            v45 = 51LL * a4;
            v88[2] = v47;
            v48[3] = v46;
          }
        }
        else
        {
          TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          v45 = 51LL * a4;
        }
        TcpTimerUpdateNextExpirationTick(&TimerTable[v45]);
      }
      v10 = v16;
      if ( !v16 )
        break;
    }
    if ( v75 )
      goto LABEL_21;
    v9 = (KSPIN_LOCK *)SpinLock;
    v7 = v78;
  }
  if ( !v15 )
  {
    v18 = (KSPIN_LOCK *)SpinLock;
    v19 = v86;
    if ( ((SpinLock[29] >> 29) & 1) != 0 || v86 == *((_QWORD *)SpinLock + 60) || (v11[3] & 6) == 0 )
    {
      if ( v66 || ((SpinLock[29] >> 29) & 1) != 0 || v86 == *((_QWORD *)SpinLock + 60) || a2 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
        *v87 = 1;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
        {
          v58 = *((_BYTE *)SpinLock + 119);
          v115[0] = SpinLock;
          v115[1] = 0LL;
          McTemplateK0ppppqpqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_DELIVERY_SATISFIED,
            (unsigned int)v115,
            (_DWORD)SpinLock,
            v19,
            (char)v11,
            v11[5],
            0,
            v11[4],
            0,
            v58 & 1,
            0,
            SpinLock[86]);
        }
        v33 = v11[5];
        v34 = v11[6];
        v8 += v33;
        v35 = v11[1];
        v36 = (KSPIN_LOCK *)v11[8];
        v81 += v11[4];
        ((void (__fastcall *)(KSPIN_LOCK, _QWORD, KSPIN_LOCK, KSPIN_LOCK))*v11)(v35, 0LL, v33, v34);
        v37 = (_QWORD *)*((_QWORD *)SpinLock + 3);
        v38 = (void (__fastcall *)(__int64, _DWORD *, __int64))qword_1C01E9D00;
        v39 = *((_WORD *)SpinLock + 57);
        v40 = *((_WORD *)SpinLock + 56);
        v41 = (char *)v37[2];
        v70 = v39;
        v68 = v40;
        v74 = v41;
        v42 = *(_DWORD ***)(*v37 + 16LL);
        v82 = (_DWORD *)qword_1C01E9D00;
        v43 = *v42;
        v84 = (_DWORD *)v11[5];
        v44 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 80);
        v83 = v43;
        if ( qword_1C01E9D00 )
        {
          if ( *((_WORD *)SpinLock + 313) == 2 )
          {
            if ( v44 )
            {
              v49 = (unsigned int)PsGetProcessId(v44);
              v38 = (void (__fastcall *)(__int64, _DWORD *, __int64))v82;
              v41 = v74;
              v39 = v70;
              v40 = v68;
              v97[0] = v49;
              v43 = v83;
            }
            else
            {
              v97[0] = 0;
            }
            v97[3] = *v43;
            v50 = *(_DWORD *)v41;
            v99 = v40;
            v97[1] = (_DWORD)v84;
            v97[2] = v50;
            v98 = v39;
            v101 = 0LL;
            v100 = 0;
            v38(1547LL, v97, 32LL);
          }
          else
          {
            v59 = 1547;
            if ( dword_1C01E99B0 == 6 )
              v59 = 1563;
            v77 = v59;
            if ( v44 )
            {
              v60 = (unsigned int)PsGetProcessId(v44);
              v41 = v74;
              v39 = v70;
              v40 = v68;
              v108[0] = v60;
            }
            else
            {
              v108[0] = 0;
            }
            v61 = v109;
            v62 = (char *)v83 - v109;
            v108[1] = (_DWORD)v84;
            v63 = 4LL;
            v64 = v41 - v109;
            do
            {
              *v61 = *(_DWORD *)((char *)v61 + v62);
              *(v61 - 4) = *(_DWORD *)((char *)v61 + v64);
              ++v61;
              --v63;
            }
            while ( v63 );
            v111 = v40;
            v110 = v39;
            v113 = 0LL;
            v112 = 0;
            ((void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))v82)(v77, v108, 56LL, 0LL);
            v18 = (KSPIN_LOCK *)SpinLock;
          }
        }
        FsbFree(v11);
        v11 = v36;
        KeAcquireSpinLockAtDpcLevel(v18);
      }
      else
      {
        *v87 = 0;
        *((_DWORD *)v11 + 14) &= ~2u;
      }
    }
  }
LABEL_21:
  *a5 = v10;
  *a6 = v11;
  if ( v8 )
  {
    v32 = *((_QWORD *)SpinLock + 88);
    if ( !v32 || (*(_DWORD *)(v32 + 80) & 2) == 0 )
    {
      OlmNotifyReceiveComplete((PKSPIN_LOCK)SpinLock);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
  }
  return v78;
}
