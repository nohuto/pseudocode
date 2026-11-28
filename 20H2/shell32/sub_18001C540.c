/*
 * XREFs of sub_18001C540 @ 0x18001C540
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C630 @ 0x18001C630 (sub_18001C630.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_18001C540(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1801119B0(56LL, &unk_1806D9678);
  v7 = (void *)v6;
  if ( v6 )
  {
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_QWORD *)(v6 + 48) = 0LL;
    *(_QWORD *)v6 = off_180596A08;
    *(_QWORD *)(v6 + 16) = off_1805969D8;
    *(_QWORD *)(v6 + 24) = off_1805969B8;
    *(_QWORD *)(v6 + 32) = off_180596960;
    *(_DWORD *)(v6 + 40) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_180596910, a2, a3);
    sub_18001C630(v7);
  }
  return v5;
}
