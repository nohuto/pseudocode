/*
 * XREFs of IPsecOptionalMergeSeqRangeWithNextRange @ 0x1C021C834
 * Callers:
 *     IPSecSetReplayWindowSa @ 0x1C021B1EC (IPSecSetReplayWindowSa.c)
 * Callees:
 *     IPsecDeleteSeqRange @ 0x1C021C608 (IPsecDeleteSeqRange.c)
 */

__int64 __fastcall IPsecOptionalMergeSeqRangeWithNextRange(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax

  result = (unsigned int)(a2[3] + 1);
  if ( *(_DWORD *)(*(_QWORD *)a2 + 8LL) == (_DWORD)result )
  {
    a2[3] = *(_DWORD *)(*(_QWORD *)a2 + 12LL);
    return IPsecDeleteSeqRange(a1, (_QWORD **)a2);
  }
  return result;
}
