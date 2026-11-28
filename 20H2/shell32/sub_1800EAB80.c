/*
 * XREFs of sub_1800EAB80 @ 0x1800EAB80
 * Callers:
 *     sub_1800EA084 @ 0x1800EA084 (sub_1800EA084.c)
 *     sub_1800EA400 @ 0x1800EA400 (sub_1800EA400.c)
 *     sub_1800EBC70 @ 0x1800EBC70 (sub_1800EBC70.c)
 *     sub_1800EC68C @ 0x1800EC68C (sub_1800EC68C.c)
 *     sub_180134660 @ 0x180134660 (sub_180134660.c)
 *     sub_180134670 @ 0x180134670 (sub_180134670.c)
 *     sub_180134680 @ 0x180134680 (sub_180134680.c)
 *     sub_180134690 @ 0x180134690 (sub_180134690.c)
 *     sub_1801346A0 @ 0x1801346A0 (sub_1801346A0.c)
 *     sub_1801346B0 @ 0x1801346B0 (sub_1801346B0.c)
 * Callees:
 *     sub_1800EA048 @ 0x1800EA048 (sub_1800EA048.c)
 */

__int64 __fastcall sub_1800EAB80(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 16);
  if ( !v1 && a1 )
    sub_1800EA048((LPVOID)a1, 1);
  return v1;
}
