/*
 * XREFs of CTcpSpuriousTimeoutCallback @ 0x1C014CAE0
 * Callers:
 *     CTcpNotifyEvent @ 0x1C014C2D0 (CTcpNotifyEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqq @ 0x1C0133FA4 (McTemplateK0pqq.c)
 */

__int64 __fastcall CTcpSpuriousTimeoutCallback(__int64 a1, __int64 a2, _DWORD **a3)
{
  __int64 v5; // r9
  _DWORD *v6; // rcx
  unsigned __int128 v8; // [rsp+30h] [rbp-28h] BYREF

  if ( (byte_1C0206F32 & 2) != 0 )
  {
    v5 = a1 - 208;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v5 + 690) & 0x200) != 0) )
    {
      v6 = *a3;
      v8 = (unsigned __int64)v5;
      McTemplateK0pqq(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CTCP_DATA_TRANSFER_SPURIOUS_TIMEOUT,
        (const GUID *)&v8,
        v5,
        *v6,
        *a3[1]);
    }
  }
  if ( *(_BYTE *)a2 )
  {
    *a3[1] = *(_DWORD *)(a2 + 8);
    **a3 = *(_DWORD *)(a2 + 12);
  }
  else if ( *(_DWORD *)(a2 + 16) > 1u )
  {
    **a3 = 3 * *(_DWORD *)(a2 + 4);
  }
  return 0LL;
}
