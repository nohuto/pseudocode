/*
 * XREFs of ?Base64EncodeEx@?$CStringConvertT@K@@SAJPEBEKKPEAGPEAK@Z @ 0x180075C60
 * Callers:
 *     ?Base64Encode@?$CStringConvertT@K@@SAJPEBXKKPEAPEAG@Z @ 0x180075B90 (-Base64Encode@-$CStringConvertT@K@@SAJPEBXKKPEAPEAG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CStringConvertT<unsigned long>::Base64EncodeEx(
        unsigned __int8 *a1,
        unsigned int a2,
        __int64 a3,
        _WORD *a4,
        _DWORD *a5)
{
  unsigned int v6; // ebp
  unsigned __int8 *v7; // r15
  __int64 v8; // rcx
  unsigned int v9; // ebx
  unsigned int v10; // edi
  bool v11; // cf
  unsigned int v12; // edx
  __int64 v13; // r14
  bool v14; // cf
  _WORD *v15; // r9
  _WORD *v16; // r8
  unsigned __int8 v17; // r11
  unsigned __int8 v18; // dl
  unsigned __int8 v19; // cl
  __int16 v20; // ax
  __int16 v21; // cx

  v6 = a2;
  v7 = a1;
  if ( a1 && a5 )
  {
    v10 = a2 + 2;
    v11 = a2 + 2 < a2;
    if ( a2 + 2 < a2 )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942934LL);
      v11 = v10 < v6;
    }
    v9 = v11 ? 0x80070216 : 0;
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
    if ( v10 < v6 )
      goto LABEL_9;
    v9 = 0;
    v12 = v10 / 3;
    if ( v10 / 3 )
    {
      if ( (4 * v12) >> 2 == v12 )
      {
        v10 = 4 * v12;
      }
      else
      {
        v9 = -2147024362;
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942934LL);
      }
    }
    else
    {
      v10 = 0;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
    if ( (v9 & 0x80000000) != 0 )
      goto LABEL_9;
    v13 = v10 + 1;
    if ( !a4 )
    {
      if ( (unsigned int)v13 < v10 )
      {
        v9 = -2147024362;
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942934LL);
      }
      else
      {
        *a5 = v13;
        v9 = 0;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
      if ( (v9 & 0x80000000) == 0 )
      {
        v9 = 0;
        goto LABEL_43;
      }
      goto LABEL_9;
    }
    v14 = (unsigned int)v13 < v10;
    if ( (unsigned int)v13 < v10 )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942934LL);
      v14 = (unsigned int)v13 < v10;
    }
    v9 = v14 ? 0x80070216 : 0;
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
    if ( (unsigned int)v13 < v10 )
    {
LABEL_9:
      v8 = v9;
      goto LABEL_4;
    }
    if ( *a5 < (unsigned int)v13 )
    {
      v9 = -2147024774;
      goto LABEL_9;
    }
    v15 = &a4[v13];
    if ( (int)v6 <= 0 )
    {
LABEL_41:
      if ( a4 < v15 )
      {
        *a4 = 0;
        *a5 = v13;
        goto LABEL_43;
      }
    }
    else
    {
      v16 = a4 + 3;
      while ( 1 )
      {
        v17 = *v7;
        v18 = 0;
        ++v7;
        if ( v6 <= 1 )
        {
          v19 = 0;
        }
        else
        {
          v19 = *v7++;
          if ( v6 > 2 )
            v18 = *v7++;
        }
        if ( v16 >= v15 )
          break;
        *a4 = (unsigned __int8)CStringConvertT<unsigned long>::g_pB64Encode[(unsigned __int64)v17 >> 2];
        a4[1] = (unsigned __int8)CStringConvertT<unsigned long>::g_pB64Encode[((v19 >> 4) | (unsigned __int8)(16 * v17)) & 0x3F];
        if ( v6 <= 1 )
          v20 = 61;
        else
          v20 = (unsigned __int8)CStringConvertT<unsigned long>::g_pB64Encode[((v18 >> 6) | (unsigned __int8)(4 * v19)) & 0x3F];
        a4[2] = v20;
        if ( v6 <= 2 )
          v21 = 61;
        else
          v21 = (unsigned __int8)CStringConvertT<unsigned long>::g_pB64Encode[v18 & 0x3F];
        a4[3] = v21;
        v16 += 4;
        a4 += 4;
        v6 -= 3;
        if ( (int)v6 <= 0 )
          goto LABEL_41;
      }
    }
    v8 = 2147549183LL;
  }
  else
  {
    v8 = 2147942487LL;
  }
  v9 = v8;
LABEL_4:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
LABEL_43:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  return v9;
}
