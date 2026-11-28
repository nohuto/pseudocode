/*
 * XREFs of TcpUpdateReceiveRequestActivityIDFromNBL @ 0x1C00FC294
 * Callers:
 *     TcpSatisfyReceiveRequests @ 0x1C0021E00 (TcpSatisfyReceiveRequests.c)
 *     TcpOffloadReceiveRequestComplete @ 0x1C010D110 (TcpOffloadReceiveRequestComplete.c)
 * Callees:
 *     TcpipEtwTransferActivity @ 0x1C00E89D8 (TcpipEtwTransferActivity.c)
 */

NTSTATUS __fastcall TcpUpdateReceiveRequestActivityIDFromNBL(__int64 a1, __int64 a2)
{
  NTSTATUS result; // eax
  __int64 v4; // rdx

  result = -1;
  v4 = *(_QWORD *)(a1 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  if ( v4 )
  {
    if ( *(_QWORD *)(a2 + 48) )
    {
      result = Microsoft_Windows_Networking_CorrelationEnabled;
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
        return TcpipEtwTransferActivity(*(_QWORD *)(a2 + 48), v4, 13);
    }
    else
    {
      *(_QWORD *)(a2 + 48) = v4;
    }
  }
  return result;
}
