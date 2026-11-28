/*
 * XREFs of sub_1400523A8 @ 0x1400523A8
 * Callers:
 *     sub_1400524E8 @ 0x1400524E8 (sub_1400524E8.c)
 * Callees:
 *     sub_1400500C4 @ 0x1400500C4 (sub_1400500C4.c)
 *     sub_140050158 @ 0x140050158 (sub_140050158.c)
 *     sub_1400522AC @ 0x1400522AC (sub_1400522AC.c)
 *     sub_1400522D4 @ 0x1400522D4 (sub_1400522D4.c)
 */

int __fastcall sub_1400523A8(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v3; // r15
  int v4; // eax
  _QWORD *v5; // rbp
  _QWORD *v6; // r12
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rdi
  __int64 v12; // rax
  SIZE_T v13; // rdi
  HANDLE ProcessHeap; // rax
  __int64 v15; // rsi
  HANDLE v16; // rax
  char *v17; // rcx
  __int64 v18; // rbx
  char *v19; // rax
  char *v20; // rax

  *(_DWORD *)(a1 + 4) = a3;
  v3 = (_QWORD *)(a1 + 16);
  v4 = *(_DWORD *)(a2 + 4);
  v5 = (_QWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 16) = 0LL;
  v6 = (_QWORD *)(a1 + 56);
  *(_DWORD *)(a1 + 8) = v4;
  *(_WORD *)(a1 + 24) = *(_WORD *)(a2 + 56);
  LOBYTE(v4) = *(_BYTE *)a2;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_BYTE *)(a1 + 26) = v4;
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 128);
  v9 = *(_QWORD *)(a2 + 136);
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 48) = v9;
  v10 = sub_1400522D4(*(_QWORD *)(a2 + 16));
  v11 = sub_1400522AC(*(_QWORD *)(a2 + 48)) + v10;
  v12 = sub_1400522AC(*(_QWORD *)(a2 + 120));
  v13 = v12 + v11;
  if ( !*(_QWORD *)(a1 + 64) || *(_QWORD *)(a1 + 72) < v13 )
  {
    ProcessHeap = GetProcessHeap();
    v12 = (__int64)HeapAlloc(ProcessHeap, 8u, v13);
    v15 = v12;
    if ( v12 )
    {
      v16 = GetProcessHeap();
      LODWORD(v12) = HeapFree(v16, 0, *(LPVOID *)(a1 + 64));
      *(_QWORD *)(a1 + 64) = v15;
      *(_QWORD *)(a1 + 72) = v13;
    }
  }
  v17 = *(char **)(a1 + 64);
  if ( v17 )
  {
    v18 = (__int64)&v17[*(_QWORD *)(a1 + 72)];
    v19 = sub_1400500C4(v17, v18, *(char **)(a2 + 48), v3);
    v20 = sub_1400500C4(v19, v18, *(char **)(a2 + 120), v5);
    LODWORD(v12) = (unsigned int)sub_140050158(v20, v18, *(__int16 **)(a2 + 16), v6);
  }
  return v12;
}
