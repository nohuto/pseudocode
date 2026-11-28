/*
 * XREFs of sub_1400366E4 @ 0x1400366E4
 * Callers:
 *     sub_140016460 @ 0x140016460 (sub_140016460.c)
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 *     sub_140023840 @ 0x140023840 (sub_140023840.c)
 *     sub_140023990 @ 0x140023990 (sub_140023990.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x140036AC0 (ApiSetQueryApiSetPresence.c)
 */

char sub_1400366E4()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400AA018 == 1 )
    return 1;
  if ( dword_1400AA018 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_1400AA018 = 2 - (v1 != 0);
  return result;
}
