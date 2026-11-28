/*
 * XREFs of sub_1803F65D8 @ 0x1803F65D8
 * Callers:
 *     sub_1803F63AC @ 0x1803F63AC (sub_1803F63AC.c)
 *     sub_1803F6AE0 @ 0x1803F6AE0 (sub_1803F6AE0.c)
 *     sub_1803FA64C @ 0x1803FA64C (sub_1803FA64C.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     sub_1803F47CC @ 0x1803F47CC (sub_1803F47CC.c)
 */

__int64 __fastcall sub_1803F65D8(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r10
  _DWORD *v9; // r11

  if ( sub_18004E450(a2, dword_1805F9218) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_18004E450(v2, &stru_1805F6898) )
    {
      *v6 = v8;
    }
    else
    {
      v7 = sub_1803F47CC(v8 + 8, v9);
      if ( v7 == -2147467262 )
        return (unsigned int)-2147467262;
    }
    return v7;
  }
}
