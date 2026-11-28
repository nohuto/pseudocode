/*
 * XREFs of sub_18002E810 @ 0x18002E810
 * Callers:
 *     sub_18002E178 @ 0x18002E178 (sub_18002E178.c)
 *     sub_18002E7A4 @ 0x18002E7A4 (sub_18002E7A4.c)
 *     SHFormatDrive @ 0x180223CA0 (SHFormatDrive.c)
 *     sub_1804F8D1C @ 0x1804F8D1C (sub_1804F8D1C.c)
 * Callees:
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 *     sub_180046434 @ 0x180046434 (sub_180046434.c)
 *     sub_1800FCCD0 @ 0x1800FCCD0 (sub_1800FCCD0.c)
 */

_BOOL8 __fastcall sub_18002E810(LPCWSTR pszPath)
{
  BOOL v2; // ebx
  __int64 v4; // rcx
  __int64 v5; // [rsp+38h] [rbp+10h]
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( PathIsRootW(pszPath) && (int)sub_180046434(pszPath) >= 0 )
  {
    if ( (int)sub_1800FCCD0(v5, &v6) >= 0 )
    {
      if ( (unsigned int)sub_18004640C(v6) )
        v2 = (*(_BYTE *)(*(_QWORD *)(v4 + 576) + 32LL) & 0x40) != 0;
      ((void (*)(void))sub_180045DDC)();
    }
    sub_180045DDC(v5);
  }
  return v2;
}
