/*
 * XREFs of SymGetModuleInfo @ 0x180104FA0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180090E7F (memset_0.c)
 */

__int64 __fastcall SymGetModuleInfo(__int64 a1, __int64 a2, unsigned int *a3)
{
  unsigned int v4; // ebx

  if ( a3 )
  {
    v4 = *a3;
    memset_0(a3, 0, *a3);
    *a3 = v4;
  }
  return 0LL;
}
