/*
 * XREFs of sub_1804FF474 @ 0x1804FF474
 * Callers:
 *     sub_1804FF638 @ 0x1804FF638 (sub_1804FF638.c)
 * Callees:
 *     sub_180084240 @ 0x180084240 (sub_180084240.c)
 *     sub_1800842C0 @ 0x1800842C0 (sub_1800842C0.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1804F2058 @ 0x1804F2058 (sub_1804F2058.c)
 */

char __fastcall sub_1804FF474(volatile signed __int32 **a1, __int64 a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  char result; // al

  v4 = sub_1801119B0(0x100uLL);
  v5 = v4;
  if ( v4 )
  {
    *v4 = 1;
    v4[2] = 0;
    *((_BYTE *)v4 + 12) = 0;
    v4[2] = *(_DWORD *)a2;
    *((_BYTE *)v4 + 12) = *(_BYTE *)(a2 + 4);
    *((_OWORD *)v4 + 1) = *(_OWORD *)(a2 + 8);
    *((_OWORD *)v4 + 2) = *(_OWORD *)(a2 + 24);
    *(_DWORD *)a2 = 0;
    *(_BYTE *)(a2 + 4) = 0;
    *((_OWORD *)v4 + 3) = 0LL;
    *((_OWORD *)v4 + 4) = 0LL;
    sub_180084240((__int64)(v4 + 12), a2 + 40);
    v5[20] = *(_DWORD *)(a2 + 72);
    v5[21] = *(_DWORD *)(a2 + 76);
    sub_1800842C0((__int64)(v5 + 22), a2 + 80);
    *((_QWORD *)v5 + 31) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( !v5 )
    return 0;
  sub_1804F2058(a1);
  result = 1;
  *a1 = v5;
  return result;
}
