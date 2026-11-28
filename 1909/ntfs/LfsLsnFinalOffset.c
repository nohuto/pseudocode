/*
 * XREFs of LfsLsnFinalOffset @ 0x1C018A3D8
 * Callers:
 *     LfsUpdateLfcbFromRestart @ 0x1C018A1C8 (LfsUpdateLfcbFromRestart.c)
 *     LfsFindNextLsn @ 0x1C0257C4C (LfsFindNextLsn.c)
 * Callees:
 *     LfsNextLogPageOffset @ 0x1C0189FBC (LfsNextLogPageOffset.c)
 */

__int64 __fastcall LfsLsnFinalOffset(__int64 a1, __int64 a2, int a3, __int64 *a4)
{
  int v6; // eax
  int v7; // ebx
  int v8; // edx
  int v9; // r11d
  int v10; // ecx
  unsigned int v11; // r11d
  int v12; // ebx
  unsigned int v13; // edx
  int v14; // ebx
  __int64 result; // rax
  unsigned int v16; // ebp
  char v17; // [rsp+40h] [rbp+18h] BYREF

  *a4 = (unsigned __int64)(a2 << *(_DWORD *)(a1 + 120)) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  *(_DWORD *)a4 &= *(_DWORD *)(a1 + 48);
  v6 = a2;
  v7 = *(_DWORD *)(a1 + 44);
  v8 = *(_DWORD *)(a1 + 40);
  v9 = *(unsigned __int16 *)(a1 + 96);
  v10 = *(_DWORD *)a4;
  v11 = a3 + v9;
  v12 = (8 * v6) & v7;
  v13 = v8 - v12;
  v14 = v12 - 1;
  if ( v11 > v13 )
  {
    v16 = *(_DWORD *)(a1 + 88);
    v14 = *(_DWORD *)(a1 + 80) - 1;
    do
      LfsNextLogPageOffset(a1, *a4, a4, &v17);
    while ( v11 > v16 );
    v10 = *(_DWORD *)a4;
  }
  result = v11 + v10 + v14;
  *(_DWORD *)a4 = result;
  return result;
}
