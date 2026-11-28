/*
 * XREFs of sub_1400515F0 @ 0x1400515F0
 * Callers:
 *     sub_140050558 @ 0x140050558 (sub_140050558.c)
 * Callees:
 *     sub_140009C84 @ 0x140009C84 (sub_140009C84.c)
 *     sub_140038BF0 @ 0x140038BF0 (sub_140038BF0.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_14005076C @ 0x14005076C (sub_14005076C.c)
 *     sub_14005231C @ 0x14005231C (sub_14005231C.c)
 *     sub_1400528E4 @ 0x1400528E4 (sub_1400528E4.c)
 */

__int64 __fastcall sub_1400515F0(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  HANDLE ProcessHeap; // rax
  unsigned __int64 v7; // rax
  __int64 v8; // r8
  _WORD *v9; // rbx
  unsigned int v10; // edi
  int v11; // eax
  void *v12; // rbp
  void *v13; // rsi
  _WORD *v14; // rax
  __int128 v16; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  ProcessHeap = GetProcessHeap();
  v7 = (unsigned __int64)HeapAlloc(ProcessHeap, 8u, 0x78uLL);
  v9 = (_WORD *)v7;
  if ( v7 )
  {
    v16 = 0LL;
    if ( (v7 & 3) != 0 )
      sub_1400528E4();
    v11 = sub_14005076C((__int64)&v16, a1, v8, v7 >> 2);
    v10 = v11;
    if ( v11 >= 0 )
    {
      *(_DWORD *)v9 = 1;
      v12 = 0LL;
      *((_QWORD *)v9 + 1) = *a2;
      *a2 = 0LL;
      v13 = 0LL;
      *((_QWORD *)v9 + 2) = v16;
      *(_QWORD *)&v16 = 0LL;
      *((_QWORD *)v9 + 3) = *((_QWORD *)&v16 + 1);
      *((_QWORD *)&v16 + 1) = 0LL;
      memset(v9 + 16, 0, 0x58uLL);
      v9[16] = 88;
      *((_DWORD *)v9 + 9) = 1;
      memset(v9 + 20, 0, 0x50uLL);
      v14 = v9;
      v9 = 0LL;
      v10 = 0;
      *a3 = v14;
    }
    else
    {
      sub_14005231C(retaddr, 320LL, "wil", (unsigned int)v11);
      v12 = (void *)*((_QWORD *)&v16 + 1);
      v13 = (void *)v16;
    }
    if ( v12 )
      sub_140009C84(v12);
    if ( v13 )
      sub_140009C84(v13);
    if ( v9 )
      sub_140038BF0(v9);
  }
  else
  {
    v10 = -2147024882;
    sub_14005231C(retaddr, 317LL, "wil", 2147942414LL);
  }
  return v10;
}
