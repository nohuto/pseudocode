/*
 * XREFs of sub_1800327A4 @ 0x1800327A4
 * Callers:
 *     sub_18003283C @ 0x18003283C (sub_18003283C.c)
 *     sub_1802585B0 @ 0x1802585B0 (sub_1802585B0.c)
 * Callees:
 *     sub_180032A00 @ 0x180032A00 (sub_180032A00.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180256370 @ 0x180256370 (sub_180256370.c)
 */

__int64 __fastcall sub_1800327A4(__int64 a1, _QWORD *a2)
{
  int v4; // edi
  __int64 v5; // rax
  void *v6; // rbx

  v4 = -2147024882;
  v5 = sub_1801119B0(32LL, &unk_1806D9678);
  v6 = (void *)v5;
  if ( v5 )
  {
    *(_QWORD *)v5 = 0LL;
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_DWORD *)(v5 + 28) = 0;
    *(_DWORD *)(v5 + 24) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = sub_180032A00(v6, a1);
    if ( v4 < 0 )
      sub_180256370(v6);
    else
      *a2 = v6;
  }
  return (unsigned int)v4;
}
