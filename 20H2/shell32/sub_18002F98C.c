/*
 * XREFs of sub_18002F98C @ 0x18002F98C
 * Callers:
 *     sub_18000CEA8 @ 0x18000CEA8 (sub_18000CEA8.c)
 *     sub_180023950 @ 0x180023950 (sub_180023950.c)
 *     sub_18002D7A0 @ 0x18002D7A0 (sub_18002D7A0.c)
 *     sub_18002F258 @ 0x18002F258 (sub_18002F258.c)
 *     sub_180085F00 @ 0x180085F00 (sub_180085F00.c)
 *     sub_1800A3B40 @ 0x1800A3B40 (sub_1800A3B40.c)
 *     SHOpenWithDialog @ 0x1801C7BC0 (SHOpenWithDialog.c)
 *     sub_1801E7558 @ 0x1801E7558 (sub_1801E7558.c)
 *     sub_180225A9C @ 0x180225A9C (sub_180225A9C.c)
 *     sub_180270EF0 @ 0x180270EF0 (sub_180270EF0.c)
 *     sub_180272B7C @ 0x180272B7C (sub_180272B7C.c)
 *     sub_180404A78 @ 0x180404A78 (sub_180404A78.c)
 *     sub_180404C24 @ 0x180404C24 (sub_180404C24.c)
 *     sub_18041A6A0 @ 0x18041A6A0 (sub_18041A6A0.c)
 *     sub_1804A3144 @ 0x1804A3144 (sub_1804A3144.c)
 *     sub_180524E7C @ 0x180524E7C (sub_180524E7C.c)
 *     sub_180573C48 @ 0x180573C48 (sub_180573C48.c)
 *     sub_180576A60 @ 0x180576A60 (sub_180576A60.c)
 *     sub_180576EA8 @ 0x180576EA8 (sub_180576EA8.c)
 *     sub_180576F08 @ 0x180576F08 (sub_180576F08.c)
 *     sub_1805770E0 @ 0x1805770E0 (sub_1805770E0.c)
 *     sub_1805774E0 @ 0x1805774E0 (sub_1805774E0.c)
 *     sub_18057754C @ 0x18057754C (sub_18057754C.c)
 *     sub_180579CA4 @ 0x180579CA4 (sub_180579CA4.c)
 *     sub_180579F0C @ 0x180579F0C (sub_180579F0C.c)
 *     sub_18057A0B4 @ 0x18057A0B4 (sub_18057A0B4.c)
 *     sub_18057FACC @ 0x18057FACC (sub_18057FACC.c)
 *     sub_180581408 @ 0x180581408 (sub_180581408.c)
 * Callees:
 *     sub_18002F9B4 @ 0x18002F9B4 (sub_18002F9B4.c)
 */

__int64 sub_18002F98C(__int64 a1, __int64 a2, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  return sub_18002F9B4(a1, a2, (__int64 *)va);
}
