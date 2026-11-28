/*
 * XREFs of IppValidateHeaderChain @ 0x1C00E47FC
 * Callers:
 *     IppReceiveHeaderBatch @ 0x1C0076B50 (IppReceiveHeaderBatch.c)
 * Callees:
 *     IppSendErrorListForDiscardReason @ 0x1C006EF80 (IppSendErrorListForDiscardReason.c)
 *     IppDiscardReceivedPackets @ 0x1C007A9C0 (IppDiscardReceivedPackets.c)
 *     IppDereferenceNlClient @ 0x1C00AD414 (IppDereferenceNlClient.c)
 *     IppFindNlFinalHeaderClient @ 0x1C01876E0 (IppFindNlFinalHeaderClient.c)
 */

void __fastcall IppValidateHeaderChain(char *a1, __int64 a2)
{
  _DWORD *v4; // rdi
  int v5; // ecx
  _DWORD *v6; // [rsp+40h] [rbp+8h] BYREF

  if ( a1 == Ipv6Global && (*(_BYTE *)(a2 + 176) & 8) != 0 )
  {
    IppFindNlFinalHeaderClient(a1, *(unsigned int *)(a2 + 44), &v6);
    v4 = v6;
    if ( v6 )
      v5 = *v6;
    else
      v5 = 0;
    if ( *(_DWORD *)(a2 + 316) < (unsigned int)(*(_DWORD *)(a2 + 48) + 8 + v5) )
    {
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741285;
      *(_QWORD *)(a2 + 296) = 13LL;
      if ( !(unsigned int)IppDiscardReceivedPackets((__int64)a1, 13, a2, 0LL) )
        IppSendErrorListForDiscardReason(0, a1, (_QWORD *)a2, *(_DWORD *)(a2 + 296), *(_DWORD *)(a2 + 300));
    }
    if ( v4 )
    {
      if ( !*((_QWORD *)v4 + 1) )
        IppDereferenceNlClient(*((_QWORD **)v4 + 7));
    }
  }
}
