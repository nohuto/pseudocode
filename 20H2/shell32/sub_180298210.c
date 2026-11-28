/*
 * XREFs of sub_180298210 @ 0x180298210
 * Callers:
 *     sub_180321930 @ 0x180321930 (sub_180321930.c)
 *     sub_180459100 @ 0x180459100 (sub_180459100.c)
 * Callees:
 *     sub_180233070 @ 0x180233070 (sub_180233070.c)
 *     sub_180297638 @ 0x180297638 (sub_180297638.c)
 *     sub_180297B80 @ 0x180297B80 (sub_180297B80.c)
 *     sub_180297DB8 @ 0x180297DB8 (sub_180297DB8.c)
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_2 @ 0x1802983F4 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_2.c)
 */

__int64 __fastcall sub_180298210(__int64 a1, __int64 a2)
{
  __int16 v4; // ax
  __int64 result; // rax
  bool v6; // [rsp+38h] [rbp+10h] BYREF

  if ( (*(_BYTE *)(a2 + 24) & 1) != 0 )
  {
    v4 = *(_WORD *)a2;
    if ( *(_WORD *)a2 == 15 || v4 == word_1806D54B2 || v4 == word_1806D54C8 )
    {
      result = 0LL;
      goto LABEL_18;
    }
    if ( v4 == word_1806D54F6 )
    {
      if ( (unsigned int)EdpGetIsManaged(a1) )
      {
        UnDecorator::getZName(a1);
        return 0LL;
      }
      goto LABEL_19;
    }
    if ( v4 == word_1806D6908 )
    {
      result = sub_180297638(a1, 0LL);
      goto LABEL_18;
    }
    if ( v4 == word_1806D54B4 )
    {
      result = sub_180297B80(a1, 0LL);
      goto LABEL_18;
    }
    if ( v4 == word_1806D54CA )
    {
      result = sub_180297DB8(a1, 0LL, &v6);
      if ( (int)result >= 0 )
      {
        if ( !v6 )
          return 0LL;
        goto LABEL_19;
      }
LABEL_18:
      if ( (_DWORD)result != 1 )
        return result;
    }
  }
LABEL_19:
  if ( (*(_BYTE *)(a2 + 24) & 4) == 0 || *(_WORD *)a2 != word_1806D54B6 )
    return sub_180233070(a1, a2);
  result = sub_180297DB8(a1, 0LL, &v6);
  if ( (int)result >= 0 )
    return v6;
  return result;
}
