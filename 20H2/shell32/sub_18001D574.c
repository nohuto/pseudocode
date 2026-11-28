/*
 * XREFs of sub_18001D574 @ 0x18001D574
 * Callers:
 *     sub_18001D560 @ 0x18001D560 (sub_18001D560.c)
 * Callees:
 *     sub_18001D640 @ 0x18001D640 (sub_18001D640.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_18001D574(IID *riid, void **ppv)
{
  __int64 v4; // rax
  void *v5; // rbx
  unsigned int v6; // edi

  *ppv = 0LL;
  v4 = sub_1801119B0(32LL, &unk_1806D9678);
  v5 = (void *)v4;
  if ( v4 )
  {
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)v4 = off_180596E38;
    *(_QWORD *)(v4 + 16) = off_180596DE0;
    *(_DWORD *)(v4 + 24) = 1;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = QISearch(v5, &stru_180596DB0, riid, ppv);
    sub_18001D640(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
