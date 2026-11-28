/*
 * XREFs of sub_1804EEEE0 @ 0x1804EEEE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804EEEE0(__int64 a1, _DWORD *a2)
{
  if ( *(int *)(a1 + 16) < 4 )
    goto LABEL_6;
  if ( *(int *)(a1 + 16) <= 7 )
  {
    *a2 = 1;
    return 0LL;
  }
  if ( *(int *)(a1 + 16) > 12 )
  {
LABEL_6:
    *a2 = 0;
    return 0LL;
  }
  *a2 = 512;
  return 0LL;
}
