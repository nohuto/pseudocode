/*
 * XREFs of sub_180361120 @ 0x180361120
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803654D0 @ 0x1803654D0 (sub_1803654D0.c)
 */

__int64 __fastcall sub_180361120(int a1, int a2, _QWORD *a3, _DWORD *a4)
{
  int v4; // r15d
  int v5; // esi
  unsigned int v9; // edi
  __int64 v10; // rax
  char v12; // [rsp+70h] [rbp+8h] BYREF
  __int64 v13; // [rsp+88h] [rbp+20h] BYREF

  *a4 = 0;
  v4 = a1 - 16;
  v5 = 0;
  v9 = -2147024809;
  while ( (int)sub_1803654D0(v4, a2, v5, 0, (__int64)&v12, 0LL, (__int64)&v13) >= 0 )
  {
    v10 = *(_QWORD *)(v13 + 8) - *a3;
    if ( !v10 )
      v10 = *(_QWORD *)(v13 + 16) - a3[1];
    if ( !v10 )
    {
      if ( (v12 & 1) != 0 )
        *a4 |= 1u;
      return 0;
    }
    ++v5;
  }
  return v9;
}
