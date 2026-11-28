/*
 * XREFs of TcpIndicateData @ 0x1C002EB20
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C002C630 (TcpDeliverDataToClient.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 *     TcpDeferExecution @ 0x1C00E1610 (TcpDeferExecution.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     TcpipEtwTransferActivity @ 0x1C012FB4C (TcpipEtwTransferActivity.c)
 */

__int64 __fastcall TcpIndicateData(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        struct _NET_BUFFER **a4,
        __int64 *a5,
        unsigned int a6)
{
  __int64 *v6; // rdi
  char v9; // r12
  PNET_BUFFER *v10; // rsi
  struct _NET_BUFFER *v11; // rax
  int *v12; // r8
  struct _NET_BUFFER *v13; // rcx
  SIZE_T DataLength; // rax
  int v15; // ecx
  int v16; // eax
  __int64 v17; // rcx
  unsigned int v18; // eax
  PNET_BUFFER v19; // r15
  int **v20; // rcx
  unsigned int v21; // esi
  int *v22; // r13
  __int64 v23; // rdx
  struct _NET_BUFFER *Alignment; // rdi
  __int64 *v25; // r8
  int v26; // eax
  struct _NET_BUFFER *v27; // r12
  void (__fastcall *v28)(__int64, _DWORD *, __int64, _QWORD); // r15
  __int64 *v29; // rax
  int **v30; // r9
  __int64 v31; // rax
  _DWORD **v32; // rcx
  int v33; // eax
  _DWORD *v34; // r10
  struct _KPROCESS *v35; // rcx
  struct _NET_BUFFER *v36; // rax
  char *v37; // rdx
  _QWORD *v38; // r15
  __int64 *v39; // r14
  unsigned __int64 v40; // rcx
  __int64 *v41; // rbx
  __int64 v42; // rax
  unsigned __int64 v43; // rdx
  _DWORD *v44; // r10
  unsigned int v45; // edx
  char *v47; // rdx
  unsigned __int64 MicrosecondCount; // rax
  unsigned int ProcessId; // eax
  _DWORD *v50; // rdx
  __int64 v51; // r8
  __int64 v52; // rcx
  unsigned int v53; // eax
  int v54; // eax
  int v55; // eax
  unsigned __int64 v56; // rax
  __int16 v57; // [rsp+30h] [rbp-B9h]
  __int16 v58; // [rsp+32h] [rbp-B7h]
  int *v59; // [rsp+38h] [rbp-B1h] BYREF
  __int64 *v60; // [rsp+40h] [rbp-A9h]
  int **v61; // [rsp+48h] [rbp-A1h]
  __int64 v62; // [rsp+50h] [rbp-99h]
  _DWORD *v63; // [rsp+58h] [rbp-91h]
  int v64; // [rsp+60h] [rbp-89h] BYREF
  __int64 v65; // [rsp+68h] [rbp-81h]
  PNET_BUFFER NetBuffer[2]; // [rsp+70h] [rbp-79h] BYREF
  __int64 v67; // [rsp+80h] [rbp-69h]
  __int64 v68; // [rsp+88h] [rbp-61h]
  int v69; // [rsp+90h] [rbp-59h]
  _QWORD *v70; // [rsp+98h] [rbp-51h]
  _DWORD v71[4]; // [rsp+A0h] [rbp-49h] BYREF
  __int16 v72; // [rsp+B0h] [rbp-39h]
  __int16 v73; // [rsp+B2h] [rbp-37h]
  __int64 v74; // [rsp+B4h] [rbp-35h]
  _DWORD v75[10]; // [rsp+C0h] [rbp-29h] BYREF
  __int16 v76; // [rsp+E8h] [rbp-1h]
  __int16 v77; // [rsp+EAh] [rbp+1h]
  __int64 v78; // [rsp+ECh] [rbp+3h]

  v6 = (__int64 *)*a3;
  v70 = a3;
  v60 = a5;
  v59 = (int *)v6;
  v64 = 8;
  if ( a2 == a1 + 440 )
  {
    if ( (*(_DWORD *)(a1 + 116) & 0x8000000) != 0 )
      v64 = 24;
  }
  else
  {
    v64 = 9;
  }
  v9 = 0;
  v67 = -1LL;
  v65 = 0LL;
  v10 = NetBuffer;
  v68 = 0LL;
  v11 = 0LL;
  v69 = 0;
  *a4 = 0LL;
  if ( v6 )
  {
    while ( 1 )
    {
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        v12 = v59;
        if ( (*((_QWORD *)v59 + 31) & 0x7FFFFFFFFFFFFFFFLL) == 0 )
          goto LABEL_7;
        if ( !v65 )
        {
          v65 = *((_QWORD *)v59 + 31) & 0x7FFFFFFFFFFFFFFFLL;
          goto LABEL_7;
        }
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
          TcpipEtwTransferActivity(v65, *((_QWORD *)v59 + 31) & 0x7FFFFFFFFFFFFFFFLL, 9LL);
      }
      v12 = v59;
LABEL_7:
      *a4 = (struct _NET_BUFFER *)((char *)*a4 + *(unsigned int *)(*((_QWORD *)v12 + 1) + 24LL));
      v13 = (struct _NET_BUFFER *)*((_QWORD *)v12 + 1);
      DataLength = v13->DataLength;
      v13->stDataLength = DataLength;
      v13->ProtocolReserved[2] = (PVOID)DataLength;
      v13->ProtocolReserved[3] = v12;
      *v10 = v13;
      v15 = v12[34];
      v16 = v64;
      if ( v15 < 0 )
      {
        v16 = v64 | 2;
        v64 |= 2u;
        v15 = v12[34];
      }
      if ( (v15 & 0x10000000) == 0 )
        v64 = v16 | 4;
      v6 = *(__int64 **)v12;
      *(_QWORD *)v12 = 0LL;
      v10 = (PNET_BUFFER *)*v10;
      v59 = (int *)v6;
      if ( !v6 )
      {
        v11 = *a4;
        break;
      }
    }
  }
  v17 = *(_QWORD *)(a1 + 96);
  NetBuffer[1] = v11;
  v18 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)(a1 + 88) + 16LL))(v17, &v64);
  v19 = NetBuffer[0];
  v20 = &v59;
  v61 = &v59;
  v21 = v18;
  v22 = 0LL;
  if ( v18 == -1073741285 )
    v9 = 1;
  v23 = 0LL;
  v62 = 0LL;
  if ( NetBuffer[0] )
  {
    do
    {
      Alignment = (struct _NET_BUFFER *)v19->Link.Alignment;
      v19->Link.Alignment = 0LL;
      v19->DataLength = (ULONG)v19->ProtocolReserved[2];
      if ( !v9 )
      {
        NdisAdjustNetBufferCurrentMdl(v19);
        v23 = v62;
        v20 = v61;
      }
      v22 = (int *)v19->ProtocolReserved[3];
      v19 = Alignment;
      *v20 = v22;
      v23 += *(unsigned int *)(*((_QWORD *)v22 + 1) + 24LL);
      v20 = (int **)v22;
      v61 = (int **)v22;
      v62 = v23;
    }
    while ( Alignment );
    v6 = (__int64 *)v59;
  }
  v25 = v60;
  if ( v21 == -1073741285 )
  {
    *v60 = 0LL;
    LODWORD(v27) = 0;
  }
  else
  {
    v26 = v67;
    if ( v67 == -1 )
    {
      v27 = *a4;
      *v60 = (__int64)*a4;
    }
    else
    {
      *v60 = v67;
      LODWORD(v27) = v26;
    }
  }
  v28 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C0206D20;
  v58 = *(_WORD *)(a1 + 114);
  v57 = *(_WORD *)(a1 + 112);
  v29 = *(__int64 **)(a1 + 24);
  v30 = (int **)v29[2];
  v31 = *v29;
  v61 = v30;
  v32 = *(_DWORD ***)(v31 + 16);
  v33 = 1547;
  v34 = *v32;
  v35 = *(struct _KPROCESS **)(a1 + 712);
  v63 = v34;
  if ( qword_1C0206D20 )
  {
    if ( *(_WORD *)(a1 + 698) == 2 )
    {
      if ( v35 )
      {
        ProcessId = (unsigned int)PsGetProcessId(v35);
        v30 = v61;
        v34 = v63;
        v71[0] = ProcessId;
      }
      else
      {
        v71[0] = 0;
      }
      v50 = v71;
      v71[3] = *v34;
      v51 = 28LL;
      v71[2] = *(_DWORD *)v30;
      v73 = v57;
      v72 = v58;
      v52 = 1547LL;
      v71[1] = (_DWORD)v27;
      v74 = 0LL;
    }
    else
    {
      if ( dword_1C02069D0 == 6 )
        v33 = 1563;
      LODWORD(v59) = v33;
      if ( v35 )
      {
        v53 = (unsigned int)PsGetProcessId(v35);
        v30 = v61;
        v34 = v63;
        v75[0] = v53;
      }
      else
      {
        v75[0] = 0;
      }
      v50 = v75;
      v51 = 52LL;
      v75[6] = *v34;
      v75[2] = *(_DWORD *)v30;
      v75[7] = v34[1];
      v75[3] = *((_DWORD *)v30 + 1);
      v75[8] = v34[2];
      v75[4] = *((_DWORD *)v30 + 2);
      v54 = v34[3];
      v77 = v57;
      v75[9] = v54;
      v55 = *((_DWORD *)v30 + 3);
      v76 = v58;
      v52 = (unsigned int)v59;
      v75[5] = v55;
      v75[1] = (_DWORD)v27;
      v78 = 0LL;
    }
    v28(v52, v50, v51, 0LL);
    v25 = v60;
    v23 = v62;
  }
  if ( v21 != -1073741285 )
  {
    v36 = *a4;
    if ( (struct _NET_BUFFER *)*v25 == *a4 )
    {
      if ( v6 )
      {
        v37 = (char *)qword_1C0207420 + 64 * (unsigned __int64)a6;
        if ( *((_QWORD *)v37 + 5) )
          **((_QWORD **)v37 + 6) = v6;
        else
          *((_QWORD *)v37 + 5) = v6;
        *((_QWORD *)v37 + 6) = v22;
        if ( !*(_DWORD *)v37 )
        {
          MicrosecondCount = TcpQueryMicrosecondCount(a6, 0LL, v25, v30);
          TcpDeferExecution(MicrosecondCount / 0x3E8, a6);
        }
        v6 = 0LL;
      }
    }
    else
    {
      v38 = v6;
      v39 = v6;
      v40 = v23 + *v25 - (_QWORD)v36;
      if ( v40 )
      {
        v41 = v6;
        while ( 1 )
        {
          v42 = v6[1];
          v43 = *(unsigned int *)(v42 + 24);
          if ( v40 < v43 )
            break;
          v38 = v6;
          v6 = (__int64 *)*v6;
          v41 = v6;
          v40 -= v43;
          if ( !v40 )
            goto LABEL_38;
        }
        v44 = (_DWORD *)v6[1];
        if ( (_DWORD)v40 )
        {
          v45 = v40 + *(_DWORD *)(v42 + 16);
          if ( v45 >= *(_DWORD *)(*(_QWORD *)(v42 + 8) + 40LL) )
          {
            NdisAdvanceNetBufferDataStart((PNET_BUFFER)v6[1], v40, 0, 0LL);
          }
          else
          {
            v44[10] += v40;
            v44[6] -= v40;
            v44[4] = v45;
          }
        }
LABEL_38:
        if ( v39 != v41 )
        {
          *v38 = 0LL;
          v47 = (char *)qword_1C0207420 + 64 * (unsigned __int64)a6;
          if ( *((_QWORD *)v47 + 5) )
            **((_QWORD **)v47 + 6) = v39;
          else
            *((_QWORD *)v47 + 5) = v39;
          *((_QWORD *)v47 + 6) = v38;
          if ( !*(_DWORD *)v47 )
          {
            v56 = TcpQueryMicrosecondCount(a6, 0LL, v25, v30);
            TcpDeferExecution(v56 / 0x3E8, a6);
          }
        }
      }
    }
  }
  *v70 = v6;
  return v21;
}
