/*
 * XREFs of TcpCompleteTcbSend @ 0x1C01373B0
 * Callers:
 *     TcpFlushTcbSend @ 0x1C01379F8 (TcpFlushTcbSend.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C0040E4C (TcpDereferenceTcb.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pzqq @ 0x1C0137144 (McTemplateK0pzqq.c)
 */

__int64 __fastcall TcpCompleteTcbSend(_QWORD *a1)
{
  __int64 v2; // rsi
  _QWORD *v3; // rdi
  __int64 *v4; // r14
  __int64 v5; // r9
  _QWORD *v6; // rbp
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v10; // [rsp+28h] [rbp-50h]
  __int64 v11; // [rsp+30h] [rbp-48h]
  unsigned __int128 v12; // [rsp+40h] [rbp-38h] BYREF

  v2 = 0LL;
  do
  {
    v3 = a1;
    v4 = a1 + 10;
    v5 = a1[10];
    v6 = a1;
    a1 = (_QWORD *)*a1;
    v7 = v3[8];
    v2 += v7;
    v8 = v7;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v5 + 642) & 0x200) != 0) )
    {
      v8 = v3[8];
      v12 = 0uLL;
      if ( (byte_1C020AC92 & 4) != 0 )
      {
        LODWORD(v11) = *((_DWORD *)v3 + 23);
        LODWORD(v10) = v7 - *((_DWORD *)v3 + 6);
        v12 = (unsigned __int64)v5;
        McTemplateK0pzqq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_SEND_COMPLETE,
          (const GUID *)&v12,
          v5,
          (const wchar_t *)L"normal",
          v10,
          v11);
        v8 = v6[8];
      }
    }
    ((void (__fastcall *)(_QWORD, _QWORD, __int64, __int64))v3[5])(v3[6], *((unsigned int *)v3 + 14), v8 - v3[3], v5);
    TcpDereferenceTcb(*v4);
    FsbFree(v3);
  }
  while ( a1 );
  return v2;
}
