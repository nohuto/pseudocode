/*
 * XREFs of sub_1804BC118 @ 0x1804BC118
 * Callers:
 *     sub_1804B9450 @ 0x1804B9450 (sub_1804B9450.c)
 *     sub_1804B98B0 @ 0x1804B98B0 (sub_1804B98B0.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 */

void __fastcall sub_1804BC118(__int64 a1)
{
  _WORD *v1; // rbx
  int v2; // edi

  v1 = (_WORD *)(a1 + 48);
  if ( !*(_WORD *)(a1 + 48) )
  {
    v2 = -2147467259;
    AcquireSRWLockShared(&stru_1806DBD68);
    if ( pszPath )
      v2 = sub_180055790(v1, 260LL, (__int64)pszPath);
    ReleaseSRWLockShared(&stru_1806DBD68);
    if ( v2 < 0 )
      SHGetFolderPathEx_0(&unk_180610750, 0x8000LL, 0LL, v1, 260);
  }
}
