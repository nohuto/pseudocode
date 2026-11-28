/*
 * XREFs of ??$HexStringToNumber@G@?$CMiscHelpersT@VCEmptyType@@@@CAJPEBGPEAG@Z @ 0x1800DB6A0
 * Callers:
 *     ?DecodeGuid@?$CMiscHelpersT@VCEmptyType@@@@CAJPEBGPEAU_GUID@@@Z @ 0x1800DB88C (-DecodeGuid@-$CMiscHelpersT@VCEmptyType@@@@CAJPEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800D24AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800D674C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CMiscHelpersT<CEmptyType>::HexStringToNumber<unsigned short>(__int16 *a1, _WORD *a2)
{
  unsigned int v2; // ebx
  __int16 v4; // r8
  unsigned int v5; // r9d
  __int16 v6; // dx
  unsigned __int8 v7; // dl

  v2 = 0;
  v4 = 0;
  v5 = 0;
  while ( 1 )
  {
    v6 = *a1;
    if ( (unsigned __int16)(*a1 - 48) > 9u )
      break;
    v4 = (unsigned __int8)(v6 - 48) + 16 * v4;
LABEL_9:
    ++v5;
    ++a1;
    if ( v5 >= 4 )
    {
      *a2 = v4;
      goto LABEL_12;
    }
  }
  if ( (unsigned __int16)(v6 - 65) <= 5u )
  {
    v7 = v6 - 55;
LABEL_8:
    v4 = 16 * v4 + v7;
    goto LABEL_9;
  }
  if ( (unsigned __int16)(v6 - 97) <= 5u )
  {
    v7 = v6 - 87;
    goto LABEL_8;
  }
  v2 = -2147024809;
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
LABEL_12:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
