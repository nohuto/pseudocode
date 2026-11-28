/*
 * XREFs of sub_180110868 @ 0x180110868
 * Callers:
 *     sub_180110780 @ 0x180110780 (sub_180110780.c)
 *     sub_1804ECDA0 @ 0x1804ECDA0 (sub_1804ECDA0.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall sub_180110868(__int64 a1, int a2)
{
  DWORD result; // eax

  result = WaitForSingleObject(*(HANDLE *)(a1 + 24), -(a2 != 0));
  if ( result )
  {
    if ( result == 128 )
      return 1;
    else
      return -2147467259;
  }
  return result;
}
