/*
 * XREFs of sub_180421E00 @ 0x180421E00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180560614 @ 0x180560614 (sub_180560614.c)
 */

__int64 __fastcall sub_180421E00(int a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 == 78 && a3 && (*(_DWORD *)(a3 + 16) == -4 || *(_DWORD *)(a3 + 16) == -2) )
  {
    sub_180560614();
    return 1LL;
  }
  return result;
}
