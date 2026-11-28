/*
 * XREFs of sub_180331EDC @ 0x180331EDC
 * Callers:
 *     sub_18032F900 @ 0x18032F900 (sub_18032F900.c)
 *     sub_18032FB50 @ 0x18032FB50 (sub_18032FB50.c)
 *     sub_180335E9C @ 0x180335E9C (sub_180335E9C.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_180331F84 @ 0x180331F84 (sub_180331F84.c)
 */

__int64 __fastcall sub_180331EDC(__int64 a1, char **a2, _DWORD *a3)
{
  int v6; // eax
  __int64 v7; // rcx
  int v8; // ebx
  int v9; // esi
  int v10; // ebp
  __int64 v12; // [rsp+20h] [rbp-28h]
  int v13; // [rsp+58h] [rbp+10h] BYREF
  int v14; // [rsp+5Ch] [rbp+14h]

  *a2 = 0LL;
  v6 = sub_180331F84(a1, &v13, 0LL);
  v8 = v13;
  v9 = v6;
  v10 = v14;
  if ( v6 >= 0 )
  {
    v9 = sub_180062A10(v7, v13, (const WCHAR *)(*(_QWORD *)(a1 + 624) + 2LL * v13), v14 - v13, v12, a2);
    if ( v9 >= 0 )
      StrTrimW((PWSTR)*a2, L" \t");
  }
  if ( a3 )
  {
    *a3 = v8;
    a3[1] = v10;
  }
  return (unsigned int)v9;
}
