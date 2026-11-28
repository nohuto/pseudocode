/*
 * XREFs of sub_180032C48 @ 0x180032C48
 * Callers:
 *     sub_180032A00 @ 0x180032A00 (sub_180032A00.c)
 * Callees:
 *     sub_180032CEC @ 0x180032CEC (sub_180032CEC.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180256320 @ 0x180256320 (sub_180256320.c)
 */

__int64 __fastcall sub_180032C48(__int64 a1, _QWORD *a2)
{
  int v4; // edi
  __int64 v5; // rax
  void *v6; // rbx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = sub_1801119B0(32LL, &unk_1806D9678);
  v6 = (void *)v5;
  if ( v5 )
  {
    *(_WORD *)v5 = 0;
    *(_DWORD *)(v5 + 4) = 0;
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_DWORD *)(v5 + 28) = 0;
    *(_DWORD *)(v5 + 24) = 0;
    *(_WORD *)(v5 + 2) = 8;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = sub_180032CEC(v6, a1);
    if ( v4 < 0 )
      sub_180256320(v6);
    else
      *a2 = v6;
  }
  return (unsigned int)v4;
}
