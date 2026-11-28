/*
 * XREFs of sub_1803D3924 @ 0x1803D3924
 * Callers:
 *     sub_1803D4738 @ 0x1803D4738 (sub_1803D4738.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803D3924(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  unsigned __int64 v4; // rbp
  unsigned __int64 v5; // r11
  __int64 v7; // r9
  unsigned int v8; // edi
  unsigned int v9; // esi
  __int64 v10; // r10
  __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  __int64 result; // rax

  v3 = *(_DWORD *)(a1 + 8864);
  v4 = 1LL;
  v5 = *(_QWORD *)(a1 + 8872);
  v7 = (*(_DWORD *)(a1 + 8868) + 1) % 0x64u;
  *(_DWORD *)(a1 + 8868) = v7;
  v8 = v7;
  if ( v3 >= 0x64 )
  {
    v12 = v5 - *(_QWORD *)(a1 + 8 * v7 + 8064);
    if ( v12 + a2 >= v12 )
    {
      *(_QWORD *)(a1 + 8872) = v12 + a2;
      v5 = v12 + a2;
    }
  }
  else
  {
    v9 = v3 + 1;
    *(_DWORD *)(a1 + 8864) = ++v3;
    if ( v5 + a2 >= v5 )
    {
      v10 = v5 + a2;
      *(_QWORD *)(a1 + 8872) = v5 + a2;
      v5 += a2;
      if ( (unsigned int)v7 % 3 == 2 && v9 <= (int)v7 + 1 )
      {
        v11 = ((int)v7 - 2) / 3u;
        *(_QWORD *)(a1 + 8872) = v10 - *(_QWORD *)(a1 + 8 * v11 + 8064);
        *(_QWORD *)(a1 + 8 * v11 + 8064) = 0LL;
        v3 = --*(_DWORD *)(a1 + 8864);
        v5 = *(_QWORD *)(a1 + 8872);
        v8 = *(_DWORD *)(a1 + 8868);
      }
    }
  }
  if ( v5 / v3 > 1 )
    v4 = v5 / v3;
  result = v8;
  *(_QWORD *)(a1 + 8880) = v4;
  *(_QWORD *)(a1 + 8LL * v8 + 8064) = a2;
  return result;
}
