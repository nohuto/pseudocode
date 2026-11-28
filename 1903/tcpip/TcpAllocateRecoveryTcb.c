/*
 * XREFs of TcpAllocateRecoveryTcb @ 0x1C002DDEC
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C002CDC4 (TcpTcbProcessDuplicateAcknowledgement.c)
 * Callees:
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

PVOID __fastcall TcpAllocateRecoveryTcb(__int64 a1)
{
  PVOID result; // rax

  result = *(PVOID *)(a1 + 744);
  if ( !result )
  {
    result = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x65526354u);
    *(_QWORD *)(a1 + 744) = result;
    if ( result )
    {
      memset(result, 0, 0x38uLL);
      **(_DWORD **)(a1 + 744) = *(_DWORD *)(a1 + 124);
      *(_DWORD *)(*(_QWORD *)(a1 + 744) + 52LL) = *(_DWORD *)(a1 + 124);
      return *(PVOID *)(a1 + 744);
    }
  }
  return result;
}
