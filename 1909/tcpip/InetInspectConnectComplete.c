/*
 * XREFs of InetInspectConnectComplete @ 0x1C01329F8
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0050A8C (TcpCreateAndConnectTcbRateLimitComplete.c)
 * Callees:
 *     WfpAleAuthorizeConnectComplete @ 0x1C005A800 (WfpAleAuthorizeConnectComplete.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C01335F8 (McTemplateK0ppqqq.c)
 */

__int64 __fastcall InetInspectConnectComplete(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        __int16 a5,
        int a6,
        __int64 a7,
        _BYTE *a8)
{
  __int64 result; // rax
  _DWORD *v13; // rbx
  int v14; // eax
  _QWORD *v15; // rdi
  __int64 DpcTimeCount; // rax
  unsigned int v17; // edi
  int *v18; // rbx
  int v19; // eax
  ULONG v20; // ecx
  __int64 v21; // rax
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+40h] [rbp-49h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v23; // [rsp+58h] [rbp-31h] BYREF
  _QWORD v24[2]; // [rsp+70h] [rbp-19h] BYREF

  result = (unsigned int)a6;
  if ( a6 < 0 )
    return result;
  v13 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v14 = *v13;
  if ( *v13 )
  {
    switch ( v14 )
    {
      case 1:
        memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
        KeQueryDpcWatchdogInformation(&WatchdogInformation);
        DpcTimeCount = WatchdogInformation.DpcTimeCount;
        v15 = v13 + 8;
        break;
      case 2:
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
        v15 = v13 + 4;
        break;
      case 3:
        ++v13[26];
        v15 = v13 + 14;
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
        break;
      default:
        goto LABEL_11;
    }
  }
  else
  {
    *v13 = 3;
    v15 = v13 + 14;
    memset(v13 + 14, 0, 0x30uLL);
    memset(v13 + 2, 0, 0x30uLL);
    v13[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
  }
  *v15 = DpcTimeCount;
LABEL_11:
  v17 = WfpAleAuthorizeConnectComplete(a2, *(_QWORD *)a3, a4, *(unsigned int **)(a3 + 16), a5, *(_DWORD *)(a3 + 8), a8);
  v18 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v19 = *v18;
  if ( *v18 == 1 )
  {
    memset(&v23, 0, sizeof(v23));
    KeQueryDpcWatchdogInformation(&v23);
    v20 = v23.DpcTimeCount;
    v21 = 8LL;
    goto LABEL_19;
  }
  if ( v19 == 2 )
  {
    v20 = MEMORY[0xFFFFF78000000008];
    v21 = 4LL;
LABEL_19:
    v18[v21 + 2] += v20 - v18[v21];
    goto LABEL_20;
  }
  if ( v19 == 3 )
  {
    --v18[26];
    v20 = MEMORY[0xFFFFF78000000008];
    if ( !v18[26] )
      *v18 = 0;
    v21 = 14LL;
    goto LABEL_19;
  }
LABEL_20:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBB & 0x10) != 0 )
  {
    v24[0] = a1;
    v24[1] = 0LL;
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v24,
      a1,
      a2,
      13,
      (v17 & 0x80000000) == 0,
      v17);
  }
  return v17;
}
