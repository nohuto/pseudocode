/*
 * XREFs of sub_18047EA80 @ 0x18047EA80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_18047DBB4 @ 0x18047DBB4 (sub_18047DBB4.c)
 *     sub_18047DD84 @ 0x18047DD84 (sub_18047DD84.c)
 *     sub_18047E2E8 @ 0x18047E2E8 (sub_18047E2E8.c)
 */

__int64 __fastcall sub_18047EA80(__int64 a1)
{
  signed int v2; // edi
  _DWORD *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  int v6; // ebx
  int **v7; // r14
  int v8; // ecx
  int *v9; // rax

  v2 = -2147024882;
  v3 = sub_180069C30(24, 20);
  v6 = 0;
  v7 = (int **)(a1 + 64);
  *(_QWORD *)(a1 + 64) = v3;
  if ( v3 )
  {
    v2 = sub_18047DBB4(a1, v4, v5);
    if ( v2 >= 0 )
    {
      v2 = sub_18047E2E8(a1);
      if ( v2 >= 0 )
      {
        v2 = sub_18047DD84(a1);
        if ( v2 >= 0 )
        {
          if ( *v7 )
            v8 = **v7;
          else
            v8 = 0;
          if ( v8 )
          {
            v9 = *(int **)(a1 + 72);
            if ( v9 )
              v6 = *v9;
            v2 = v6 == 0 ? 0x80004005 : 0;
          }
          else
          {
            v2 = -2147467259;
          }
        }
      }
    }
  }
  return sub_18047D1F4(a1, 0x400u, a1 + 64, v2);
}
