/*
 * XREFs of sub_1400150D4 @ 0x1400150D4
 * Callers:
 *     pfns @ 0x1400138A0 (pfns.c)
 *     sub_140016460 @ 0x140016460 (sub_140016460.c)
 *     sub_14001A350 @ 0x14001A350 (sub_14001A350.c)
 * Callees:
 *     sub_140015120 @ 0x140015120 (sub_140015120.c)
 *     sub_140072648 @ 0x140072648 (sub_140072648.c)
 *     sub_140077A60 @ 0x140077A60 (sub_140077A60.c)
 */

__int64 __fastcall sub_1400150D4(unsigned int a1)
{
  unsigned int v2; // ebx
  int OutputBuffer; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  OutputBuffer = 0;
  if ( (unsigned int)sub_140015120(0LL) )
    return 1LL;
  if ( (a1 & 0xB) != 0
    && (sub_140072648(a1) & 0x200) != 0
    && NtPowerInformation(SystemHiberbootState, 0LL, 0, &OutputBuffer, 4u) >= 0 )
  {
    if ( OutputBuffer )
      return (unsigned __int8)sub_140077A60() == 0;
  }
  return v2;
}
