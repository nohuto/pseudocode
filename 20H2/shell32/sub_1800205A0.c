/*
 * XREFs of sub_1800205A0 @ 0x1800205A0
 * Callers:
 *     sub_180020340 @ 0x180020340 (sub_180020340.c)
 * Callees:
 *     sub_180018930 @ 0x180018930 (sub_180018930.c)
 */

__int64 __fastcall sub_1800205A0(_QWORD *lpMem)
{
  __int64 **v2; // rax
  int v3; // eax
  int v4; // r9d
  int v5; // r10d
  _DWORD *v6; // rax
  __int64 **v8; // [rsp+20h] [rbp-18h] BYREF
  _DWORD *v9; // [rsp+28h] [rbp-10h]

  v2 = (__int64 **)(lpMem[2] + 72LL);
  v9 = 0LL;
  v8 = v2;
  while ( 1 )
  {
    LOBYTE(v3) = sub_180018930(&v8);
    if ( !v3 )
      break;
    v6 = v9;
    if ( v9 )
      v6 = v9 + 2;
    if ( v6[20] == v5 && v6[22] == v4 )
    {
      --v6[25];
      break;
    }
  }
  SHCORE_187(*lpMem, *((unsigned int *)lpMem + 2));
  return sub_180111ECC(lpMem);
}
