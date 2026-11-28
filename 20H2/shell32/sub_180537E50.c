/*
 * XREFs of sub_180537E50 @ 0x180537E50
 * Callers:
 *     sub_18013A1E0 @ 0x18013A1E0 (sub_18013A1E0.c)
 *     sub_18013A1F0 @ 0x18013A1F0 (sub_18013A1F0.c)
 *     sub_18013A200 @ 0x18013A200 (sub_18013A200.c)
 *     sub_180538340 @ 0x180538340 (sub_180538340.c)
 * Callees:
 *     sub_180537650 @ 0x180537650 (sub_180537650.c)
 */

__int64 __fastcall sub_180537E50(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)--*(_DWORD *)(a1 + 64);
  if ( (int)result <= 0 )
  {
    sub_180537650((_QWORD *)a1, 1);
    return 0LL;
  }
  return result;
}
