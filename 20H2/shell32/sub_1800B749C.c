/*
 * XREFs of sub_1800B749C @ 0x1800B749C
 * Callers:
 *     sub_1800B73D0 @ 0x1800B73D0 (sub_1800B73D0.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall sub_1800B749C(__int64 a1, int a2)
{
  int v2; // eax
  unsigned int result; // eax

  v2 = *(_DWORD *)(a1 + 48);
  if ( a2 )
    result = v2 & 0xCFFFFFFF | 0x10000000;
  else
    result = v2 & 0xCFFFFFFF | 0x20000000;
  *(_DWORD *)(a1 + 48) = result;
  return result;
}
