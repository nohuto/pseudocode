/*
 * XREFs of ??$HexStringToNumber@G@?$CMiscHelpersT@VCEmptyType@@@@CAJPEBGPEAG@Z @ 0x1800CFB78
 * Callers:
 *     ?DecodeGuid@?$CMiscHelpersT@VCEmptyType@@@@CAJPEBGPEAU_GUID@@@Z @ 0x1800CFD44 (-DecodeGuid@-$CMiscHelpersT@VCEmptyType@@@@CAJPEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CMiscHelpersT<CEmptyType>::HexStringToNumber<unsigned short>(unsigned __int16 *a1, _WORD *a2)
{
  unsigned int v2; // ebx
  __int16 v4; // r8
  unsigned int v5; // r10d
  unsigned __int16 v6; // r9
  char v7; // dl
  unsigned __int8 v8; // dl

  v2 = 0;
  v4 = 0;
  v5 = 0;
  while ( 1 )
  {
    v6 = *a1;
    v7 = *a1;
    if ( *a1 < 0x30u || v6 > 0x39u )
      break;
    v8 = v7 - 48;
LABEL_9:
    ++v5;
    ++a1;
    v4 = v8 + 16 * v4;
    if ( v5 >= 4 )
    {
      *a2 = v4;
      goto LABEL_12;
    }
  }
  if ( (unsigned __int16)(v6 - 65) <= 5u )
  {
    v8 = v7 - 55;
    goto LABEL_9;
  }
  if ( (unsigned __int16)(v6 - 97) <= 5u )
  {
    v8 = v7 - 87;
    goto LABEL_9;
  }
  v2 = -2147024809;
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
LABEL_12:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
