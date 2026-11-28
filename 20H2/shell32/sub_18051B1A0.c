/*
 * XREFs of sub_18051B1A0 @ 0x18051B1A0
 * Callers:
 *     sub_180279450 @ 0x180279450 (sub_180279450.c)
 *     sub_180527BE0 @ 0x180527BE0 (sub_180527BE0.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18020F1A4 @ 0x18020F1A4 (sub_18020F1A4.c)
 *     sub_18051AF04 @ 0x18051AF04 (sub_18051AF04.c)
 */

__int64 __fastcall sub_18051B1A0(__int64 *a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  HGLOBAL v6; // rbx
  int v7; // r8d
  _QWORD *v8; // rdx
  int *v9; // rcx
  __int64 v10; // rax
  HGLOBAL hMem[5]; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v12; // [rsp+78h] [rbp+10h] BYREF
  __int64 v13; // [rsp+80h] [rbp+18h]
  __int64 v14; // [rsp+88h] [rbp+20h]

  v12 = a2;
  v13 = a3;
  v14 = a4;
  if ( !a1 )
    return 2147500035LL;
  *a1 = 0LL;
  hMem[0] = 0LL;
  if ( !is_mul_ok(a2, 8uLL) )
    return 2147942934LL;
  result = sub_18020F1A4(a2, 64, 8LL * a2, hMem);
  if ( (int)result >= 0 )
  {
    v6 = hMem[0];
    v7 = v12;
    v8 = hMem[0];
    if ( v12 )
    {
      v9 = (int *)&v12;
      do
      {
        v9 += 2;
        *v8++ = *(_QWORD *)v9;
        --v7;
      }
      while ( v7 );
    }
    v10 = (__int64)sub_1801119B0(0x48uLL);
    if ( v10 )
      v10 = sub_18051AF04(v10, (__int128 *)&dword_180602E98, 1, v12, 8, (__int64)v6, (__int64)sub_18051B180);
    *a1 = v10;
    if ( v10 )
    {
      return 0LL;
    }
    else
    {
      GlobalFree(v6);
      return 2147942414LL;
    }
  }
  return result;
}
