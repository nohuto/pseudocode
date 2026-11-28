/*
 * XREFs of TcpCompleteTcbSend @ 0x1C00FE548
 * Callers:
 *     TcpFlushTcbSend @ 0x1C00FEBB0 (TcpFlushTcbSend.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C0064894 (TcpDereferenceTcb.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pzqq_EtwWriteTransfer @ 0x1C00FE33C (McTemplateK0pzqq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpCompleteTcbSend(_QWORD *a1)
{
  __int64 v2; // rsi
  _QWORD *v3; // rdi
  __int64 *v4; // r14
  unsigned __int64 v5; // r9
  _QWORD *v6; // rbp
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned __int128 v10; // [rsp+40h] [rbp-38h] BYREF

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
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v5 + 690) & 0x200) != 0) )
    {
      v10 = 0LL;
      v8 = v7;
      if ( (byte_1C0206D42 & 4) != 0 )
      {
        v10 = v5;
        McTemplateK0pzqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_SEND_COMPLETE, (const GUID *)&v10);
        v8 = v6[8];
      }
    }
    ((void (__fastcall *)(_QWORD, _QWORD, __int64, unsigned __int64))v3[5])(
      v3[6],
      *((unsigned int *)v3 + 14),
      v8 - v3[3],
      v5);
    TcpDereferenceTcb(*v4);
    FsbFree(v3);
  }
  while ( a1 );
  return v2;
}
