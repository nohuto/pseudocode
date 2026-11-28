/*
 * XREFs of sub_18006AAE4 @ 0x18006AAE4
 * Callers:
 *     sub_18006B514 @ 0x18006B514 (sub_18006B514.c)
 *     sub_18006D294 @ 0x18006D294 (sub_18006D294.c)
 *     sub_180128AAC @ 0x180128AAC (sub_180128AAC.c)
 * Callees:
 *     sub_18006AB78 @ 0x18006AB78 (sub_18006AB78.c)
 *     sub_1800C68B4 @ 0x1800C68B4 (sub_1800C68B4.c)
 */

unsigned int __fastcall sub_18006AAE4(__int64 a1, int a2)
{
  __int64 v3; // rcx
  unsigned int v4; // r9d
  unsigned int v5; // ebx
  unsigned int result; // eax
  __int64 v7; // rcx
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_DWORD *)(a1 + 872) )
    return 0;
  if ( (unsigned __int8)sub_18006AB78(a1) )
  {
    v5 = (unsigned int)(24576 / *(_DWORD *)(v3 + 796)) >> 1;
    if ( v4 > v5 )
      v4 = v5 + MulDiv(24576 / *(_DWORD *)(v3 + 796) - v5, v4 - v5, 256 - v5);
    result = MulDiv(v4, a2, 96);
    if ( result > 0x100 )
      return 256;
  }
  else
  {
    v7 = *(_QWORD *)(v3 + 840);
    v8 = v4;
    sub_1800C68B4(v7, &v8);
    return v8;
  }
  return result;
}
