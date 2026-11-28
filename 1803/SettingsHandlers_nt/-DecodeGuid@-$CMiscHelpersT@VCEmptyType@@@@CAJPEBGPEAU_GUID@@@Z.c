/*
 * XREFs of ?DecodeGuid@?$CMiscHelpersT@VCEmptyType@@@@CAJPEBGPEAU_GUID@@@Z @ 0x1800CFD44
 * Callers:
 *     ?StringToGuid@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAU_GUID@@@Z @ 0x1800D08F0 (-StringToGuid@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??$HexStringToNumber@E@?$CMiscHelpersT@VCEmptyType@@@@CAJPEBGPEAE@Z @ 0x1800CFAF0 (--$HexStringToNumber@E@-$CMiscHelpersT@VCEmptyType@@@@CAJPEBGPEAE@Z.c)
 *     ??$HexStringToNumber@G@?$CMiscHelpersT@VCEmptyType@@@@CAJPEBGPEAG@Z @ 0x1800CFB78 (--$HexStringToNumber@G@-$CMiscHelpersT@VCEmptyType@@@@CAJPEBGPEAG@Z.c)
 *     ??$HexStringToNumber@K@?$CMiscHelpersT@VCEmptyType@@@@CAJPEBGPEAK@Z @ 0x1800CFBFC (--$HexStringToNumber@K@-$CMiscHelpersT@VCEmptyType@@@@CAJPEBGPEAK@Z.c)
 */

__int64 __fastcall CMiscHelpersT<CEmptyType>::DecodeGuid(unsigned __int16 *a1, _OWORD *a2)
{
  int v4; // ecx
  unsigned int v5; // ebx
  int v6; // eax
  __int128 v8; // [rsp+20h] [rbp-10h] BYREF

  if ( a1[8] == 45 && a1[13] == 45 && a1[18] == 45 && a1[23] == 45 )
  {
    v6 = CMiscHelpersT<CEmptyType>::HexStringToNumber<unsigned long>(a1, (int *)&v8);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v6 = CMiscHelpersT<CEmptyType>::HexStringToNumber<unsigned short>(a1 + 9, (_WORD *)&v8 + 2);
      v5 = v6;
      if ( v6 >= 0 )
      {
        v6 = CMiscHelpersT<CEmptyType>::HexStringToNumber<unsigned short>(a1 + 14, (_WORD *)&v8 + 3);
        v5 = v6;
        if ( v6 >= 0 )
        {
          v6 = CMiscHelpersT<CEmptyType>::HexStringToNumber<unsigned char>(a1 + 19, (_BYTE *)&v8 + 8);
          v5 = v6;
          if ( v6 >= 0 )
          {
            v6 = CMiscHelpersT<CEmptyType>::HexStringToNumber<unsigned char>(a1 + 21, (_BYTE *)&v8 + 9);
            v5 = v6;
            if ( v6 >= 0 )
            {
              v6 = CMiscHelpersT<CEmptyType>::HexStringToNumber<unsigned char>(a1 + 24, (_BYTE *)&v8 + 10);
              v5 = v6;
              if ( v6 >= 0 )
              {
                v6 = CMiscHelpersT<CEmptyType>::HexStringToNumber<unsigned char>(a1 + 26, (_BYTE *)&v8 + 11);
                v5 = v6;
                if ( v6 >= 0 )
                {
                  v6 = CMiscHelpersT<CEmptyType>::HexStringToNumber<unsigned char>(a1 + 28, (_BYTE *)&v8 + 12);
                  v5 = v6;
                  if ( v6 >= 0 )
                  {
                    v6 = CMiscHelpersT<CEmptyType>::HexStringToNumber<unsigned char>(a1 + 30, (_BYTE *)&v8 + 13);
                    v5 = v6;
                    if ( v6 >= 0 )
                    {
                      v6 = CMiscHelpersT<CEmptyType>::HexStringToNumber<unsigned char>(a1 + 32, (_BYTE *)&v8 + 14);
                      v5 = v6;
                      if ( v6 >= 0 )
                      {
                        v6 = CMiscHelpersT<CEmptyType>::HexStringToNumber<unsigned char>(a1 + 34, (_BYTE *)&v8 + 15);
                        v5 = v6;
                        if ( v6 >= 0 )
                        {
                          *a2 = v8;
                          goto LABEL_20;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    v4 = v6;
  }
  else
  {
    v4 = -2147024809;
    v5 = -2147024809;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
LABEL_20:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  return v5;
}
