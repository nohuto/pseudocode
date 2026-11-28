/*
 * XREFs of sub_18033E504 @ 0x18033E504
 * Callers:
 *     sub_1800E4E64 @ 0x1800E4E64 (sub_1800E4E64.c)
 * Callees:
 *     sub_1800E5428 @ 0x1800E5428 (sub_1800E5428.c)
 */

__int64 __fastcall sub_18033E504(__int64 a1, _WORD *a2, unsigned __int16 *a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( (((unsigned __int64)a2 - a1) & 0xFFFFFFFFFFFFFFFEuLL) == 6 && *a2 && !StrCmpNW_0((PCWSTR)(a1 + 2), L":\\", 2) )
    return (unsigned int)sub_1800E5428(a3, 17, 1) != 0;
  return v3;
}
