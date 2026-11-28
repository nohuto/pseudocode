/*
 * XREFs of sub_1803B8E10 @ 0x1803B8E10
 * Callers:
 *     sub_1800E0B08 @ 0x1800E0B08 (sub_1800E0B08.c)
 * Callees:
 *     sub_1800B674C @ 0x1800B674C (sub_1800B674C.c)
 *     sub_1800E3744 @ 0x1800E3744 (sub_1800E3744.c)
 */

__int64 __fastcall sub_1803B8E10(__int64 a1, int a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  __int64 v5; // rax
  __int64 v7; // rbx
  int v10; // ebx
  __int64 v11; // rdi
  int v12; // edi
  unsigned int v13; // ebp
  _WORD *v14; // rax
  _WORD *v15; // rsi
  unsigned __int16 v16; // ax
  __int64 result; // rax

  v5 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( *(_BYTE *)(a1 + v7) );
  v10 = v7 + 1;
  v11 = -1LL;
  do
    ++v11;
  while ( *(_BYTE *)(v11 + a3) );
  v12 = v11 + 1;
  do
    ++v5;
  while ( *(_BYTE *)(a4 + v5) );
  v13 = v10 + v12 + v5 + 1;
  v14 = sub_1800E3744(v13 + 14);
  v15 = v14;
  *a5 = v14;
  if ( !v14 )
    return 2147942414LL;
  *((_DWORD *)v14 + 1) = a2;
  sub_1800B674C((_BYTE *)v14 + 12, v13, a1);
  v15[4] = v10;
  sub_1800B674C((_BYTE *)v15 + (unsigned __int16)v10 + 12, v13 - (unsigned __int16)v10, a3);
  v16 = v12 + v15[4];
  v15[5] = v16;
  sub_1800B674C((_BYTE *)v15 + v16 + 12, v13 - v16, a4);
  result = 0LL;
  *v15 = v13 + 12;
  return result;
}
