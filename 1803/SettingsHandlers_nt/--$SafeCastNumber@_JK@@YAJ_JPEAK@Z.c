/*
 * XREFs of ??$SafeCastNumber@_JK@@YAJ_JPEAK@Z @ 0x180075640
 * Callers:
 *     ?Base64Decode@?$CStringConvertT@K@@SAJPEBGKPEAEPEAK@Z @ 0x180075810 (-Base64Decode@-$CStringConvertT@K@@SAJPEBGKPEAEPEAK@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SafeCastNumber<__int64,unsigned long>(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // ebx
  bool v5; // sf

  v4 = -2147024362;
  if ( a1 != (unsigned int)a1 )
    goto LABEL_2;
  v5 = a1 < 0;
  if ( a1 < 0 )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942934LL);
    v5 = a1 < 0;
  }
  if ( !v5 )
    v4 = 0;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  if ( a1 >= 0 )
    *a2 = a1;
  else
LABEL_2:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return v4;
}
