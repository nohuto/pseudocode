/*
 * XREFs of sub_1804C30CC @ 0x1804C30CC
 * Callers:
 *     sub_1804C5AC0 @ 0x1804C5AC0 (sub_1804C5AC0.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 */

__int64 __fastcall sub_1804C30CC(__int64 a1, _DWORD *a2)
{
  BOOL v2; // eax
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r11
  unsigned int v6; // r9d
  _DWORD *v7; // rcx
  _DWORD *v8; // rcx
  _DWORD *v9; // rcx
  _DWORD *v10; // rcx
  _QWORD *v11; // r8
  __int64 v12; // r11

  v2 = sub_18004E450(a2, &xmmword_1805FEEF0);
  v6 = 0;
  if ( v2
    || sub_18004E450(v3, &stru_18060B6B8)
    || sub_18004E450(v7, dword_18060B6A8)
    || sub_18004E450(v8, &stru_1805F4A18)
    || sub_18004E450(v9, &stru_1805F9708) )
  {
    *v4 = v5;
  }
  else if ( sub_18004E450(v10, &stru_18060DD80) )
  {
    *v11 = v12 + 8;
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v6;
}
