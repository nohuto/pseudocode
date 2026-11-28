/*
 * XREFs of IppCommitSetAllGlobalParameters @ 0x1C0144940
 * Callers:
 *     IpSetAllGlobalParameters @ 0x1C0144820 (IpSetAllGlobalParameters.c)
 * Callees:
 *     IppUpdateGlobalRwParameters @ 0x1C01451AC (IppUpdateGlobalRwParameters.c)
 */

__int64 __fastcall IppCommitSetAllGlobalParameters(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 32) )
    result = IppUpdateGlobalRwParameters(*(_QWORD *)(a1 + 56));
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
