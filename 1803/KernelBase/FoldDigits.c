/*
 * XREFs of FoldDigits @ 0x1800B2024
 * Callers:
 *     FoldStringW @ 0x1800042D0 (FoldStringW.c)
 * Callees:
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     GetAsciiDigit @ 0x1800B2314 (GetAsciiDigit.c)
 */

__int64 __fastcall FoldDigits(__int64 a1, int a2, __int64 a3, int a4)
{
  __int64 v4; // rbp
  int v6; // r10d
  DWORD v9; // ecx
  int v10; // ebx
  unsigned int v11; // edi
  __int64 v12; // r11
  unsigned __int16 *v13; // r15
  __int64 v14; // rsi
  __int64 v15; // rdx
  unsigned __int16 v16; // r8
  int v17; // eax
  int v18; // ecx
  __int16 AsciiDigit; // ax

  v4 = a4;
  v6 = a2;
  if ( a4 <= 0 )
    return (unsigned int)a2;
  if ( a2 < 0 )
  {
    v9 = 87;
LABEL_5:
    SetLastError_0(v9);
    return 0LL;
  }
  if ( a2 > a4 )
  {
    v9 = 122;
    goto LABEL_5;
  }
  v10 = 0;
  v11 = 0;
  if ( a2 > 0 )
  {
    v12 = 0LL;
    v13 = (unsigned __int16 *)(a1 + 2);
    v14 = 0LL;
    while ( 1 )
    {
      if ( v12 >= v4 )
        return v11;
      v15 = *(unsigned __int16 *)(a1 + 2 * v14);
      if ( (unsigned __int16)(v15 + 9216) <= 0x3FFu )
      {
LABEL_35:
        *(_WORD *)(a3 + 2 * v12) = v15;
        goto LABEL_33;
      }
      if ( (unsigned __int16)(v15 + 10240) > 0x3FFu )
        goto LABEL_31;
      if ( v10 >= v6 + 1 )
        goto LABEL_35;
      v16 = *v13;
      if ( (unsigned __int16)(*v13 + 9216) > 0x3FFu )
        goto LABEL_35;
      if ( (unsigned __int16)v15 != 55296 )
        break;
      if ( (unsigned __int16)(v16 + 8953) > 8u && (unsigned __int16)(v16 + 8416) > 1u )
        goto LABEL_18;
      v17 = 1;
LABEL_28:
      v18 = v10 + 1;
      if ( !v17 )
      {
LABEL_20:
        *(_WORD *)(a3 + 2 * v12) = v15;
        if ( v18 >= v6 || (int)(v11 + 1) >= (int)v4 )
          goto LABEL_33;
        ++v13;
        ++v11;
        AsciiDigit = *(_WORD *)(a1 + 2 * (v14 + 1));
        ++v12;
        v10 = v18;
        ++v14;
        goto LABEL_32;
      }
LABEL_29:
      if ( v18 < v6 )
      {
        v10 = v18;
        ++v14;
        ++v13;
        v15 = v16;
LABEL_31:
        AsciiDigit = GetAsciiDigit(qword_18023F560, v15);
LABEL_32:
        *(_WORD *)(a3 + 2 * v12) = AsciiDigit;
      }
LABEL_33:
      ++v13;
      ++v10;
      ++v14;
      ++v11;
      ++v12;
      if ( v10 >= v6 )
        return v11;
    }
    if ( (unsigned __int16)v15 == 55297 )
    {
      v18 = v10 + 1;
      if ( (unsigned __int16)(v16 + 9056) > 9u )
        goto LABEL_20;
      goto LABEL_29;
    }
    if ( (unsigned __int16)v15 == 55349 )
    {
      v18 = v10 + 1;
      if ( v16 < 0xDFCEu )
        goto LABEL_20;
      goto LABEL_29;
    }
LABEL_18:
    v17 = 0;
    goto LABEL_28;
  }
  return v11;
}
