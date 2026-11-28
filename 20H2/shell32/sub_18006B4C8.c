/*
 * XREFs of sub_18006B4C8 @ 0x18006B4C8
 * Callers:
 *     sub_18006DF8C @ 0x18006DF8C (sub_18006DF8C.c)
 *     sub_18009332C @ 0x18009332C (sub_18009332C.c)
 *     sub_1804DA390 @ 0x1804DA390 (sub_1804DA390.c)
 *     sub_1804DE418 @ 0x1804DE418 (sub_1804DE418.c)
 *     sub_1804DECD0 @ 0x1804DECD0 (sub_1804DECD0.c)
 * Callees:
 *     sub_1800CAB4C @ 0x1800CAB4C (sub_1800CAB4C.c)
 */

bool sub_18006B4C8()
{
  int v0; // eax
  char v1; // cl
  int v3; // [rsp+40h] [rbp+8h]

  v0 = sub_1800CAB4C(-2147483647, (unsigned int)L"Control Panel\\Desktop", (unsigned int)L"AutoColorization", 0LL);
  v1 = 0;
  if ( v0 >= 0 )
    return v3 != 0;
  return v1;
}
