/*
 * XREFs of sub_1800B9F0C @ 0x1800B9F0C
 * Callers:
 *     sub_18001B800 @ 0x18001B800 (sub_18001B800.c)
 *     sub_1800B9ED0 @ 0x1800B9ED0 (sub_1800B9ED0.c)
 *     sub_18013C0A4 @ 0x18013C0A4 (sub_18013C0A4.c)
 *     sub_180224F08 @ 0x180224F08 (sub_180224F08.c)
 *     sub_180225380 @ 0x180225380 (sub_180225380.c)
 *     sub_1802253C0 @ 0x1802253C0 (sub_1802253C0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800B9F0C(_QWORD *a1)
{
  _QWORD *v2; // rcx
  HKEY v3; // rcx

  *a1 = off_18058F150;
  a1[1] = off_18058F108;
  a1[4] = off_18058F0D8;
  a1[5] = off_18058F0A8;
  v2 = (_QWORD *)a1[6];
  if ( v2 != a1 + 8 )
    CoTaskMemFree(v2);
  v3 = (HKEY)a1[7];
  if ( v3 != HKEY_CLASSES_ROOT )
    RegCloseKey(v3);
  *a1 = off_18058F070;
  a1[1] = off_18058F028;
  return sub_1800444F8(a1 + 3);
}
