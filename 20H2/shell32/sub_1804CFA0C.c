/*
 * XREFs of sub_1804CFA0C @ 0x1804CFA0C
 * Callers:
 *     sub_1804D0C70 @ 0x1804D0C70 (sub_1804D0C70.c)
 * Callees:
 *     sub_1804CCAF8 @ 0x1804CCAF8 (sub_1804CCAF8.c)
 */

__int64 __fastcall sub_1804CFA0C(__int64 a1, __int64 a2)
{
  _DWORD *v3; // rdi
  __int64 result; // rax
  bool v5; // zf
  int v6; // edx
  int v7; // ecx
  int v8; // r8d
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_DWORD **)(a2 + 40);
  if ( (*(_DWORD *)(a1 + 104) & 0x1000) != 0 )
    result = *(_QWORD *)(a1 + 56);
  else
    result = *(_QWORD *)(a1 + 64);
  v5 = *(_DWORD *)(a2 + 64) == 0;
  v9 = result;
  if ( v5 )
  {
    sub_1804CCAF8(&v9, (int *)&v9);
    result = v9;
  }
  v6 = v3[2] - *v3;
  v7 = v3[3] - v3[1];
  v8 = HIDWORD(v9);
  *(_DWORD *)(a2 + 68) = v6;
  *(_DWORD *)(a2 + 72) = v7;
  *(_DWORD *)(a2 + 76) = result;
  *(_DWORD *)(a2 + 80) = v8;
  if ( (_DWORD)result && v8 && v6 && v7 )
  {
    if ( v6 != (_DWORD)result || v7 != v8 )
    {
      result = 1LL;
      *(_DWORD *)(a2 + 60) = 1;
      return result;
    }
  }
  else
  {
    result = 1LL;
    *(_DWORD *)(a2 + 80) = 1;
    *(_DWORD *)(a2 + 76) = 1;
    *(_DWORD *)(a2 + 72) = 1;
    *(_DWORD *)(a2 + 68) = 1;
  }
  *(_DWORD *)(a2 + 60) = 0;
  return result;
}
