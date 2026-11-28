/*
 * XREFs of sub_1800D8D50 @ 0x1800D8D50
 * Callers:
 *     sub_1800C7F00 @ 0x1800C7F00 (sub_1800C7F00.c)
 *     sub_18042A74C @ 0x18042A74C (sub_18042A74C.c)
 * Callees:
 *     sub_1800D8E50 @ 0x1800D8E50 (sub_1800D8E50.c)
 *     sub_1800D8E80 @ 0x1800D8E80 (sub_1800D8E80.c)
 *     sub_1800D8ED0 @ 0x1800D8ED0 (sub_1800D8ED0.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_1800D8D50(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v8; // edi
  __int64 v9; // rax
  __int64 v10; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = sub_1801119B0(120LL, &unk_1806D9678);
  v10 = v9;
  if ( v9 )
  {
    *(_QWORD *)(v9 + 24) = 0LL;
    *(_QWORD *)(v9 + 40) = 0LL;
    *(_QWORD *)(v9 + 48) = 0LL;
    *(_QWORD *)(v9 + 56) = 0LL;
    *(_QWORD *)(v9 + 64) = 0LL;
    *(_DWORD *)(v9 + 72) = 0;
    *(_QWORD *)(v9 + 80) = 0LL;
    *(_QWORD *)v9 = &off_1805A3A60;
    *(_QWORD *)(v9 + 8) = off_1805A3A30;
    *(_DWORD *)(v9 + 16) = 1;
    *(_OWORD *)(v9 + 88) = 0LL;
    *(_DWORD *)(v9 + 104) = 0;
    *(_QWORD *)(v9 + 112) = 0LL;
    *(_QWORD *)(v9 + 32) = 0LL;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v8 = sub_1800D8ED0(v10, a1, a2);
    if ( v8 >= 0 )
      v8 = sub_1800D8E80(v10, a3, a4);
    sub_1800D8E50(v10);
  }
  return (unsigned int)v8;
}
