/*
 * XREFs of sub_180543310 @ 0x180543310
 * Callers:
 *     <none>
 * Callees:
 *     sub_18051C278 @ 0x18051C278 (sub_18051C278.c)
 *     sub_1805434B8 @ 0x1805434B8 (sub_1805434B8.c)
 *     sub_180543610 @ 0x180543610 (sub_180543610.c)
 *     sub_18054368C @ 0x18054368C (sub_18054368C.c)
 */

__int64 __fastcall sub_180543310(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // ebx
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d

  v5 = 1;
  v6 = a3 - 6;
  if ( v6 )
  {
    v7 = v6 - 2;
    if ( !v7 )
      return (unsigned int)sub_1805434B8(a1, a2, a4, a5);
    v8 = v7 - 1;
    if ( !v8 )
      return (unsigned int)sub_18051C278(*(IUnknown **)(a2 + 64), *(_QWORD *)(a2 + 56), *(IUnknown **)(a1 + 40), 0);
    if ( v8 == 36 )
      return (unsigned int)sub_18054368C(a1, a2, a4, a5);
  }
  else
  {
    v5 = 0;
    if ( *(_DWORD *)(a2 + 32) == -1 && (*(_BYTE *)a5 & 2) != 0 && (unsigned int)sub_180543610(a1, *(_QWORD *)(a2 + 56)) )
      *(_DWORD *)(a5 + 8) |= 0x80u;
  }
  return v5;
}
