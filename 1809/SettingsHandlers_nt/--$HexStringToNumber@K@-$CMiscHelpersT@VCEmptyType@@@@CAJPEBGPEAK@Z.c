/*
 * XREFs of ??$HexStringToNumber@K@?$CMiscHelpersT@VCEmptyType@@@@CAJPEBGPEAK@Z @ 0x1800DB738
 * Callers:
 *     ?DecodeGuid@?$CMiscHelpersT@VCEmptyType@@@@CAJPEBGPEAU_GUID@@@Z @ 0x1800DB88C (-DecodeGuid@-$CMiscHelpersT@VCEmptyType@@@@CAJPEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800D24AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800D674C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CMiscHelpersT<CEmptyType>::HexStringToNumber<unsigned long>(unsigned __int16 *a1, int *a2)
{
  unsigned int v2; // ebx
  int v3; // r8d
  unsigned int v4; // r11d
  unsigned __int16 v5; // r9
  char v6; // r10
  unsigned __int8 v7; // r10

  v2 = 0;
  v3 = 0;
  v4 = 0;
  while ( 1 )
  {
    v5 = *a1;
    v6 = *a1;
    if ( *a1 < 0x30u || v5 > 0x39u )
      break;
    v7 = v6 - 48;
LABEL_9:
    ++v4;
    ++a1;
    v3 = v7 + 16 * v3;
    if ( v4 >= 8 )
    {
      *a2 = v3;
      goto LABEL_12;
    }
  }
  if ( (unsigned __int16)(v5 - 65) <= 5u )
  {
    v7 = v6 - 55;
    goto LABEL_9;
  }
  if ( (unsigned __int16)(v5 - 97) <= 5u )
  {
    v7 = v6 - 87;
    goto LABEL_9;
  }
  v2 = -2147024809;
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
LABEL_12:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
