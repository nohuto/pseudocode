/*
 * XREFs of MapFullKana @ 0x18007DF1C
 * Callers:
 *     MapKanaWidth @ 0x18007DDB8 (MapKanaWidth.c)
 * Callees:
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     GetHiragana @ 0x1800CB1EC (GetHiragana.c)
 *     GetKatakana @ 0x1800CB21C (GetKatakana.c)
 */

__int64 __fastcall MapFullKana(unsigned __int16 *a1, int a2, _BYTE *a3, int a4, int a5)
{
  unsigned __int16 *v5; // rsi
  unsigned __int64 v7; // r15
  WCHAR *v8; // rbx
  WCHAR *v9; // r13
  WCHAR **v10; // r14
  unsigned int v11; // r9d
  WCHAR *v12; // rdi
  WCHAR v13; // ax
  __int64 v14; // rdi
  __int64 v15; // rax
  __int64 v17; // rcx
  WCHAR Hiragana; // ax
  WCHAR SourceString; // [rsp+30h] [rbp-40h] BYREF
  WCHAR v20; // [rsp+32h] [rbp-3Eh]
  LONG DestinationStringLength; // [rsp+34h] [rbp-3Ch] BYREF
  WCHAR DestinationString[4]; // [rsp+38h] [rbp-38h] BYREF
  WCHAR *v23; // [rsp+40h] [rbp-30h] BYREF
  _BYTE *v24; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v25[12]; // [rsp+50h] [rbp-20h] BYREF
  char v26; // [rsp+5Ch] [rbp-14h] BYREF

  v5 = a1;
  v24 = a3;
  v7 = (unsigned __int64)&a1[a2];
  if ( a4 )
  {
    v8 = (WCHAR *)a3;
    v9 = (WCHAR *)&a3[2 * a4];
    v10 = &v23;
  }
  else
  {
    a3 = v25;
    v24 = v25;
    v8 = (WCHAR *)v25;
    v9 = (WCHAR *)&v26;
    v10 = (WCHAR **)&v24;
  }
  v23 = v8;
  if ( (unsigned __int64)a1 < v7 )
  {
    while ( v8 < v9 )
    {
      v11 = *v5;
      v12 = v5 + 1;
      *v8 = v11;
      v13 = v11
          + *(_WORD *)(qword_1802684D0
                     + 2
                     * ((v11 & 0xF)
                      + (unsigned __int64)*(unsigned __int16 *)(qword_1802684D0
                                                              + 2LL
                                                              * (((unsigned __int8)v11 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(qword_1802684D0 + 2 * ((unsigned __int64)v11 >> 8))))));
      *v8 = v13;
      if ( (unsigned __int64)(v5 + 1) < v7 )
      {
        while ( 1 )
        {
          SourceString = v13;
          v20 = *v12;
          DestinationStringLength = 2;
          v20 += *(_WORD *)(qword_1802684D0
                          + 2
                          * ((v20 & 0xF)
                           + (unsigned __int64)*(unsigned __int16 *)(qword_1802684D0
                                                                   + 2LL
                                                                   * (((unsigned __int8)v20 >> 4)
                                                                    + (unsigned int)*(unsigned __int16 *)(qword_1802684D0 + 2 * ((unsigned __int64)v20 >> 8))))));
          if ( RtlNormalizeString(5u, &SourceString, 2, DestinationString, &DestinationStringLength) < 0
            || DestinationStringLength != 1 )
          {
            break;
          }
          v13 = DestinationString[0];
          v20 = DestinationString[0];
          if ( DestinationString[0] )
          {
            ++v12;
            *v8 = DestinationString[0];
            if ( (unsigned __int64)v12 < v7 )
              continue;
          }
          goto LABEL_22;
        }
        v20 = 0;
LABEL_22:
        v14 = v12 - v5;
      }
      else
      {
        LODWORD(v14) = 1;
      }
      v5 += (int)v14;
      if ( a5 )
      {
        v17 = *v8;
        if ( (a5 & 0x100000) != 0 )
          Hiragana = GetHiragana(v17);
        else
          Hiragana = GetKatakana(v17);
        *v8 = Hiragana;
      }
      ++*v10;
      if ( (unsigned __int64)v5 >= v7 )
        break;
      v8 = v23;
    }
    a3 = v24;
  }
  if ( !a4 )
  {
    v15 = (char *)*v10 - v25;
    return v15 >> 1;
  }
  if ( (unsigned __int64)v5 >= v7 )
  {
    v15 = (char *)*v10 - a3;
    return v15 >> 1;
  }
  SetLastError_0(0x7Au);
  return 0LL;
}
