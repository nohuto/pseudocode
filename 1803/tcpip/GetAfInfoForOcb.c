/*
 * XREFs of GetAfInfoForOcb @ 0x1C01002BC
 * Callers:
 *     NeedToOffloadConnection @ 0x1C01004FC (NeedToOffloadConnection.c)
 *     NeedToUploadConnection @ 0x1C01006D0 (NeedToUploadConnection.c)
 *     OlmReinstateConnection @ 0x1C0103318 (OlmReinstateConnection.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetAfInfoForOcb(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 56);
  result = v1 + 32;
  if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL) + 24LL) != 2 )
    return v1 + 88;
  return result;
}
