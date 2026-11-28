/*
 * XREFs of TcpIndicateData @ 0x1C006F700
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C0021430 (TcpDeliverDataToClient.c)
 *     TcpOffloadIndicateToClient @ 0x1C010C7A0 (TcpOffloadIndicateToClient.c)
 * Callees:
 *     TcpDeferExecution @ 0x1C006A190 (TcpDeferExecution.c)
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     TcpScheduleFlushDelay @ 0x1C006FB34 (TcpScheduleFlushDelay.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     TcpipEtwTransferActivity @ 0x1C00E89D8 (TcpipEtwTransferActivity.c)
 */

__int64 __fastcall TcpIndicateData(
        char *a1,
        char *a2,
        _QWORD *a3,
        struct _NET_BUFFER **a4,
        __int64 *a5,
        unsigned int a6)
{
  __int64 *v7; // rdi
  char *v8; // r14
  __int64 v9; // r13
  PNET_BUFFER *v10; // rbx
  struct _NET_BUFFER *v11; // rax
  int *v12; // r8
  struct _NET_BUFFER *v13; // rcx
  SIZE_T DataLength; // rax
  int v15; // ecx
  int v16; // eax
  __int64 v17; // rcx
  unsigned int v18; // eax
  PNET_BUFFER v19; // rbx
  int **v20; // rcx
  unsigned int v21; // esi
  int *v22; // r15
  struct _NET_BUFFER *Alignment; // rdi
  struct _NET_BUFFER *v24; // rdx
  __int64 *v25; // rax
  unsigned int v26; // r10d
  void (__fastcall *v27)(__int64, _DWORD *, __int64); // rbx
  __int16 v28; // r9
  __int16 v29; // r11
  char *v30; // r8
  __int64 v31; // rax
  struct _KPROCESS *v32; // rcx
  _QWORD *v33; // r15
  __int64 *v34; // r14
  unsigned __int64 v35; // rcx
  __int64 *v36; // rbx
  __int64 v37; // rax
  unsigned __int64 v38; // rdx
  _DWORD *v39; // r10
  unsigned int v40; // edx
  char *v42; // rdx
  char *v43; // rdx
  unsigned int ProcessId; // eax
  unsigned int v45; // eax
  signed __int64 v46; // rsi
  __int64 v47; // rdx
  signed __int64 v48; // r8
  _DWORD *v49; // rcx
  unsigned __int64 MicrosecondCount; // rax
  bool v51; // [rsp+30h] [rbp-D0h]
  __int16 v52; // [rsp+30h] [rbp-D0h]
  __int16 v53; // [rsp+32h] [rbp-CEh]
  int *v54; // [rsp+38h] [rbp-C8h] BYREF
  int **v55; // [rsp+40h] [rbp-C0h]
  __int64 *v56; // [rsp+48h] [rbp-B8h]
  char *v57; // [rsp+50h] [rbp-B0h]
  unsigned int v58; // [rsp+58h] [rbp-A8h]
  char *v59; // [rsp+60h] [rbp-A0h]
  int v60; // [rsp+68h] [rbp-98h] BYREF
  __int64 v61; // [rsp+70h] [rbp-90h]
  PNET_BUFFER NetBuffer[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v63; // [rsp+88h] [rbp-78h]
  __int64 v64; // [rsp+90h] [rbp-70h]
  int v65; // [rsp+98h] [rbp-68h]
  _DWORD v66[4]; // [rsp+A0h] [rbp-60h] BYREF
  __int16 v67; // [rsp+B0h] [rbp-50h]
  __int16 v68; // [rsp+B2h] [rbp-4Eh]
  int v69; // [rsp+B4h] [rbp-4Ch]
  __int64 v70; // [rsp+B8h] [rbp-48h]
  _QWORD *v71; // [rsp+C0h] [rbp-40h]
  _DWORD v72[6]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v73[16]; // [rsp+E0h] [rbp-20h] BYREF
  __int16 v74; // [rsp+F0h] [rbp-10h]
  __int16 v75; // [rsp+F2h] [rbp-Eh]
  int v76; // [rsp+F4h] [rbp-Ch]
  __int64 v77; // [rsp+F8h] [rbp-8h]

  v7 = (__int64 *)*a3;
  v8 = a1;
  v56 = a5;
  v71 = a3;
  v57 = a1;
  v54 = (int *)v7;
  v60 = 8;
  if ( a2 == a1 + 376 )
  {
    if ( (*((_DWORD *)a1 + 29) & 0x20000000) != 0 )
      v60 = 24;
  }
  else
  {
    v60 = 9;
  }
  v9 = 0LL;
  v63 = -1LL;
  v61 = 0LL;
  v10 = NetBuffer;
  v64 = 0LL;
  v11 = 0LL;
  v65 = 0;
  *a4 = 0LL;
  if ( v7 )
  {
    while ( 1 )
    {
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        v12 = v54;
        if ( (*((_QWORD *)v54 + 31) & 0x7FFFFFFFFFFFFFFFLL) == 0 )
          goto LABEL_7;
        if ( !v61 )
        {
          v61 = *((_QWORD *)v54 + 31) & 0x7FFFFFFFFFFFFFFFLL;
          goto LABEL_7;
        }
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
          TcpipEtwTransferActivity(v61, *((_QWORD *)v54 + 31) & 0x7FFFFFFFFFFFFFFFLL, 9LL);
      }
      v12 = v54;
LABEL_7:
      *a4 = (struct _NET_BUFFER *)((char *)*a4 + *(unsigned int *)(*((_QWORD *)v12 + 1) + 24LL));
      v13 = (struct _NET_BUFFER *)*((_QWORD *)v12 + 1);
      DataLength = v13->DataLength;
      v13->stDataLength = DataLength;
      v13->ProtocolReserved[2] = (PVOID)DataLength;
      v13->ProtocolReserved[3] = v12;
      *v10 = v13;
      v15 = v12[34];
      v16 = v60;
      if ( v15 < 0 )
      {
        v16 = v60 | 2;
        v60 |= 2u;
        v15 = v12[34];
      }
      if ( (v15 & 0x10000000) == 0 )
        v60 = v16 | 4;
      v7 = *(__int64 **)v12;
      *(_QWORD *)v12 = 0LL;
      v10 = (PNET_BUFFER *)*v10;
      v54 = (int *)v7;
      if ( !v7 )
      {
        v11 = *a4;
        break;
      }
    }
  }
  v17 = *((_QWORD *)v8 + 12);
  NetBuffer[1] = v11;
  v18 = (*(__int64 (__fastcall **)(__int64, int *))(*((_QWORD *)v8 + 11) + 16LL))(v17, &v60);
  v19 = NetBuffer[0];
  v20 = &v54;
  v55 = &v54;
  v21 = v18;
  v58 = v18;
  v22 = 0LL;
  if ( NetBuffer[0] )
  {
    v51 = v18 == -1073741285;
    do
    {
      Alignment = (struct _NET_BUFFER *)v19->Link.Alignment;
      v19->Link.Alignment = 0LL;
      v19->DataLength = (ULONG)v19->ProtocolReserved[2];
      if ( !v51 )
      {
        NdisAdjustNetBufferCurrentMdl(v19);
        v20 = v55;
      }
      v22 = (int *)v19->ProtocolReserved[3];
      v19 = Alignment;
      *v20 = v22;
      v9 += *(unsigned int *)(*((_QWORD *)v22 + 1) + 24LL);
      v20 = (int **)v22;
      v55 = (int **)v22;
    }
    while ( Alignment );
    v7 = (__int64 *)v54;
    v8 = v57;
  }
  if ( v21 == -1073741285 )
  {
    LODWORD(v24) = 0;
    v55 = 0LL;
    *v56 = 0LL;
  }
  else if ( v63 == -1 )
  {
    v24 = *a4;
    v55 = (int **)v24;
    *v56 = (__int64)v24;
  }
  else
  {
    LODWORD(v24) = v63;
    v55 = (int **)v63;
    *v56 = v63;
  }
  v25 = (__int64 *)*((_QWORD *)v8 + 3);
  v26 = 1547;
  v27 = (void (__fastcall *)(__int64, _DWORD *, __int64))qword_1C01E9D00;
  v28 = *((_WORD *)v8 + 57);
  v29 = *((_WORD *)v8 + 56);
  v30 = (char *)v25[2];
  v31 = *v25;
  v52 = v28;
  v53 = v29;
  v59 = v30;
  v32 = (struct _KPROCESS *)*((_QWORD *)v8 + 80);
  v57 = **(char ***)(v31 + 16);
  if ( qword_1C01E9D00 )
  {
    if ( *((_WORD *)v8 + 313) == 2 )
    {
      if ( v32 )
      {
        ProcessId = (unsigned int)PsGetProcessId(v32);
        v30 = v59;
        v28 = v52;
        v29 = v53;
        v66[0] = ProcessId;
      }
      else
      {
        v66[0] = 0;
      }
      v66[1] = (_DWORD)v55;
      v67 = v28;
      v68 = v29;
      v70 = 0LL;
      v66[3] = *(_DWORD *)v57;
      v66[2] = *(_DWORD *)v30;
      v69 = 0;
      v27(1547LL, v66, 32LL);
    }
    else
    {
      if ( dword_1C01E99B0 == 6 )
        v26 = 1563;
      LODWORD(v54) = v26;
      if ( v32 )
      {
        v45 = (unsigned int)PsGetProcessId(v32);
        LODWORD(v24) = (_DWORD)v55;
        v26 = (unsigned int)v54;
        v30 = v59;
        v28 = v52;
        v29 = v53;
        v72[0] = v45;
      }
      else
      {
        v72[0] = 0;
      }
      v46 = v57 - v73;
      v72[1] = (_DWORD)v24;
      v47 = 4LL;
      v48 = v30 - v73;
      v49 = v73;
      do
      {
        *v49 = *(_DWORD *)((char *)v49 + v46);
        *(v49 - 4) = *(_DWORD *)((char *)v49 + v48);
        ++v49;
        --v47;
      }
      while ( v47 );
      v74 = v28;
      v77 = 0LL;
      v76 = 0;
      v75 = v29;
      ((void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))v27)(v26, v72, 56LL, 0LL);
      v21 = v58;
    }
  }
  if ( v21 != -1073741285 )
  {
    if ( (struct _NET_BUFFER *)*v56 == *a4 )
    {
      if ( v7 )
      {
        v42 = (char *)qword_1C01ECB90 + 64 * (unsigned __int64)a6;
        if ( *((_QWORD *)v42 + 5) )
          **((_QWORD **)v42 + 6) = v7;
        else
          *((_QWORD *)v42 + 5) = v7;
        *((_QWORD *)v42 + 6) = v22;
        if ( !*(_DWORD *)v42 )
        {
          MicrosecondCount = TcpQueryMicrosecondCount(a6, 0);
          TcpDeferExecution(MicrosecondCount / 0x3E8, a6);
        }
        v7 = 0LL;
      }
    }
    else
    {
      v33 = v7;
      v34 = v7;
      v35 = v9 + *v56 - (_QWORD)*a4;
      if ( v35 )
      {
        v36 = v7;
        while ( 1 )
        {
          v37 = v7[1];
          v38 = *(unsigned int *)(v37 + 24);
          if ( v35 < v38 )
            break;
          v33 = v7;
          v7 = (__int64 *)*v7;
          v36 = v7;
          v35 -= v38;
          if ( !v35 )
            goto LABEL_31;
        }
        v39 = (_DWORD *)v7[1];
        if ( (_DWORD)v35 )
        {
          v40 = v35 + *(_DWORD *)(v37 + 16);
          if ( v40 >= *(_DWORD *)(*(_QWORD *)(v37 + 8) + 40LL) )
          {
            NdisAdvanceNetBufferDataStart((PNET_BUFFER)v7[1], v35, 0, 0LL);
          }
          else
          {
            v39[10] += v35;
            v39[6] -= v35;
            v39[4] = v40;
          }
        }
LABEL_31:
        if ( v34 != v36 )
        {
          *v33 = 0LL;
          v43 = (char *)qword_1C01ECB90 + 64 * (unsigned __int64)a6;
          if ( *((_QWORD *)v43 + 5) )
            **((_QWORD **)v43 + 6) = v34;
          else
            *((_QWORD *)v43 + 5) = v34;
          *((_QWORD *)v43 + 6) = v33;
          TcpScheduleFlushDelay(a6);
        }
      }
    }
  }
  *v71 = v7;
  return v21;
}
