/*
 * XREFs of IppValidateHeaderChain @ 0x1C00A787C
 * Callers:
 *     IppReceiveHeaderBatch @ 0x1C00442F0 (IppReceiveHeaderBatch.c)
 * Callees:
 *     IppSendErrorListForDiscardReason @ 0x1C0074F64 (IppSendErrorListForDiscardReason.c)
 *     IppDiscardReceivedPackets @ 0x1C007EA44 (IppDiscardReceivedPackets.c)
 *     IppDereferenceNlClient @ 0x1C0085864 (IppDereferenceNlClient.c)
 *     IppFindNlFinalHeaderClient @ 0x1C0168F0C (IppFindNlFinalHeaderClient.c)
 */

__int64 __fastcall IppValidateHeaderChain(char *a1, __int64 a2)
{
  __int64 result; // rax
  _DWORD *v5; // rdi
  int v6; // ecx
  _DWORD *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0LL;
  result = (__int64)Ipv6Global;
  if ( a1 == Ipv6Global && (*(_BYTE *)(a2 + 176) & 8) != 0 )
  {
    IppFindNlFinalHeaderClient(a1, *(unsigned int *)(a2 + 44), &v7);
    v5 = v7;
    if ( v7 )
      v6 = *v7;
    else
      v6 = 0;
    result = (unsigned int)(*(_DWORD *)(a2 + 48) + 8);
    if ( *(_DWORD *)(a2 + 316) < (unsigned int)(result + v6) )
    {
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741285;
      *(_QWORD *)(a2 + 296) = 13LL;
      result = IppDiscardReceivedPackets((__int64)a1, 13, a2, 0LL);
      if ( !(_DWORD)result )
        result = (__int64)IppSendErrorListForDiscardReason(
                            0,
                            a1,
                            (_QWORD *)a2,
                            *(_DWORD *)(a2 + 296),
                            *(_DWORD *)(a2 + 300));
    }
    if ( v5 )
    {
      if ( !*((_QWORD *)v5 + 1) )
        return IppDereferenceNlClient(*((_QWORD **)v5 + 7));
    }
  }
  return result;
}
