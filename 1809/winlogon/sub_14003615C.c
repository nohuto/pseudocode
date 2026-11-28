/*
 * XREFs of sub_14003615C @ 0x14003615C
 * Callers:
 *     sub_140007FF0 @ 0x140007FF0 (sub_140007FF0.c)
 *     sub_14000B00C @ 0x14000B00C (sub_14000B00C.c)
 *     sub_14000F870 @ 0x14000F870 (sub_14000F870.c)
 *     sub_1400115D0 @ 0x1400115D0 (sub_1400115D0.c)
 *     sub_140013230 @ 0x140013230 (sub_140013230.c)
 *     pfns @ 0x1400138A0 (pfns.c)
 *     sub_140014B60 @ 0x140014B60 (sub_140014B60.c)
 *     sub_140016D80 @ 0x140016D80 (sub_140016D80.c)
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 *     sub_14001C290 @ 0x14001C290 (sub_14001C290.c)
 *     sub_14001CE70 @ 0x14001CE70 (sub_14001CE70.c)
 *     sub_140022A10 @ 0x140022A10 (sub_140022A10.c)
 *     sub_140023A7C @ 0x140023A7C (sub_140023A7C.c)
 *     sub_14002D060 @ 0x14002D060 (sub_14002D060.c)
 *     sub_14002FC8C @ 0x14002FC8C (sub_14002FC8C.c)
 *     sub_14005DC30 @ 0x14005DC30 (sub_14005DC30.c)
 *     sub_14005EF9C @ 0x14005EF9C (sub_14005EF9C.c)
 *     sub_14005F22C @ 0x14005F22C (sub_14005F22C.c)
 *     sub_140062B30 @ 0x140062B30 (sub_140062B30.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x140036AC0 (ApiSetQueryApiSetPresence.c)
 */

char sub_14003615C()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400A9FD8 == 1 )
    return 1;
  if ( dword_1400A9FD8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence(L"@B", &v1) < 0 )
    return 0;
  result = v1;
  dword_1400A9FD8 = 2 - (v1 != 0);
  return result;
}
