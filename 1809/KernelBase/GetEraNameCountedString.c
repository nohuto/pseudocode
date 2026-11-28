/*
 * XREFs of GetEraNameCountedString @ 0x1800C4980
 * Callers:
 *     GetCalendarInfoWorker @ 0x180035F80 (GetCalendarInfoWorker.c)
 *     Internal_EnumCalendarInfo @ 0x18003DA60 (Internal_EnumCalendarInfo.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180035530 (GetNamedLocaleHashNode.c)
 *     GetStringFromArrayInPool @ 0x18003D1F4 (GetStringFromArrayInPool.c)
 */

__int64 __fastcall GetEraNameCountedString(int a1, __int64 a2, int a3, int a4)
{
  unsigned __int16 v5; // ax
  __int16 *v6; // rdx
  unsigned int v7; // edx
  unsigned int *NamedLocaleHashNode; // rax
  __int16 v9; // ax
  __int64 v11; // [rsp+20h] [rbp-18h]

  if ( a1 == 3 )
  {
    if ( gpapsJapaneseEraItems )
    {
      v5 = *(_WORD *)gpapsJapaneseEraItems - a3 + 1;
      switch ( a4 )
      {
        case 4:
          return *(_QWORD *)(*(_QWORD *)(gpapsJapaneseEraItems + 8LL * v5) + 16LL);
        case 57:
          return *(_QWORD *)(*(_QWORD *)(gpapsJapaneseEraItems + 8LL * v5) + 24LL);
        case 59:
          return *(_QWORD *)(*(_QWORD *)(gpapsJapaneseEraItems + 8LL * v5) + 32LL);
        case 60:
          return *(_QWORD *)(*(_QWORD *)(gpapsJapaneseEraItems + 8LL * v5) + 40LL);
      }
      return v11;
    }
    goto LABEL_13;
  }
  if ( a1 != 4 )
  {
LABEL_13:
    if ( a4 == 57 )
      v7 = *(_DWORD *)(a2 + 48);
    else
      v7 = *(_DWORD *)(a2 + 16);
    return GetStringFromArrayInPool(qword_1802684A0, v7, a3 - 1);
  }
  NamedLocaleHashNode = GetNamedLocaleHashNode((char *)L"zh-TW", 0);
  v6 = (__int16 *)(*((_QWORD *)NamedLocaleHashNode + 7)
                 + 2LL * *(unsigned int *)(*((_QWORD *)NamedLocaleHashNode + 6) + 148LL));
  if ( a4 == 57 && *v6 == 4 )
  {
    word_180269220 = 2;
    word_180269222 = v6[3];
    v9 = v6[4];
    v6 = &word_180269220;
    word_180269224 = v9;
    word_180269226 = 0;
  }
  return (__int64)v6;
}
