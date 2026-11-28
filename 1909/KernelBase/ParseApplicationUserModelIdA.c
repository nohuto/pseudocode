/*
 * XREFs of ParseApplicationUserModelIdA @ 0x1800E0E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ParseApplicationUserModelIdA(ReservedForLocalUse *a1, __int64 a2, __int64 a3, __int64 a4, void *a5)
{
  return ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::ParseApplicationUserModelId(a1, a5);
}
