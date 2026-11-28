/*
 * XREFs of MapHalfKana @ 0x18006E4BC
 * Callers:
 *     MapKanaWidth @ 0x18006E448 (MapKanaWidth.c)
 * Callees:
 *     NormalizeWrapper @ 0x1800043A0 (NormalizeWrapper.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     GetHiragana @ 0x1800B4364 (GetHiragana.c)
 *     GetKatakana @ 0x1800B4390 (GetKatakana.c)
 */

__int64 __fastcall MapHalfKana(unsigned __int16 *a1, int a2, _WORD *a3, int a4, int a5)
{
  unsigned __int64 v5; // r14
  unsigned int v6; // esi
  _WORD *v8; // rbx
  unsigned __int16 *v9; // rdi
  unsigned __int64 v10; // r15
  __int64 v11; // r10
  unsigned __int16 v12; // r8
  int v13; // r9d
  WCHAR v14; // cx
  unsigned __int16 v16; // ax
  __int16 v17; // r9
  WCHAR v18; // [rsp+68h] [rbp+10h] BYREF
  WCHAR v19; // [rsp+78h] [rbp+20h] BYREF
  __int16 v20; // [rsp+7Ah] [rbp+22h]

  v5 = 0LL;
  v6 = 0;
  v8 = a3;
  v9 = a1;
  v10 = (unsigned __int64)&a1[a2];
  if ( a4 )
    v5 = (unsigned __int64)&a3[a4];
  if ( (unsigned __int64)a1 >= v10 )
    return v6;
  v11 = qword_18023F568;
  while ( 1 )
  {
    v12 = *v9;
    if ( a5 )
    {
      v16 = (a5 & 0x100000) != 0 ? GetHiragana(v12) : GetKatakana(v12);
      v12 = v16;
    }
    else
    {
      v13 = 0;
    }
    v14 = v12
        + *(_WORD *)(v11
                   + 2LL
                   * ((v12 & 0xF)
                    + (unsigned int)*(unsigned __int16 *)(v11
                                                        + 2LL
                                                        * (((unsigned __int8)v12 >> 4)
                                                         + (unsigned int)*(unsigned __int16 *)(v11 + 2LL * HIBYTE(v12))))));
    v18 = v14;
    if ( !v13 && v12 == v14 && (unsigned __int16)(v12 - 12449) <= 0x5Du )
      break;
LABEL_10:
    if ( a4 )
    {
      if ( (unsigned __int64)v8 >= v5 )
        goto LABEL_26;
      *v8++ = v18;
      v11 = qword_18023F568;
    }
    ++v6;
    if ( (unsigned __int64)++v9 >= v10 )
      return v6;
  }
  if ( (unsigned int)NormalizeWrapper(2u, &v18, 1, &v19, 2) != 2 )
  {
    v11 = qword_18023F568;
    goto LABEL_10;
  }
  if ( !a4 )
  {
    v11 = qword_18023F568;
    goto LABEL_24;
  }
  if ( (unsigned __int64)v8 < v5 )
  {
    v17 = v20;
    *v8 = v19
        + *(_WORD *)(qword_18023F568
                   + 2LL
                   * ((v19 & 0xF)
                    + (unsigned int)*(unsigned __int16 *)(qword_18023F568
                                                        + 2LL
                                                        * (((unsigned __int8)v19 >> 4)
                                                         + (unsigned int)*(unsigned __int16 *)(qword_18023F568
                                                                                             + 2LL * HIBYTE(v19))))));
    v11 = qword_18023F568;
    ++v8;
    v18 = v17
        + *(_WORD *)(qword_18023F568
                   + 2LL
                   * ((v17 & 0xF)
                    + (unsigned int)*(unsigned __int16 *)(qword_18023F568
                                                        + 2LL
                                                        * (((unsigned __int8)v17 >> 4)
                                                         + (unsigned int)*(unsigned __int16 *)(qword_18023F568
                                                                                             + 2LL * HIBYTE(v17))))));
LABEL_24:
    ++v6;
    goto LABEL_10;
  }
LABEL_26:
  SetLastError_0(0x7Au);
  return 0LL;
}
