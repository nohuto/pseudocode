/*
 * XREFs of TcpValidateSetSilentModeRequest @ 0x1C0140D54
 * Callers:
 *     TcpIoControlTcb @ 0x1C0008C84 (TcpIoControlTcb.c)
 * Callees:
 *     TcpTotalInOrderTcbInput @ 0x1C003DD34 (TcpTotalInOrderTcbInput.c)
 */

__int64 __fastcall TcpValidateSetSilentModeRequest(_QWORD *a1)
{
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rax
  __int64 v5; // rcx

  if ( a1[36] || a1[66] || a1[65] || TcpTotalInOrderTcbInput(a1) )
    return 3221225860LL;
  v4 = *(_QWORD *)(v1 + 496);
  v5 = v4 ? *(_QWORD *)(v4 + 32) : v3;
  if ( *(_QWORD *)(v2 + 424) + v5 || (*(_DWORD *)(v2 + 644) & 0x40) != 0 )
    return 3221225860LL;
  else
    return 0LL;
}
