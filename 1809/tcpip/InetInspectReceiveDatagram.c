/*
 * XREFs of InetInspectReceiveDatagram @ 0x1C0012A50
 * Callers:
 *     UdpDeliverDatagrams @ 0x1C00048A0 (UdpDeliverDatagrams.c)
 *     RawBeginMessageIndication @ 0x1C00A93E0 (RawBeginMessageIndication.c)
 * Callees:
 *     WfpAleFastUdpInspection @ 0x1C0012D40 (WfpAleFastUdpInspection.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0013FE0 (WfpProcessInTransportStackIndication.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C009DE58 (WfpAleCanPermitTcpDatagramGroup.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C0131280 (McTemplateK0ppqqq.c)
 *     ProcessAleForTcpFastPath @ 0x1C0151168 (ProcessAleForTcpFastPath.c)
 */

__int64 __fastcall InetInspectReceiveDatagram(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10,
        int a11)
{
  int v14; // ebp
  unsigned int v15; // edi
  __int64 v16; // r14
  int *v17; // r15
  int v18; // eax
  __int64 DpcTimeCount; // rax
  _DWORD *v20; // rbp
  unsigned __int16 v21; // bp
  unsigned __int16 v22; // r15
  __int64 v23; // rcx
  char v24; // dl
  int v25; // r10d
  char v26; // si
  _DWORD *v27; // rax
  __int64 v28; // rdx
  int *v29; // rbx
  int v30; // eax
  ULONG v31; // eax
  __int64 v32; // rdx
  int *v34; // rbx
  int v35; // eax
  ULONG v36; // r8d
  __int64 v37; // rdx
  __int64 v38; // rcx
  _QWORD v40[2]; // [rsp+A8h] [rbp-B0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+B8h] [rbp-A0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v42; // [rsp+D0h] [rbp-88h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v43; // [rsp+E8h] [rbp-70h] BYREF

  v14 = 0;
  v15 = 1;
  v16 = 12LL;
  v17 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v18 = *v17;
  if ( *v17 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v20 = v17 + 8;
LABEL_3:
    *((_QWORD *)v20 + 2) = DpcTimeCount;
    v14 = 0;
    goto LABEL_4;
  }
  switch ( v18 )
  {
    case 0:
      v20 = v17 + 14;
      *v17 = 3;
      memset(v17 + 14, 0, 0x30uLL);
      memset(v17 + 2, 0, 0x30uLL);
      v17[26] = 1;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      goto LABEL_3;
    case 2:
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v20 = v17 + 4;
      goto LABEL_3;
    case 3:
      ++v17[26];
      v20 = v17 + 14;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      goto LABEL_3;
  }
LABEL_4:
  if ( a4 != 6 )
  {
    if ( a4 == 17 )
    {
      v21 = a6;
      v22 = a5;
      if ( (unsigned __int8)WfpAleFastUdpInspection(
                              (PKSPIN_LOCK)a2,
                              a5,
                              a6,
                              0,
                              0,
                              *(_QWORD *)(a8 + 8),
                              *(_BYTE *)(a8 + 17)) )
      {
LABEL_7:
        v23 = *(_QWORD *)(a8 + 8);
        v24 = *(_BYTE *)(a8 + 17) | 1;
        v25 = *(_DWORD *)(v23 + 136);
        if ( (v25 & 0x2000000) == 0 )
          v24 = *(_BYTE *)(a8 + 17);
        v26 = v24 | 2;
        if ( (v25 & 0x100000) == 0 )
          v26 = v24;
        v27 = (_DWORD *)WfpNblInfoGet(v23);
        if ( v27 && (*v27 & 1) != 0 )
          v26 |= 4u;
        *(_BYTE *)(a8 + 17) = v26;
        goto LABEL_13;
      }
LABEL_24:
      v15 = WfpProcessInTransportStackIndication(
              a4,
              a3,
              v22,
              v21,
              *(_QWORD *)(a8 + 32),
              *(_QWORD *)(a8 + 24),
              *(_QWORD *)(a8 + 56),
              *(_DWORD *)(a8 + 64),
              *(_BYTE *)(a8 + 16) & 1,
              *(_DWORD *)(a8 + 48),
              a11,
              a10,
              a8);
      goto LABEL_7;
    }
LABEL_55:
    v21 = a6;
    v22 = a5;
    goto LABEL_24;
  }
  if ( a2 && (*(_DWORD *)(a2 + 32) & 0x10) != 0 )
    goto LABEL_55;
  if ( a3 == 2 )
  {
    if ( !(unsigned __int8)KfdIsV4InTransportFastEmpty() )
      goto LABEL_55;
  }
  else
  {
    if ( a3 != 23 || !(unsigned __int8)KfdIsV6InTransportFastEmpty() )
      goto LABEL_55;
    v14 = 41;
  }
  if ( !a8 && a2 && (unsigned __int8)WfpAleCanPermitTcpDatagramGroup((PKSPIN_LOCK)a2) )
  {
    MEMORY[0] = 1;
    v34 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v35 = *v34;
    if ( *v34 == 1 )
    {
      memset(&v42, 0, sizeof(v42));
      KeQueryDpcWatchdogInformation(&v42);
      v36 = v42.DpcTimeCount;
      v37 = 14LL;
    }
    else if ( v35 == 2 )
    {
      v36 = MEMORY[0xFFFFF78000000008];
      v37 = 10LL;
      v16 = 8LL;
    }
    else
    {
      if ( v35 != 3 )
        return v15;
      --v34[26];
      v36 = MEMORY[0xFFFFF78000000008];
      if ( !v34[26] )
        *v34 = 0;
      v37 = 20LL;
      v16 = 18LL;
    }
    v34[v37] = v36 + v34[v37] - v34[v16];
    return v15;
  }
  v15 = ProcessAleForTcpFastPath(
          a2,
          v14,
          a3,
          *(_QWORD *)(a8 + 32),
          *(_QWORD *)(a8 + 24),
          a5,
          a6,
          0,
          1,
          *(_DWORD *)(a8 + 48) - a10,
          a10,
          *(_QWORD *)(a8 + 56),
          *(_DWORD *)(a8 + 64),
          0LL,
          *(_QWORD *)(a8 + 8),
          0LL,
          0,
          *(_BYTE *)(a8 + 16) & 1,
          0LL);
LABEL_13:
  if ( v15 == 2 )
  {
    v38 = *(_QWORD *)(a8 + 8);
    LOBYTE(v28) = 1;
    *(_QWORD *)(a8 + 72) = 0LL;
    NetioDereferenceNetBufferList(v38, v28);
    *(_QWORD *)(a8 + 8) = 0LL;
  }
  else if ( v15 )
  {
    if ( v15 == 3 )
      *(_DWORD *)(*(_QWORD *)(a8 + 8) + 140LL) = -1073741790;
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(a8 + 8) + 140LL) = -1071513340;
  }
  v29 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v30 = *v29;
  if ( *v29 == 1 )
  {
    memset(&v43, 0, sizeof(v43));
    KeQueryDpcWatchdogInformation(&v43);
    v31 = v43.DpcTimeCount;
    v32 = 14LL;
  }
  else if ( v30 == 2 )
  {
    v32 = 10LL;
    v31 = MEMORY[0xFFFFF78000000008];
    v16 = 8LL;
  }
  else
  {
    if ( v30 != 3 )
      goto LABEL_20;
    --v29[26];
    v31 = MEMORY[0xFFFFF78000000008];
    if ( !v29[26] )
      *v29 = 0;
    v32 = 20LL;
    v16 = 18LL;
  }
  v29[v32] += v31 - v29[v16];
LABEL_20:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3B & 0x10) != 0 )
  {
    v40[0] = a1;
    v40[1] = 0LL;
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v40,
      a1,
      a2,
      5,
      v15,
      0);
  }
  return v15;
}
