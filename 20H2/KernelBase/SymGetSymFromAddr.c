/*
 * XREFs of SymGetSymFromAddr @ 0x180131970
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
 */

__int64 __fastcall SymGetSymFromAddr(__int64 a1, __int64 a2, _DWORD *a3, unsigned int *a4)
{
  unsigned int v5; // ebx

  if ( a3 )
    *a3 = 0;
  if ( a4 )
  {
    v5 = *a4;
    memset_0(a4, 0, *a4);
    *a4 = v5;
  }
  return 0LL;
}
