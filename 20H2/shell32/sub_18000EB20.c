/*
 * XREFs of sub_18000EB20 @ 0x18000EB20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000ED00 @ 0x18000ED00 (sub_18000ED00.c)
 *     sub_1800B1020 @ 0x1800B1020 (sub_1800B1020.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_18000EB20(__int64 a1, IID *a2, void **a3)
{
  __int64 v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_1801119B0(128LL, &unk_1806D9678);
  v6 = (void *)v5;
  if ( v5 )
  {
    *(_DWORD *)(v5 + 44) = 0;
    *(_QWORD *)(v5 + 56) = 0LL;
    *(_DWORD *)(v5 + 64) = 0;
    *(_DWORD *)(v5 + 80) = 0;
    *(_DWORD *)(v5 + 40) = 1;
    *(_DWORD *)(v5 + 48) = 2;
    *(_QWORD *)v5 = &off_1805951C0;
    *(_QWORD *)(v5 + 8) = off_1805951A0;
    *(_QWORD *)(v5 + 16) = off_180595180;
    *(_QWORD *)(v5 + 24) = off_180595160;
    *(_QWORD *)(v5 + 32) = off_180595140;
    *(_QWORD *)(v5 + 72) = off_180595120;
    *(_QWORD *)(v5 + 88) = 0LL;
    *(_QWORD *)(v5 + 96) = 0LL;
    *(_QWORD *)(v5 + 104) = 0LL;
    *(_QWORD *)(v5 + 112) = 0LL;
    *(_QWORD *)(v5 + 120) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = sub_18000ED00(v6, a2, a3);
    sub_1800B1020(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
