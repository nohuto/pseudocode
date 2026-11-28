/*
 * XREFs of CTcpTimeoutCallback @ 0x1C014CBB0
 * Callers:
 *     CTcpNotifyEvent @ 0x1C014C2D0 (CTcpNotifyEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqq @ 0x1C0133FA4 (McTemplateK0pqq.c)
 */

__int64 __fastcall CTcpTimeoutCallback(__int64 a1, __int64 a2, unsigned int **a3)
{
  __int64 v6; // r9
  unsigned int *v7; // rcx
  unsigned int v8; // edx
  unsigned int v9; // ecx
  unsigned int v10; // eax
  int v11; // ecx
  __int64 result; // rax
  unsigned __int128 v13; // [rsp+30h] [rbp-38h] BYREF

  if ( (byte_1C0206F32 & 0x20) != 0 )
  {
    v6 = a1 - 208;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v6 + 690) & 0x200) != 0) )
    {
      v7 = *a3;
      v13 = (unsigned __int64)v6;
      McTemplateK0pqq(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CTCP_DATA_TRANSFER_TIMEOUT,
        (const GUID *)&v13,
        v6,
        *v7,
        *a3[1]);
    }
  }
  v8 = *(_DWORD *)(a2 + 8);
  v9 = **a3;
  v10 = v9;
  if ( v9 >= v8 )
    v10 = *(_DWORD *)(a2 + 8);
  if ( v10 >> 1 <= 2 * *(_DWORD *)(a2 + 4) )
  {
    v11 = 2 * *(_DWORD *)(a2 + 4);
  }
  else
  {
    if ( v9 >= v8 )
      v9 = *(_DWORD *)(a2 + 8);
    v11 = v9 >> 1;
  }
  *a3[1] = v11;
  **a3 = *(_DWORD *)(a2 + 4);
  *(_WORD *)(a1 + 28) = -1;
  result = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  *(_WORD *)(a1 + 30) = 0;
  *(_QWORD *)(a1 + 44) = 0LL;
  *(_DWORD *)(a1 + 52) = 0;
  return result;
}
