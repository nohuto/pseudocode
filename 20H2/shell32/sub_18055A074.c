/*
 * XREFs of sub_18055A074 @ 0x18055A074
 * Callers:
 *     sub_18010D560 @ 0x18010D560 (sub_18010D560.c)
 *     sub_180559F30 @ 0x180559F30 (sub_180559F30.c)
 *     sub_18055A110 @ 0x18055A110 (sub_18055A110.c)
 * Callees:
 *     sub_180559EB4 @ 0x180559EB4 (sub_180559EB4.c)
 */

__int64 __fastcall sub_18055A074(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  int v6; // ecx
  int v7; // esi
  __int64 v8; // rdx
  int v9; // esi
  int v10; // eax
  _QWORD v12[3]; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0;
  if ( a1 )
  {
    if ( (signed int)a2 <= *(_DWORD *)(a1 + 24) )
      return 1;
    v6 = *(_DWORD *)(a1 + 28);
    v7 = v6 + a2 - 1;
    if ( v7 >= a2 && (unsigned int)v7 <= 0x7FFFFFFF )
    {
      v8 = (unsigned int)(v7 >> 31);
      LODWORD(v8) = v7 % v6;
      v9 = v7 - v7 % v6;
      if ( (int)sub_180559EB4(*(void **)(a1 + 16), v8, *(void **)(a1 + 8), a4, v9, v12) >= 0 )
      {
        *(_QWORD *)(a1 + 8) = v12[0];
        v10 = *(_DWORD *)(a1 + 28);
        *(_DWORD *)(a1 + 24) = v9;
        if ( v10 < 256 )
          *(_DWORD *)(a1 + 28) = 2 * v10;
        return 1;
      }
    }
  }
  return v4;
}
