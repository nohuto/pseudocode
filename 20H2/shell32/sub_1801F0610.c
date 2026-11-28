/*
 * XREFs of sub_1801F0610 @ 0x1801F0610
 * Callers:
 *     sub_1801E5750 @ 0x1801E5750 (sub_1801E5750.c)
 *     sub_1801EC354 @ 0x1801EC354 (sub_1801EC354.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_18020153C @ 0x18020153C (sub_18020153C.c)
 */

__int64 __fastcall sub_1801F0610(__int64 *a1, __int64 a2)
{
  int v4; // edi
  unsigned int v5; // ebx
  __int64 v6; // rax

  if ( *a1 )
    v4 = *(_DWORD *)*a1;
  else
    v4 = 0;
  v5 = 0;
  if ( v4 <= 0 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    v6 = sub_1800A0920(*a1, v5);
    if ( !(unsigned int)sub_18020153C(a2, v6, 0LL) )
      break;
    if ( (int)++v5 >= v4 )
      return 0xFFFFFFFFLL;
  }
  return v5;
}
