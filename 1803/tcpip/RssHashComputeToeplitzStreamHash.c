/*
 * XREFs of RssHashComputeToeplitzStreamHash @ 0x1C0078CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RssHashComputeToeplitzStreamHash(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  return a1 ^ (unsigned int)RtlComputeToeplitzHash(RssToeplitzHashContext, a2, a3, a4);
}
