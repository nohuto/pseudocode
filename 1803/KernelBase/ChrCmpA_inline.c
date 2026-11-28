/*
 * XREFs of ChrCmpA_inline @ 0x18001CAE4
 * Callers:
 *     _StrCmpNA @ 0x1800043E0 (_StrCmpNA.c)
 *     StrRChrA @ 0x180019010 (StrRChrA.c)
 *     StrChrA_MB @ 0x18001EE30 (StrChrA_MB.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x18001B980 (IsDBCSLeadByte.c)
 */

BOOL __fastcall ChrCmpA_inline(__int16 a1, __int16 a2)
{
  BOOL result; // eax
  int v5; // ecx

  if ( (_BYTE)a1 != (_BYTE)a2 )
    return 1;
  result = IsDBCSLeadByte(a1);
  v5 = 0;
  if ( result )
  {
    LOBYTE(v5) = a1 != a2;
    return v5;
  }
  return result;
}
