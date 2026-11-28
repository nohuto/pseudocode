/*
 * XREFs of sub_1800FDE70 @ 0x1800FDE70
 * Callers:
 *     sub_1800FDAD0 @ 0x1800FDAD0 (sub_1800FDAD0.c)
 *     sub_1803B9730 @ 0x1803B9730 (sub_1803B9730.c)
 * Callees:
 *     sub_1800FDF40 @ 0x1800FDF40 (sub_1800FDF40.c)
 *     sub_1800FDFA0 @ 0x1800FDFA0 (sub_1800FDFA0.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_1800FDE70(__int64 a1, unsigned int a2, void **a3)
{
  __int64 v6; // rax
  void *v7; // rbx
  HRESULT v8; // edi

  *a3 = 0LL;
  v6 = sub_1801119B0(32LL, &unk_1806D9678);
  v7 = (void *)v6;
  if ( v6 )
  {
    *(_DWORD *)(v6 + 12) = 0;
    *(_DWORD *)(v6 + 16) = 0;
    *(_QWORD *)(v6 + 24) = 0LL;
    *(_QWORD *)v6 = &off_1805A2E88;
    *(_DWORD *)(v6 + 8) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = sub_1800FDFA0(v7, a1, a2);
    if ( v8 >= 0 )
      v8 = QISearch(v7, &stru_1805A2E68, &stru_1805FF340, a3);
    sub_1800FDF40(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
