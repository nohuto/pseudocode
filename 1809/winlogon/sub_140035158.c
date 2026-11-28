/*
 * XREFs of sub_140035158 @ 0x140035158
 * Callers:
 *     sub_1400160C0 @ 0x1400160C0 (sub_1400160C0.c)
 *     sub_140016460 @ 0x140016460 (sub_140016460.c)
 *     sub_140016D80 @ 0x140016D80 (sub_140016D80.c)
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 *     sub_14005BF60 @ 0x14005BF60 (sub_14005BF60.c)
 *     sub_14005C2A0 @ 0x14005C2A0 (sub_14005C2A0.c)
 *     sub_14005C760 @ 0x14005C760 (sub_14005C760.c)
 *     sub_1400632E0 @ 0x1400632E0 (sub_1400632E0.c)
 *     sub_140063640 @ 0x140063640 (sub_140063640.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x140036AC0 (ApiSetQueryApiSetPresence.c)
 */

char sub_140035158()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400A9ED8 == 1 )
    return 1;
  if ( dword_1400A9ED8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence(L"8:", &v1) < 0 )
    return 0;
  result = v1;
  dword_1400A9ED8 = 2 - (v1 != 0);
  return result;
}
