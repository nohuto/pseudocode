/*
 * XREFs of InetInspectAccept @ 0x1C0132BC8
 * Callers:
 *     TcpInspectListenerReceive @ 0x1C014B374 (TcpInspectListenerReceive.c)
 * Callees:
 *     WfpAleAuthorizeAccept @ 0x1C00B23E0 (WfpAleAuthorizeAccept.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C0133C88 (McTemplateK0ppqqq.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C016DA18 (QimMatchPolicyForTCPConnection.c)
 */

__int64 __fastcall InetInspectAccept(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        unsigned int *a5,
        __int64 a6,
        __int16 a7,
        int a8,
        int a9,
        __int64 a10,
        _SLIST_ENTRY *a11,
        unsigned __int16 a12)
{
  _DWORD *v15; // rbx
  int v16; // eax
  _QWORD *v17; // rsi
  __int64 DpcTimeCount; // rax
  int v19; // r15d
  unsigned int v20; // esi
  int *v21; // rbx
  int v22; // eax
  ULONG v23; // ecx
  __int64 v24; // rax
  KIRQL v26; // [rsp+30h] [rbp-99h]
  __int64 v27; // [rsp+38h] [rbp-91h]
  __int64 v28; // [rsp+70h] [rbp-59h] BYREF
  unsigned int *v29; // [rsp+78h] [rbp-51h]
  __int64 v30; // [rsp+80h] [rbp-49h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+88h] [rbp-41h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v32; // [rsp+A0h] [rbp-29h] BYREF
  _QWORD v33[2]; // [rsp+B8h] [rbp-11h] BYREF

  LODWORD(v28) = 0;
  v30 = a1;
  v29 = a5;
  QimMatchPolicyForTCPConnection(a2, a3, (int)a5, a12, a4, a7, v26);
  _InterlockedOr((volatile signed __int32 *)(a2 + 656), 0x80u);
  v15 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v16 = *v15;
  if ( *v15 )
  {
    switch ( v16 )
    {
      case 1:
        memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
        KeQueryDpcWatchdogInformation(&WatchdogInformation);
        DpcTimeCount = WatchdogInformation.DpcTimeCount;
        v17 = v15 + 8;
        break;
      case 2:
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
        v17 = v15 + 4;
        break;
      case 3:
        ++v15[26];
        v17 = v15 + 14;
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
        break;
      default:
        goto LABEL_10;
    }
  }
  else
  {
    *v15 = 3;
    v17 = v15 + 14;
    memset(v15 + 14, 0, 0x30uLL);
    memset(v15 + 2, 0, 0x30uLL);
    v15[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
  }
  *v17 = DpcTimeCount;
LABEL_10:
  v19 = WfpAleAuthorizeAccept(
          (PKSPIN_LOCK)a2,
          a3,
          a4,
          v29,
          *(_BYTE *)(a10 + 16) & 1,
          a7,
          a8,
          a9,
          *(int ***)(a10 + 56),
          *(_DWORD *)(a10 + 64),
          *(NET_BUFFER_LIST **)(a10 + 8),
          a11,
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
    goto LABEL_21;
  }
  if ( v22 == 2 )
  {
    v23 = MEMORY[0xFFFFF78000000008];
    v24 = 4LL;
LABEL_21:
    v21[v24 + 2] += v23 - v21[v24];
    goto LABEL_22;
  }
  if ( v22 == 3 )
  {
    --v21[26];
    v23 = MEMORY[0xFFFFF78000000008];
    if ( !v21[26] )
      *v21 = 0;
    v24 = 14LL;
    goto LABEL_21;
  }
LABEL_22:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9B & 0x10) != 0 )
  {
    LODWORD(v27) = v19;
    v33[1] = 0LL;
    v33[0] = a2;
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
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
