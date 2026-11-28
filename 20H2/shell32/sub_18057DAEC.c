/*
 * XREFs of sub_18057DAEC @ 0x18057DAEC
 * Callers:
 *     sub_18002E0B0 @ 0x18002E0B0 (sub_18002E0B0.c)
 *     sub_180581220 @ 0x180581220 (sub_180581220.c)
 * Callees:
 *     sub_180582438 @ 0x180582438 (sub_180582438.c)
 */

__int64 __fastcall sub_18057DAEC(_QWORD *a1, __int64 a2)
{
  int v3; // r8d
  __int64 v4; // rdx
  __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // rax

  v3 = 0;
  v4 = a1[1];
  if ( v4 != a1[3] || (v3 = sub_180582438(a1, v4 + 1, 0LL), v3 >= 0) )
  {
    ++a1[1];
    v6 = *a1 + 8 * (9LL * a1[1] - 9);
    if ( v6 )
    {
      *(_DWORD *)v6 = *(_DWORD *)a2;
      *(_QWORD *)(v6 + 16) = *(_QWORD *)(a2 + 16);
      *(_QWORD *)(v6 + 24) = *(_QWORD *)(a2 + 24);
      *(_QWORD *)(a2 + 24) = 0LL;
      *(_QWORD *)(a2 + 16) = 0LL;
      v7 = *(_QWORD *)(a2 + 8);
      *(_QWORD *)(a2 + 8) = 0LL;
      *(_QWORD *)(v6 + 8) = v7;
      *(_QWORD *)(v6 + 32) = *(_QWORD *)(a2 + 32);
      *(_DWORD *)(v6 + 40) = *(_DWORD *)(a2 + 40);
      *(_QWORD *)(v6 + 56) = *(_QWORD *)(a2 + 56);
      *(_QWORD *)(v6 + 64) = *(_QWORD *)(a2 + 64);
      v8 = *(_QWORD *)(a2 + 48);
      *(_QWORD *)(a2 + 48) = 0LL;
      *(_QWORD *)(a2 + 64) = 0LL;
      *(_QWORD *)(a2 + 56) = 0LL;
      *(_QWORD *)(v6 + 48) = v8;
    }
  }
  return (unsigned int)v3;
}
