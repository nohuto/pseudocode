/*
 * XREFs of MulDiv @ 0x18005CC00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall MulDiv(int nNumber, int nNumerator, int nDenominator)
{
  int v3; // r10d
  unsigned int v4; // r11d
  signed int v5; // ebx
  signed int v6; // eax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax

  v3 = nDenominator ^ nNumerator ^ nNumber;
  v4 = nDenominator;
  v5 = abs32(nNumber);
  v6 = abs32(nNumerator);
  if ( nDenominator < 0 )
    v4 = -nDenominator;
  v7 = ((unsigned __int64)v4 >> 1) + v5 * (__int64)v6;
  if ( v4 <= HIDWORD(v7) || (v4 != 96LL ? (v8 = v7 / v4) : (v8 = v7 / 0x60), (v8 & 0x80000000) != 0LL) )
  {
    LODWORD(v8) = -1;
  }
  else if ( v3 < 0 )
  {
    LODWORD(v8) = -(int)v8;
  }
  return v8;
}
