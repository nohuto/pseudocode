/*
 * XREFs of IppCommitSetAllGlobalParameters @ 0x1C0175920
 * Callers:
 *     IpSetAllGlobalParameters @ 0x1C0175830 (IpSetAllGlobalParameters.c)
 * Callees:
 *     IppUpdateGlobalRwParameters @ 0x1C00C45A4 (IppUpdateGlobalRwParameters.c)
 */

__int64 __fastcall IppCommitSetAllGlobalParameters(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // rdx

  result = 0LL;
  v3 = *(_QWORD *)(a1 + 56);
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 )
    result = IppUpdateGlobalRwParameters(v3, v4);
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
