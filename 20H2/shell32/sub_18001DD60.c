/*
 * XREFs of sub_18001DD60 @ 0x18001DD60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D640 @ 0x18001D640 (sub_18001D640.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_18001DD60(__int64 a1, const IID *a2, void **a3)
{
  __int64 v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_1801119B0(32LL, &unk_1806D9678);
  v6 = (void *)v5;
  if ( v5 )
  {
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)v5 = off_180596EC0;
    *(_QWORD *)(v5 + 16) = off_180596E68;
    *(_DWORD *)(v5 + 24) = 1;
    *(_BYTE *)(v5 + 28) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  v7 = -2147024882;
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_180596740, a2, a3);
    sub_18001D640((volatile signed __int32 *)v6);
  }
  return v7;
}
