/*
 * XREFs of sub_1800E3D4C @ 0x1800E3D4C
 * Callers:
 *     sub_1800E1118 @ 0x1800E1118 (sub_1800E1118.c)
 *     sub_1800E3A44 @ 0x1800E3A44 (sub_1800E3A44.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800E3E0C @ 0x1800E3E0C (sub_1800E3E0C.c)
 *     sub_1800E3EF8 @ 0x1800E3EF8 (sub_1800E3EF8.c)
 */

__int64 __fastcall sub_1800E3D4C(__int64 a1, const WCHAR *a2, __int64 a3)
{
  PWSTR v5; // rax
  __int64 v6; // rcx
  PWSTR v7; // rbx
  unsigned int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rcx
  _WORD *v11; // rsi
  int v12; // eax
  __int64 v13; // rcx

  v5 = StrChrW_0(a2, 0x2Cu);
  v7 = v5;
  if ( v5 )
    *v5 = 0;
  v8 = sub_1800E3E0C(v6, a2, a3);
  v9 = v8;
  if ( v7 )
    *v7 = 44;
  if ( !v8 && v7 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( *(_WORD *)(a3 + 2 * v10) );
    v11 = (_WORD *)(a3 + 2LL * (unsigned int)v10);
    v12 = sub_180055790(v11, (unsigned int)(523 - v10), (__int64)v7);
    if ( v12 < 0 )
      return (unsigned __int16)v12;
    else
      sub_1800E3EF8(v13, v11 + 1);
  }
  return v9;
}
