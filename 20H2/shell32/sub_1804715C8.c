/*
 * XREFs of sub_1804715C8 @ 0x1804715C8
 * Callers:
 *     sub_1803052F0 @ 0x1803052F0 (sub_1803052F0.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1804715C8(int a1)
{
  int *v2; // r9
  char result; // al
  unsigned int i; // r8d
  int v5; // edx
  char v6; // cl

  v2 = (int *)&unk_180645CA0;
  result = 1;
  for ( i = 0; i < 4; ++i )
  {
    if ( !result )
      break;
    v5 = *v2;
    v6 = 0;
    ++v2;
    if ( a1 != v5 )
      v6 = result;
    result = v6;
  }
  return result;
}
