/*
 * XREFs of sub_18004058C @ 0x18004058C
 * Callers:
 *     sub_1800410B0 @ 0x1800410B0 (sub_1800410B0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 */

__int64 __fastcall sub_18004058C(__int64 a1)
{
  __int64 result; // rax

  result = sub_180040F50(0x50uLL);
  if ( result )
  {
    *(_QWORD *)(result + 40) = 1LL;
    *(_QWORD *)result = off_18058B040;
    *(_QWORD *)(result + 8) = off_18058AEE8;
    *(_QWORD *)(result + 16) = off_18058AEC8;
    *(_QWORD *)(result + 24) = off_18058AEA8;
    *(_QWORD *)(result + 32) = off_18058AE88;
    *(_DWORD *)(result + 48) = 0;
    *(_QWORD *)(result + 56) = 0LL;
    *(_DWORD *)(result + 64) = 0;
    *(_QWORD *)(result + 72) = 0LL;
  }
  else
  {
    result = 0LL;
  }
  if ( result )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 1200));
    *(_QWORD *)(result + 72) = a1;
  }
  return result;
}
