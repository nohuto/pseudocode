/*
 * XREFs of TcpSatisfyReceiveRequests @ 0x1C0037330
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C00365A0 (TcpDeliverDataToClient.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0048DF8 (TcpQueryMicrosecondCount.c)
 *     TcpDeferExecution @ 0x1C00CEEA4 (TcpDeferExecution.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C0131D9C (TcpipEtwTransferActivity.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C0138904 (McTemplateK0ppppqpqqqq.c)
 */

__int64 __fastcall TcpSatisfyReceiveRequests(
        _DWORD *SpinLock,
        __int64 a2,
        unsigned int a3,
        __int64 **a4,
        __int64 *a5,
        _DWORD *a6)
{
  __int64 v6; // r12
  __int64 *v8; // rdi
  KSPIN_LOCK *v9; // r8
  __int64 v10; // rbx
  __int64 v11; // rdx
  unsigned __int64 v12; // rsi
  __int64 v13; // rax
  char v14; // r13
  unsigned int v15; // r8d
  __int64 *v16; // rsi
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
  __int64 v29; // r13
  __int64 *v30; // rax
  _DWORD *v31; // rcx
  __int64 v32; // rax
  unsigned __int64 MicrosecondCount; // rax
  unsigned int ProcessId; // eax
  __int64 *v35; // rdx
  __int64 v36; // rcx
  int v37; // eax
  __int64 v38; // r8
  int v39; // eax
  unsigned int v40; // eax
  int v41; // eax
  __int64 v42; // rax
  int v43; // r8d
  __int64 v44; // r8
  __int64 *v45; // rdx
  __int64 v46; // rcx
  int v47; // eax
  int v48; // [rsp+28h] [rbp-D8h]
  char v49; // [rsp+30h] [rbp-D0h]
  char v50; // [rsp+30h] [rbp-D0h]
  char v51; // [rsp+40h] [rbp-C0h]
  int v52; // [rsp+60h] [rbp-A0h]
  int v53; // [rsp+60h] [rbp-A0h]
  bool v54; // [rsp+70h] [rbp-90h]
  __int16 v55; // [rsp+72h] [rbp-8Eh]
  int v56; // [rsp+72h] [rbp-8Eh]
  __int16 v57; // [rsp+74h] [rbp-8Ch]
  bool v59; // [rsp+80h] [rbp-80h]
  unsigned int v60; // [rsp+84h] [rbp-7Ch]
  unsigned int v61; // [rsp+84h] [rbp-7Ch]
  void (__fastcall *v62)(__int64, __int64 *, __int64, _QWORD); // [rsp+88h] [rbp-78h]
  unsigned int v63; // [rsp+90h] [rbp-70h] BYREF
  int v64; // [rsp+94h] [rbp-6Ch] BYREF
  unsigned int v65; // [rsp+98h] [rbp-68h]
  _DWORD *v66; // [rsp+A0h] [rbp-60h]
  _DWORD *v67; // [rsp+A8h] [rbp-58h]
  __int64 v68; // [rsp+B0h] [rbp-50h]
  PEPROCESS Process; // [rsp+B8h] [rbp-48h]
  __int64 v70; // [rsp+C0h] [rbp-40h]
  __int64 v71; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v72; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v73; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v74; // [rsp+E0h] [rbp-20h]
  __int64 v75; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v76; // [rsp+F0h] [rbp-10h]
  _QWORD v77[2]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v78; // [rsp+108h] [rbp+8h] BYREF
  __int64 v79; // [rsp+110h] [rbp+10h]
  _QWORD v80[2]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v81; // [rsp+128h] [rbp+28h] BYREF
  __int64 v82; // [rsp+130h] [rbp+30h]
  __int64 v83; // [rsp+138h] [rbp+38h]
  __int64 v84; // [rsp+140h] [rbp+40h]
  __int64 v85; // [rsp+148h] [rbp+48h]
  _QWORD v86[2]; // [rsp+150h] [rbp+50h] BYREF
  _DWORD *v87; // [rsp+160h] [rbp+60h] BYREF
  __int64 v88; // [rsp+168h] [rbp+68h]
  _DWORD v89[14]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v90[2]; // [rsp+1A8h] [rbp+A8h] BYREF

  v6 = 0LL;
  v8 = *a4;
  v65 = a3;
  v9 = (KSPIN_LOCK *)SpinLock;
  v70 = a2;
  v10 = *a5;
  *a6 = 2;
  v59 = 0;
  while ( 1 )
  {
    v11 = v8[1];
    if ( (*(_DWORD *)(v10 + 24) & 4) != 0 )
    {
      v12 = -1LL;
LABEL_43:
      v6 += *(unsigned int *)(v11 + 24);
      v14 = 0;
      v54 = 0;
      goto LABEL_11;
    }
    v12 = *(unsigned int *)(v11 + 24);
    if ( v12 >= *(_QWORD *)(v10 + 32) - *(_QWORD *)(v10 + 40) )
      v12 = *(_QWORD *)(v10 + 32) - *(_QWORD *)(v10 + 40);
    if ( v12 == -1LL )
      goto LABEL_43;
    if ( v12 )
    {
      v71 = *(_QWORD *)(v11 + 8);
      v63 = *(_DWORD *)(v11 + 16);
      v72 = *(_QWORD *)(v10 + 16);
      v64 = *(_DWORD *)(v10 + 28);
      LOBYTE(v48) = (v8[18] & 8) != 0;
      RtlCopyMdlToMdlIndirect(&v71, &v63, &v72, &v64, v12, v48, &v73);
      NetioAdvanceToLocationInNetBuffer(v8[1], (unsigned int)v73, v71, v63);
      *(_QWORD *)(v10 + 16) = v72;
      *(_DWORD *)(v10 + 28) = v64;
      v13 = v73;
      *(_QWORD *)(v10 + 40) += v73;
      v6 += v13;
      if ( Microsoft_Windows_Networking_CorrelationEnabled && (v8[31] & 0x7FFFFFFFFFFFFFFFLL) != 0 )
      {
        if ( *(_QWORD *)(v10 + 48) )
        {
          if ( Microsoft_Windows_Networking_CorrelationEnabled )
            TcpipEtwTransferActivity(*(_QWORD *)(v10 + 48), v8[31] & 0x7FFFFFFFFFFFFFFFLL, 13LL);
        }
        else
        {
          *(_QWORD *)(v10 + 48) = v8[31] & 0x7FFFFFFFFFFFFFFFLL;
        }
      }
      v9 = (KSPIN_LOCK *)SpinLock;
    }
    if ( *(_QWORD *)(v10 + 40) == *(_QWORD *)(v10 + 32) )
    {
      KeReleaseSpinLockFromDpcLevel(v9);
      v14 = 1;
      v54 = 0;
      *a6 = 1;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
      {
        v87 = 0LL;
        v88 = 0LL;
        if ( (byte_1C020ACB2 & 0x10) != 0 )
        {
          v88 = 0LL;
          v52 = SpinLock[90];
          v51 = *(_QWORD *)(v10 + 32);
          v49 = *(_QWORD *)(v10 + 40);
          v87 = SpinLock;
          McTemplateK0ppppqpqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_DELIVERY_SATISFIED,
            (unsigned int)&v87,
            (_DWORD)SpinLock,
            v70,
            v10,
            v49,
            0,
            v51,
            0,
            0,
            1,
            v52);
        }
      }
      v20 = *(_QWORD *)(v10 + 48);
      v21 = *(_QWORD *)(v10 + 40);
      v22 = *(_QWORD *)(v10 + 8);
      v74 = *(_QWORD *)(v10 + 56);
      (*(void (__fastcall **)(__int64, _QWORD, __int64, __int64))v10)(v22, 0LL, v21, v20);
      v75 = 0LL;
      v76 = 0LL;
      memset(v77, 0, 12);
      v57 = *((_WORD *)SpinLock + 57);
      v55 = *((_WORD *)SpinLock + 56);
      v23 = (__int64 *)*((_QWORD *)SpinLock + 3);
      v81 = 0LL;
      v82 = 0LL;
      v24 = (_DWORD *)v23[2];
      v25 = *v23;
      v66 = v24;
      v83 = 0LL;
      v84 = 0LL;
      v26 = *(_DWORD ***)(v25 + 16);
      v68 = *(_QWORD *)(v10 + 40);
      v27 = *v26;
      v28 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 84);
      v67 = v27;
      Process = (PEPROCESS)qword_1C020AA80;
      v85 = 0LL;
      memset(v86, 0, 12);
      if ( qword_1C020AA80 )
      {
        if ( *((_WORD *)SpinLock + 325) == 2 )
        {
          if ( v28 )
          {
            ProcessId = (unsigned int)PsGetProcessId(v28);
            v24 = v66;
            v27 = v67;
            LODWORD(v75) = ProcessId;
          }
          v35 = &v75;
          HIDWORD(v75) = v68;
          v36 = 1547LL;
          HIDWORD(v76) = *v27;
          v37 = *v24;
          v38 = 28LL;
          LODWORD(v76) = v37;
          WORD1(v77[0]) = v55;
          LOWORD(v77[0]) = v57;
          *(_QWORD *)((char *)v77 + 4) = 0LL;
        }
        else
        {
          v39 = 1547;
          if ( dword_1C020A730 == 6 )
            v39 = 1563;
          v60 = v39;
          if ( v28 )
          {
            v40 = (unsigned int)PsGetProcessId(v28);
            v24 = v66;
            v27 = v67;
            LODWORD(v81) = v40;
          }
          v35 = &v81;
          v36 = v60;
          HIDWORD(v81) = v68;
          LODWORD(v84) = *v27;
          LODWORD(v82) = *v24;
          HIDWORD(v84) = v27[1];
          HIDWORD(v82) = v24[1];
          LODWORD(v85) = v27[2];
          LODWORD(v83) = v24[2];
          HIDWORD(v85) = v27[3];
          v41 = v24[3];
          v38 = 52LL;
          HIDWORD(v83) = v41;
          WORD1(v86[0]) = v55;
          LOWORD(v86[0]) = v57;
          *(_QWORD *)((char *)v86 + 4) = 0LL;
        }
        ((void (__fastcall *)(__int64, __int64 *, __int64, _QWORD))Process)(v36, v35, v38, 0LL);
      }
      FsbFree(v10);
      v10 = v74;
      v59 = v74 == 0;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    else
    {
      v14 = 0;
      v54 = *((_DWORD *)v8 + 34) < 0 || (*(_BYTE *)(v10 + 24) & 8) != 0;
    }
LABEL_11:
    if ( !*(_DWORD *)(v8[1] + 24) || v12 == -1LL )
    {
      v15 = v65;
      v16 = (__int64 *)*v8;
      v17 = (char *)qword_1C020B1E0 + 64 * (unsigned __int64)v65;
      *v8 = 0LL;
      if ( *((_QWORD *)v17 + 5) )
        **((_QWORD **)v17 + 6) = v8;
      else
        *((_QWORD *)v17 + 5) = v8;
      *((_QWORD *)v17 + 6) = v8;
      if ( !*(_DWORD *)v17 )
      {
        MicrosecondCount = TcpQueryMicrosecondCount(v15, 0LL);
        TcpDeferExecution(MicrosecondCount / 0x3E8, v65);
      }
      v8 = v16;
      if ( !v16 )
        break;
    }
    if ( v59 )
      goto LABEL_21;
    v9 = (KSPIN_LOCK *)SpinLock;
  }
  if ( !v14 )
  {
    v18 = v70;
    if ( (SpinLock[29] & 0x8000000) != 0 || v70 == *((_QWORD *)SpinLock + 62) || (*(_DWORD *)(v10 + 24) & 6) == 0 )
    {
      if ( v54 || (SpinLock[29] & 0x8000000) != 0 || v70 == *((_QWORD *)SpinLock + 62) )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
        *a6 = 1;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
          && (byte_1C020ACB2 & 0x10) != 0 )
        {
          v53 = SpinLock[90];
          v42 = *(_QWORD *)(v10 + 32);
          v43 = (SpinLock[29] >> 22) & 1;
          v90[1] = 0LL;
          v50 = *(_QWORD *)(v10 + 40);
          v90[0] = SpinLock;
          McTemplateK0ppppqpqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_DELIVERY_SATISFIED,
            (unsigned int)v90,
            (_DWORD)SpinLock,
            v18,
            v10,
            v50,
            0,
            v42,
            0,
            v43,
            0,
            v53);
        }
        v29 = *(_QWORD *)(v10 + 56);
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))v10)(
          *(_QWORD *)(v10 + 8),
          0LL,
          *(_QWORD *)(v10 + 40),
          *(_QWORD *)(v10 + 48));
        LOWORD(v56) = *((_WORD *)SpinLock + 57);
        HIWORD(v56) = *((_WORD *)SpinLock + 56);
        v30 = (__int64 *)*((_QWORD *)SpinLock + 3);
        v31 = (_DWORD *)v30[2];
        v32 = *v30;
        v66 = v31;
        v67 = **(_DWORD ***)(v32 + 16);
        v68 = *(_QWORD *)(v10 + 40);
        Process = (PEPROCESS)*((_QWORD *)SpinLock + 84);
        v78 = 0LL;
        v79 = 0LL;
        memset(v80, 0, 12);
        v62 = (void (__fastcall *)(__int64, __int64 *, __int64, _QWORD))qword_1C020AA80;
        memset(v89, 0, 0x34uLL);
        if ( qword_1C020AA80 )
        {
          if ( *((_WORD *)SpinLock + 325) == 2 )
          {
            if ( Process )
              LODWORD(v78) = (unsigned int)PsGetProcessId(Process);
            v44 = 28LL;
            HIDWORD(v78) = v68;
            v45 = &v78;
            HIDWORD(v79) = *v67;
            v46 = 1547LL;
            LODWORD(v79) = *v66;
            LODWORD(v80[0]) = v56;
            *(_QWORD *)((char *)v80 + 4) = 0LL;
          }
          else
          {
            v47 = 1547;
            if ( dword_1C020A730 == 6 )
              v47 = 1563;
            v61 = v47;
            if ( Process )
              v89[0] = (unsigned int)PsGetProcessId(Process);
            v44 = 52LL;
            v89[1] = v68;
            v89[6] = *v67;
            v89[2] = *v66;
            v89[7] = v67[1];
            v89[3] = v66[1];
            v89[8] = v67[2];
            v89[4] = v66[2];
            v45 = (__int64 *)v89;
            v89[9] = v67[3];
            v46 = v61;
            v89[5] = v66[3];
            v89[10] = v56;
            *(_QWORD *)&v89[11] = 0LL;
          }
          v62(v46, v45, v44, 0LL);
        }
        FsbFree(v10);
        v10 = v29;
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      }
      else
      {
        *a6 = 0;
      }
    }
  }
LABEL_21:
  result = v6;
  *a4 = v8;
  *a5 = v10;
  return result;
}
