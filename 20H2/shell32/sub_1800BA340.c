/*
 * XREFs of sub_1800BA340 @ 0x1800BA340
 * Callers:
 *     sub_18038C3F0 @ 0x18038C3F0 (sub_18038C3F0.c)
 *     sub_18038C708 @ 0x18038C708 (sub_18038C708.c)
 *     sub_18038C810 @ 0x18038C810 (sub_18038C810.c)
 * Callees:
 *     sub_1800BA3E4 @ 0x1800BA3E4 (sub_1800BA3E4.c)
 */

__int64 __fastcall sub_1800BA340(__int64 a1, __int64 a2, unsigned int a3, void **a4)
{
  __int64 v6; // r8
  int v7; // eax
  int v8; // ecx
  __int64 v10; // rax
  void *that; // [rsp+48h] [rbp+20h] BYREF

  if ( a4 )
    *a4 = 0LL;
  v6 = 0xFFFFFFFFLL;
  if ( a3 != -2147483647 )
    v6 = a3;
  if ( !(_DWORD)v6 && (v10 = *(_QWORD *)(a1 + 40)) != 0 && *(_DWORD *)(v10 + 36) == 3 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v7 = sub_1800BA3E4(a1, a2, v6, &that);
    v8 = v7;
    if ( a3 == -2147483647 && v7 >= 0 )
    {
      if ( *((_DWORD *)that + 9) != 3 )
        v7 = -2147467259;
      v8 = v7;
    }
    if ( a4 && v8 >= 0 )
      return (unsigned int)QISearch(that, &stru_18059B1B0, &stru_1805FBDE8, a4);
  }
  return (unsigned int)v8;
}
