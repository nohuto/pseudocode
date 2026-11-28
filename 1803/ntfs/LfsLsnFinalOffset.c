/*
 * XREFs of LfsLsnFinalOffset @ 0x1C0166780
 * Callers:
 *     LfsUpdateLfcbFromRestart @ 0x1C016656C (LfsUpdateLfcbFromRestart.c)
 *     LfsFindNextLsn @ 0x1C0223C64 (LfsFindNextLsn.c)
 * Callees:
 *     LfsNextLogPageOffset @ 0x1C01634DC (LfsNextLogPageOffset.c)
 */

__int64 __fastcall LfsLsnFinalOffset(__int64 a1, __int64 a2, int a3, __int64 *a4)
{
  __int64 v6; // rax
  int v7; // ecx
  unsigned int v8; // r11d
  int v9; // ebx
  unsigned int v10; // edx
  int v11; // ebx
  __int64 result; // rax
  unsigned int v13; // ebp
  char v14; // [rsp+40h] [rbp+18h] BYREF

  v6 = (unsigned __int64)(a2 << *(_DWORD *)(a1 + 120)) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  *a4 = v6;
  v7 = v6 & *(_DWORD *)(a1 + 48);
  *(_DWORD *)a4 = v7;
  v8 = a3 + *(unsigned __int16 *)(a1 + 96);
  v9 = (8 * a2) & *(_DWORD *)(a1 + 44);
  v10 = *(_DWORD *)(a1 + 40) - v9;
  v11 = v9 - 1;
  if ( v8 > v10 )
  {
    v13 = *(_DWORD *)(a1 + 88);
    v11 = *(_DWORD *)(a1 + 80) - 1;
    do
      LfsNextLogPageOffset(a1, *a4, a4, &v14);
    while ( v8 > v13 );
    v7 = *(_DWORD *)a4;
  }
  result = v8 + v7 + v11;
  *(_DWORD *)a4 = result;
  return result;
}
