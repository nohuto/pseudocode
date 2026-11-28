/*
 * XREFs of sub_180020150 @ 0x180020150
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D640 @ 0x18001D640 (sub_18001D640.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_180020150(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1801119B0(32LL, &unk_1806D9678);
  v7 = (void *)v6;
  if ( v6 )
  {
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_QWORD *)v6 = off_180596EC0;
    *(_QWORD *)(v6 + 16) = off_180597380;
    *(_DWORD *)(v6 + 24) = 1;
    *(_BYTE *)(v6 + 28) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_180596740, a2, a3);
    sub_18001D640((volatile signed __int32 *)v7);
  }
  return v5;
}
