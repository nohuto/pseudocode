/*
 * XREFs of sub_18051E1B8 @ 0x18051E1B8
 * Callers:
 *     sub_18051E2D0 @ 0x18051E2D0 (sub_18051E2D0.c)
 * Callees:
 *     sub_1801DD8E4 @ 0x1801DD8E4 (sub_1801DD8E4.c)
 *     sub_180501FA8 @ 0x180501FA8 (sub_180501FA8.c)
 */

__int64 __fastcall sub_18051E1B8(__int64 a1, _DWORD *a2)
{
  BOOL v2; // eax
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  unsigned int v6; // r9d
  _QWORD *v7; // r8
  __int64 v8; // r10
  _DWORD *v9; // r11

  v2 = sub_180501FA8(a2, dword_18060DC00);
  v6 = 0;
  if ( v2 )
  {
    *v4 = v5;
  }
  else
  {
    if ( sub_180501FA8(v3, dword_18064BF10) )
      *v7 = v8 + 8;
    else
      v6 = -2147467262;
    if ( v6 == -2147467262 )
    {
      v6 = sub_1801DD8E4(v8 + 80, v9);
      if ( v6 == -2147467262 )
        return (unsigned int)-2147467262;
    }
  }
  return v6;
}
