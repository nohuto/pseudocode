/*
 * XREFs of ChangeHystartState @ 0x1C0050748
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C0037830 (TcpDequeueTcbSend.c)
 *     TcpCcmDuplicateAck @ 0x1C004FCBC (TcpCcmDuplicateAck.c)
 *     CubicEcnEcho @ 0x1C014A088 (CubicEcnEcho.c)
 *     CubicInitializeConnection @ 0x1C014A190 (CubicInitializeConnection.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0phqq @ 0x1C014A208 (McTemplateK0phqq.c)
 */

__int64 __fastcall ChangeHystartState(__int64 a1, __int16 a2, char a3, char a4)
{
  __int64 v5; // r9
  __int64 result; // rax
  _QWORD v7[2]; // [rsp+40h] [rbp-28h] BYREF

  *(_WORD *)(a1 + 28) = a2;
  v5 = a1 - 208;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(v5 + 642) & 0x200) != 0)
    && (byte_1C020ACB2 & 8) != 0 )
  {
    v7[1] = 0LL;
    v7[0] = a1 - 208;
    return McTemplateK0phqq((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, a2, (unsigned int)v7, v5, a2, a3, a4);
  }
  return result;
}
