/*
 * XREFs of sub_18040A918 @ 0x18040A918
 * Callers:
 *     sub_1800281D8 @ 0x1800281D8 (sub_1800281D8.c)
 *     sub_1804097B0 @ 0x1804097B0 (sub_1804097B0.c)
 * Callees:
 *     sub_180409220 @ 0x180409220 (sub_180409220.c)
 *     sub_180409DA4 @ 0x180409DA4 (sub_180409DA4.c)
 *     sub_18040A2A0 @ 0x18040A2A0 (sub_18040A2A0.c)
 */

__int64 __fastcall sub_18040A918(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  __int64 result; // rax
  int v10; // ecx
  int v11; // eax
  int v12; // r8d
  struct DirectUI::Element *v13; // [rsp+20h] [rbp-18h] BYREF

  result = sub_18040A2A0((DirectUI::Element *)a1, &v13);
  if ( (int)result >= 0 )
  {
    v10 = *(_DWORD *)(a1 + 304);
    if ( !v10 || (v11 = 8, *(_DWORD *)(a1 + 284)) )
      v11 = 0;
    v12 = v11 | 0x10;
    if ( !v10 )
      v12 = v11;
    result = sub_180409220((__int64)v13, a2, (a4 != 0 ? 2 : 0) | (a3 != 0) | (unsigned int)v12);
    if ( a5 && (_DWORD)result == 1 )
      result = 0LL;
    if ( !(_DWORD)result )
      return sub_180409DA4(a1, (__int64)v13, *(_QWORD *)(a1 + 296));
  }
  return result;
}
