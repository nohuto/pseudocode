/*
 * XREFs of InetInspectAccept @ 0x1C00F0538
 * Callers:
 *     TcpInspectListenerReceive @ 0x1C01151D4 (TcpInspectListenerReceive.c)
 * Callees:
 *     WfpAleAuthorizeAccept @ 0x1C001CD50 (WfpAleAuthorizeAccept.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F16CC (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C01428B0 (QimMatchPolicyForTCPConnection.c)
 */

__int64 __fastcall InetInspectAccept(
        __int64 a1,
        __int64 a2,
        KSPIN_LOCK a3,
        __int16 a4,
        unsigned int *a5,
        __int64 a6,
        __int16 a7,
        int a8,
        int a9,
        __int64 a10,
        __int64 a11,
        unsigned __int16 a12)
{
  int *v15; // rbx
  int v16; // eax
  _QWORD *v17; // rax
  __int64 DpcTimeCount; // rcx
  int v19; // r15d
  unsigned int v20; // esi
  int *v21; // rbx
  int v22; // eax
  ULONG v23; // ecx
  __int64 v24; // rax
  KIRQL v26; // [rsp+30h] [rbp-99h]
  __int64 v27; // [rsp+38h] [rbp-91h]
  int v28; // [rsp+70h] [rbp-59h] BYREF
  __int64 v29; // [rsp+78h] [rbp-51h]
  __int64 v30; // [rsp+80h] [rbp-49h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+88h] [rbp-41h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v32; // [rsp+A0h] [rbp-29h] BYREF
  _QWORD v33[2]; // [rsp+B8h] [rbp-11h] BYREF

  v28 = 0;
  v29 = a11;
  v30 = a1;
  QimMatchPolicyForTCPConnection(a2, a3, (int)a5, a12, a4, a7, v26);
  _InterlockedOr((volatile signed __int32 *)(a2 + 656), 0x80u);
  v15 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v16 = *v15;
  if ( !*v15 )
  {
    *v15 = 3;
    v17 = v15 + 14;
    *(_OWORD *)(v15 + 14) = 0LL;
    *(_OWORD *)(v15 + 18) = 0LL;
    *(_OWORD *)(v15 + 22) = 0LL;
    *(_OWORD *)(v15 + 2) = 0LL;
    *(_OWORD *)(v15 + 6) = 0LL;
    *(_OWORD *)(v15 + 10) = 0LL;
    v15[26] = 1;
LABEL_9:
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_10;
  }
  if ( v16 != 1 )
  {
    if ( v16 == 2 )
    {
      v17 = v15 + 4;
    }
    else
    {
      if ( v16 != 3 )
        goto LABEL_11;
      ++v15[26];
      v17 = v15 + 14;
    }
    goto LABEL_9;
  }
  memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
  KeQueryDpcWatchdogInformation(&WatchdogInformation);
  DpcTimeCount = WatchdogInformation.DpcTimeCount;
  v17 = v15 + 8;
LABEL_10:
  *v17 = DpcTimeCount;
LABEL_11:
  v19 = WfpAleAuthorizeAccept(
          (PKSPIN_LOCK)a2,
          a3,
          a4,
          a5,
          *(_BYTE *)(a10 + 16) & 1,
          a7,
          a8,
          a9,
          *(_QWORD *)(a10 + 56),
          *(_DWORD *)(a10 + 64),
          *(NET_BUFFER_LIST **)(a10 + 8),
          v29,
          &v28);
  if ( v19 < 0 )
    v20 = (v28 & 0x20000000) != 0 ? 3 : 0;
  else
    v20 = 1;
  v21 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v22 = *v21;
  if ( *v21 == 1 )
  {
    memset(&v32, 0, sizeof(v32));
    KeQueryDpcWatchdogInformation(&v32);
    v23 = v32.DpcTimeCount;
    v24 = 8LL;
    goto LABEL_22;
  }
  if ( v22 == 2 )
  {
    v24 = 4LL;
    v23 = MEMORY[0xFFFFF78000000008];
LABEL_22:
    v21[v24 + 2] += v23 - v21[v24];
    goto LABEL_23;
  }
  if ( v22 == 3 )
  {
    --v21[26];
    v23 = MEMORY[0xFFFFF78000000008];
    if ( !v21[26] )
      *v21 = 0;
    v24 = 14LL;
    goto LABEL_22;
  }
LABEL_23:
  if ( dword_1C0200D24 == 1 && (byte_1C0208D8B & 0x10) != 0 )
  {
    LODWORD(v27) = v19;
    v33[1] = 0LL;
    v33[0] = a2;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v33,
      v30,
      a2,
      2,
      v20,
      v27);
  }
  return v20;
}
