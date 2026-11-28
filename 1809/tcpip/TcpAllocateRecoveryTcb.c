/*
 * XREFs of TcpAllocateRecoveryTcb @ 0x1C0060200
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C005F758 (TcpTcbProcessDuplicateAcknowledgement.c)
 * Callees:
 *     memset @ 0x1C00E5B80 (memset.c)
 */

PVOID __fastcall TcpAllocateRecoveryTcb(__int64 a1)
{
  PVOID result; // rax

  result = *(PVOID *)(a1 + 784);
  if ( !result )
  {
    result = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x65526354u);
    *(_QWORD *)(a1 + 784) = result;
    if ( result )
    {
      memset(result, 0, 0x38uLL);
      **(_DWORD **)(a1 + 784) = *(_DWORD *)(a1 + 124);
      *(_DWORD *)(*(_QWORD *)(a1 + 784) + 52LL) = *(_DWORD *)(a1 + 124);
      return *(PVOID *)(a1 + 784);
    }
  }
  return result;
}
