/*
 * XREFs of sub_140057780 @ 0x140057780
 * Callers:
 *     sub_140057990 @ 0x140057990 (sub_140057990.c)
 *     sub_140057D60 @ 0x140057D60 (sub_140057D60.c)
 *     sub_140058400 @ 0x140058400 (sub_140058400.c)
 * Callees:
 *     sub_140019BDC @ 0x140019BDC (sub_140019BDC.c)
 *     sub_14001F2B0 @ 0x14001F2B0 (sub_14001F2B0.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140057484 @ 0x140057484 (sub_140057484.c)
 *     sub_140059938 @ 0x140059938 (sub_140059938.c)
 *     sub_14006CE54 @ 0x14006CE54 (sub_14006CE54.c)
 */

__int64 __fastcall sub_140057780(__int64 *a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // [rsp+20h] [rbp-18h]

  if ( a2 && (result = sub_14006CE54(a1[3], 0LL), (_DWORD)result) )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      return sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xCu, (__int64)&unk_1400918B0, result);
    }
  }
  else
  {
    v5 = sub_140057484(*a1, 0, 0LL);
    result = sub_14001F2B0(v5, a2 != 0 ? 6 : 10, 0LL, 0LL, v7, 0LL);
    if ( (_DWORD)result
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 3u )
    {
      result = sub_140059938(*((_QWORD *)off_1400A5178 + 2), 13LL, v6, a2, result);
    }
    if ( a2 )
      return sub_140019BDC();
  }
  return result;
}
