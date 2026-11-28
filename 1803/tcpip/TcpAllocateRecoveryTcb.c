/*
 * XREFs of TcpAllocateRecoveryTcb @ 0x1C006D1DC
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C006C67C (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpRestartTcbSend @ 0x1C00F0200 (TcpRestartTcbSend.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 */

PVOID __fastcall TcpAllocateRecoveryTcb(__int64 a1)
{
  PVOID result; // rax

  result = *(PVOID *)(a1 + 720);
  if ( !result )
  {
    result = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x65526354u);
    *(_QWORD *)(a1 + 720) = result;
    if ( result )
    {
      memset(result, 0, 0x38uLL);
      **(_DWORD **)(a1 + 720) = *(_DWORD *)(a1 + 124);
      *(_DWORD *)(*(_QWORD *)(a1 + 720) + 52LL) = *(_DWORD *)(a1 + 124);
      return *(PVOID *)(a1 + 720);
    }
  }
  return result;
}
