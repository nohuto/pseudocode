/*
 * XREFs of TcpIndicateData @ 0x1C0039770
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C00365A0 (TcpDeliverDataToClient.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0048DF8 (TcpQueryMicrosecondCount.c)
 *     TcpNetBufferListChainDelay @ 0x1C00630B8 (TcpNetBufferListChainDelay.c)
 *     TcpDeferExecution @ 0x1C00CEEA4 (TcpDeferExecution.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     TcpipEtwTransferActivity @ 0x1C0131D9C (TcpipEtwTransferActivity.c)
 */

__int64 __fastcall TcpIndicateData(__int64 a1, __int64 a2, _QWORD *a3, int ***a4, __int64 *a5, unsigned int a6)
{
  __int64 v6; // r12
  __int64 *v7; // rdi
  PNET_BUFFER *p_NetBuffer; // rbx
  int **v11; // rax
  int *v12; // r8
  struct _NET_BUFFER *v13; // rcx
  SIZE_T DataLength; // rax
  int v15; // ecx
  int v16; // eax
  __int64 v17; // rcx
  unsigned int v18; // eax
  PNET_BUFFER v19; // rbx
  int **v20; // rcx
  unsigned int v21; // r14d
  int *v22; // r13
  bool v23; // dl
  struct _NET_BUFFER *Alignment; // rdi
  __int64 *v25; // r8
  int **v26; // rax
  int **v27; // rdx
  void (__fastcall *v28)(__int64, __int64 *, __int64, _QWORD); // rbx
  __int64 *v29; // rax
  _DWORD *v30; // r9
  __int64 v31; // rax
  _DWORD **v32; // rcx
  int v33; // eax
  _DWORD *v34; // r10
  struct _KPROCESS *v35; // rcx
  int **v36; // rax
  char *v37; // rdx
  _QWORD *v38; // r15
  __int64 *v39; // rsi
  unsigned __int64 v40; // rcx
  __int64 *v41; // rbx
  __int64 v42; // rax
  unsigned __int64 v43; // rdx
  _DWORD *v44; // r10
  unsigned int v45; // edx
  unsigned __int64 MicrosecondCount; // rax
  unsigned int ProcessId; // eax
  __int64 v49; // r8
  __int64 v50; // rcx
  __int64 *v51; // rdx
  unsigned int v52; // eax
  int v53; // eax
  int v54; // eax
  bool v55; // [rsp+30h] [rbp-B9h]
  __int16 v56; // [rsp+30h] [rbp-B9h]
  __int16 v57; // [rsp+32h] [rbp-B7h]
  int *v58; // [rsp+38h] [rbp-B1h] BYREF
  int **v59; // [rsp+40h] [rbp-A9h]
  __int64 *v60; // [rsp+48h] [rbp-A1h]
  __int64 v61; // [rsp+50h] [rbp-99h] BYREF
  __int64 v62; // [rsp+58h] [rbp-91h]
  PNET_BUFFER NetBuffer; // [rsp+60h] [rbp-89h] BYREF
  int **v64; // [rsp+68h] [rbp-81h]
  __int64 v65; // [rsp+70h] [rbp-79h]
  __int64 v66; // [rsp+78h] [rbp-71h]
  int v67; // [rsp+80h] [rbp-69h]
  int v68; // [rsp+84h] [rbp-65h]
  _DWORD *v69; // [rsp+88h] [rbp-61h]
  _DWORD *v70; // [rsp+90h] [rbp-59h]
  _QWORD *v71; // [rsp+98h] [rbp-51h]
  __int64 v72; // [rsp+A0h] [rbp-49h] BYREF
  __int64 v73; // [rsp+A8h] [rbp-41h]
  _QWORD v74[2]; // [rsp+B0h] [rbp-39h] BYREF
  __int64 v75; // [rsp+C0h] [rbp-29h] BYREF
  __int64 v76; // [rsp+C8h] [rbp-21h]
  __int64 v77; // [rsp+D0h] [rbp-19h]
  __int64 v78; // [rsp+D8h] [rbp-11h]
  __int64 v79; // [rsp+E0h] [rbp-9h]
  _QWORD v80[2]; // [rsp+E8h] [rbp-1h] BYREF

  v6 = 0LL;
  v7 = (__int64 *)*a3;
  v60 = a5;
  v71 = a3;
  v61 = 8LL;
  NetBuffer = 0LL;
  v64 = 0LL;
  v68 = 0;
  v58 = (int *)v7;
  if ( a2 == a1 + 392 )
  {
    if ( (*(_DWORD *)(a1 + 116) & 0x8000000) != 0 )
      LODWORD(v61) = 24;
  }
  else
  {
    LODWORD(v61) = 9;
  }
  v65 = -1LL;
  p_NetBuffer = &NetBuffer;
  v62 = 0LL;
  v11 = 0LL;
  v66 = 0LL;
  v67 = 0;
  *a4 = 0LL;
  if ( v7 )
  {
    while ( 1 )
    {
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        v12 = v58;
        if ( (*((_QWORD *)v58 + 31) & 0x7FFFFFFFFFFFFFFFLL) == 0 )
          goto LABEL_7;
        if ( !v62 )
        {
          v62 = *((_QWORD *)v58 + 31) & 0x7FFFFFFFFFFFFFFFLL;
          goto LABEL_7;
        }
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
          TcpipEtwTransferActivity(v62, *((_QWORD *)v58 + 31) & 0x7FFFFFFFFFFFFFFFLL, 9LL);
      }
      v12 = v58;
LABEL_7:
      *a4 = (int **)((char *)*a4 + *(unsigned int *)(*((_QWORD *)v12 + 1) + 24LL));
      v13 = (struct _NET_BUFFER *)*((_QWORD *)v12 + 1);
      DataLength = v13->DataLength;
      v13->stDataLength = DataLength;
      v13->ProtocolReserved[2] = (PVOID)DataLength;
      v13->ProtocolReserved[3] = v12;
      *p_NetBuffer = v13;
      v15 = v12[34];
      v16 = v61;
      if ( v15 < 0 )
      {
        v16 = v61 | 2;
        LODWORD(v61) = v61 | 2;
        v15 = v12[34];
      }
      if ( (v15 & 0x10000000) == 0 )
        LODWORD(v61) = v16 | 4;
      v7 = *(__int64 **)v12;
      *(_QWORD *)v12 = 0LL;
      p_NetBuffer = (PNET_BUFFER *)*p_NetBuffer;
      v58 = (int *)v7;
      if ( !v7 )
      {
        v11 = *a4;
        break;
      }
    }
  }
  v17 = *(_QWORD *)(a1 + 96);
  v64 = v11;
  v18 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)(a1 + 88) + 16LL))(v17, &v61);
  v19 = NetBuffer;
  v20 = &v58;
  v59 = &v58;
  v21 = v18;
  v22 = 0LL;
  v23 = v18 == -1073741285;
  v55 = v18 == -1073741285;
  if ( NetBuffer )
  {
    do
    {
      Alignment = (struct _NET_BUFFER *)v19->Link.Alignment;
      v19->Link.Alignment = 0LL;
      v19->DataLength = (ULONG)v19->ProtocolReserved[2];
      if ( !v23 )
      {
        NdisAdjustNetBufferCurrentMdl(v19);
        v20 = v59;
        v23 = v55;
      }
      v22 = (int *)v19->ProtocolReserved[3];
      v19 = Alignment;
      *v20 = v22;
      v6 += *(unsigned int *)(*((_QWORD *)v22 + 1) + 24LL);
      v20 = (int **)v22;
      v59 = (int **)v22;
    }
    while ( Alignment );
    v7 = (__int64 *)v58;
  }
  v25 = v60;
  if ( v21 == -1073741285 )
  {
    LODWORD(v27) = 0;
    *v60 = 0LL;
    v59 = 0LL;
  }
  else
  {
    v26 = (int **)v65;
    if ( v65 == -1 )
    {
      v27 = *a4;
      v59 = v27;
      *v60 = (__int64)v27;
    }
    else
    {
      *v60 = v65;
      LODWORD(v27) = (_DWORD)v26;
      v59 = v26;
    }
  }
  v28 = (void (__fastcall *)(__int64, __int64 *, __int64, _QWORD))qword_1C020AA80;
  v57 = *(_WORD *)(a1 + 114);
  v56 = *(_WORD *)(a1 + 112);
  v29 = *(__int64 **)(a1 + 24);
  v72 = 0LL;
  v73 = 0LL;
  memset(v74, 0, 12);
  v30 = (_DWORD *)v29[2];
  v31 = *v29;
  v69 = v30;
  v75 = 0LL;
  v32 = *(_DWORD ***)(v31 + 16);
  v33 = 1547;
  v76 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
  v34 = *v32;
  v35 = *(struct _KPROCESS **)(a1 + 672);
  v70 = v34;
  v79 = 0LL;
  memset(v80, 0, 12);
  if ( qword_1C020AA80 )
  {
    if ( *(_WORD *)(a1 + 650) == 2 )
    {
      if ( v35 )
      {
        ProcessId = (unsigned int)PsGetProcessId(v35);
        LODWORD(v27) = (_DWORD)v59;
        v30 = v69;
        v34 = v70;
        LODWORD(v72) = ProcessId;
      }
      v49 = 28LL;
      HIDWORD(v73) = *v34;
      LODWORD(v73) = *v30;
      WORD1(v74[0]) = v56;
      LOWORD(v74[0]) = v57;
      v50 = 1547LL;
      HIDWORD(v72) = (_DWORD)v27;
      v51 = &v72;
      *(_QWORD *)((char *)v74 + 4) = 0LL;
    }
    else
    {
      if ( dword_1C020A730 == 6 )
        v33 = 1563;
      LODWORD(v58) = v33;
      if ( v35 )
      {
        v52 = (unsigned int)PsGetProcessId(v35);
        LODWORD(v27) = (_DWORD)v59;
        v30 = v69;
        v34 = v70;
        LODWORD(v75) = v52;
      }
      v49 = 52LL;
      LODWORD(v78) = *v34;
      LODWORD(v76) = *v30;
      HIDWORD(v78) = v34[1];
      HIDWORD(v76) = v30[1];
      LODWORD(v79) = v34[2];
      LODWORD(v77) = v30[2];
      v53 = v34[3];
      WORD1(v80[0]) = v56;
      HIDWORD(v79) = v53;
      v54 = v30[3];
      HIDWORD(v75) = (_DWORD)v27;
      v51 = &v75;
      LOWORD(v80[0]) = v57;
      v50 = (unsigned int)v58;
      HIDWORD(v77) = v54;
      *(_QWORD *)((char *)v80 + 4) = 0LL;
    }
    v28(v50, v51, v49, 0LL);
    v25 = v60;
  }
  if ( v21 != -1073741285 )
  {
    v36 = *a4;
    if ( (int **)*v25 == *a4 )
    {
      if ( v7 )
      {
        v37 = (char *)qword_1C020B1E0 + 64 * (unsigned __int64)a6;
        if ( *((_QWORD *)v37 + 5) )
          **((_QWORD **)v37 + 6) = v7;
        else
          *((_QWORD *)v37 + 5) = v7;
        *((_QWORD *)v37 + 6) = v22;
        if ( !*(_DWORD *)v37 )
        {
          MicrosecondCount = TcpQueryMicrosecondCount(a6, 0LL);
          TcpDeferExecution(MicrosecondCount / 0x3E8, a6);
        }
        v7 = 0LL;
      }
    }
    else
    {
      v38 = v7;
      v39 = v7;
      v40 = v6 + *v25 - (_QWORD)v36;
      if ( v40 )
      {
        v41 = v7;
        while ( 1 )
        {
          v42 = v7[1];
          v43 = *(unsigned int *)(v42 + 24);
          if ( v40 < v43 )
            break;
          v38 = v7;
          v7 = (__int64 *)*v7;
          v41 = v7;
          v40 -= v43;
          if ( !v40 )
            goto LABEL_36;
        }
        v44 = (_DWORD *)v7[1];
        if ( (_DWORD)v40 )
        {
          v45 = v40 + *(_DWORD *)(v42 + 16);
          if ( v45 >= *(_DWORD *)(*(_QWORD *)(v42 + 8) + 40LL) )
          {
            NdisAdvanceNetBufferDataStart((PNET_BUFFER)v7[1], v40, 0, 0LL);
          }
          else
          {
            v44[10] += v40;
            v44[6] -= v40;
            v44[4] = v45;
          }
        }
LABEL_36:
        if ( v39 != v41 )
        {
          *v38 = 0LL;
          TcpNetBufferListChainDelay(v39, v38, a6);
        }
      }
    }
  }
  *v71 = v7;
  return v21;
}
