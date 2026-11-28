/*
 * XREFs of ?GetProductKeyDigits@?$CProductKeyUtilsT@VCEmptyType@@@@CAJPEBGIPEAEIPEAH@Z @ 0x18007732C
 * Callers:
 *     ?BinaryEncode@?$CProductKeyUtilsT@VCEmptyType@@@@SAJPEBGPEAEKPEAH@Z @ 0x180077230 (-BinaryEncode@-$CProductKeyUtilsT@VCEmptyType@@@@SAJPEBGPEAEKPEAH@Z.c)
 * Callees:
 *     memmove_0 @ 0x180019256 (memmove_0.c)
 *     ?PkeyChar24ToDigit@?$CProductKeyUtilsT@VCEmptyType@@@@CAHG@Z @ 0x180077574 (-PkeyChar24ToDigit@-$CProductKeyUtilsT@VCEmptyType@@@@CAHG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CProductKeyUtilsT<CEmptyType>::GetProductKeyDigits(
        _WORD *a1,
        __int64 a2,
        _BYTE *a3,
        __int64 a4,
        int *a5)
{
  unsigned int v5; // ebx
  int v7; // r14d
  unsigned int v8; // ebp
  unsigned int v9; // esi
  unsigned int v10; // edi
  unsigned int v12; // eax
  int v13; // eax

  v5 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  while ( v10 < 0x19 )
  {
    if ( ((*a1 - 78) & 0xFFDF) != 0 )
    {
      v12 = CProductKeyUtilsT<CEmptyType>::PkeyChar24ToDigit((unsigned __int16)*a1);
      if ( v12 >= 0x18 )
      {
        if ( v12 != 24 )
          break;
        if ( v9 > 0x17 )
          break;
        v13 = 8521760;
        if ( !_bittest(&v13, v9) || v8 >= 4 )
          break;
        ++v8;
        goto LABEL_15;
      }
      a3[v10] = v12;
    }
    else
    {
      if ( v7 || v10 >= 0x18 )
        break;
      v7 = 1;
      memmove_0(a3 + 1, a3, v10);
      *a3 = v10;
    }
    ++v10;
LABEL_15:
    ++v9;
    ++a1;
    if ( v9 >= 0x1D )
    {
      if ( v8 == 4 && v10 == 25 )
      {
        *a5 = v7;
        goto LABEL_20;
      }
      break;
    }
  }
  v5 = -2147217327;
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147749969LL);
LABEL_20:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  return v5;
}
