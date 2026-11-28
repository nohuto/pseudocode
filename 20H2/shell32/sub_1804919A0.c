/*
 * XREFs of sub_1804919A0 @ 0x1804919A0
 * Callers:
 *     sub_180496994 @ 0x180496994 (sub_180496994.c)
 * Callees:
 *     sub_18029905C @ 0x18029905C (sub_18029905C.c)
 *     sub_1804918A0 @ 0x1804918A0 (sub_1804918A0.c)
 */

int __fastcall sub_1804919A0(__int64 a1, const WCHAR *a2)
{
  int result; // eax

  result = sub_1804918A0(a1, a2);
  if ( result >= 0 )
  {
    if ( sub_18029905C((_QWORD *)(a1 + 56)) && sub_18029905C((_QWORD *)(a1 + 48)) )
    {
      *(_DWORD *)(a1 + 44) = 0;
      return sub_18029905C((_QWORD *)(a1 + 64)) ? 0 : 0x8007000E;
    }
    else
    {
      return -2147024882;
    }
  }
  return result;
}
