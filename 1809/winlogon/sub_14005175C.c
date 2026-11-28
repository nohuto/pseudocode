/*
 * XREFs of sub_14005175C @ 0x14005175C
 * Callers:
 *     sub_1400066B0 @ 0x1400066B0 (sub_1400066B0.c)
 * Callees:
 *     sub_140009C84 @ 0x140009C84 (sub_140009C84.c)
 *     sub_140038BF0 @ 0x140038BF0 (sub_140038BF0.c)
 *     sub_140050208 @ 0x140050208 (sub_140050208.c)
 *     sub_14005076C @ 0x14005076C (sub_14005076C.c)
 *     sub_14005231C @ 0x14005231C (sub_14005231C.c)
 *     sub_1400528E4 @ 0x1400528E4 (sub_1400528E4.c)
 */

__int64 __fastcall sub_14005175C(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  HANDLE ProcessHeap; // rax
  unsigned __int64 v7; // rax
  __int64 v8; // r8
  void *v9; // rbx
  unsigned int v10; // edi
  int v11; // eax
  void *v12; // rax
  __int128 v14; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  ProcessHeap = GetProcessHeap();
  v7 = (unsigned __int64)HeapAlloc(ProcessHeap, 8u, 0x130uLL);
  v9 = (void *)v7;
  if ( v7 )
  {
    v14 = 0LL;
    if ( (v7 & 3) != 0 )
      sub_1400528E4();
    v11 = sub_14005076C((__int64)&v14, a1, v8, v7 >> 2);
    v10 = v11;
    if ( v11 >= 0 )
    {
      sub_140050208((__int64)v9, a2, &v14);
      v12 = v9;
      v9 = 0LL;
      v10 = 0;
      *a3 = v12;
    }
    else
    {
      sub_14005231C(retaddr, 320LL, "wil", (unsigned int)v11);
    }
    if ( *((_QWORD *)&v14 + 1) )
      sub_140009C84(*((void **)&v14 + 1));
    if ( (_QWORD)v14 )
      sub_140009C84((void *)v14);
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
