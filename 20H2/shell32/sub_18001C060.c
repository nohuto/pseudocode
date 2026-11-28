/*
 * XREFs of sub_18001C060 @ 0x18001C060
 * Callers:
 *     sub_18001C000 @ 0x18001C000 (sub_18001C000.c)
 *     sub_1801CA0F0 @ 0x1801CA0F0 (sub_1801CA0F0.c)
 *     sub_1801F9B24 @ 0x1801F9B24 (sub_1801F9B24.c)
 *     sub_18022F370 @ 0x18022F370 (sub_18022F370.c)
 *     sub_18022F95C @ 0x18022F95C (sub_18022F95C.c)
 *     sub_180324950 @ 0x180324950 (sub_180324950.c)
 *     sub_180360B10 @ 0x180360B10 (sub_180360B10.c)
 *     sub_18041A820 @ 0x18041A820 (sub_18041A820.c)
 *     sub_1804BEF40 @ 0x1804BEF40 (sub_1804BEF40.c)
 *     sub_1804C4360 @ 0x1804C4360 (sub_1804C4360.c)
 * Callees:
 *     sub_18001C0D4 @ 0x18001C0D4 (sub_18001C0D4.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800B674C @ 0x1800B674C (sub_1800B674C.c)
 */

__int64 __fastcall sub_18001C060(const CHAR *a1, char a2, __int64 a3, __int64 a4, unsigned int a5)
{
  int v6; // ebx
  __int64 v7; // rax
  int v8; // edi
  const WCHAR *v9; // r8
  void *v11; // r8

  v6 = a2 & 4;
  v7 = sub_18001C0D4(a1);
  v8 = 0;
  if ( v6 )
  {
    if ( v7 && (v9 = *(const WCHAR **)v7) != 0LL )
      v8 = 1;
    else
      v9 = &pszStart;
    sub_180055790(a4, a5, v9);
  }
  else
  {
    if ( v7 && (v11 = *(void **)(v7 + 8)) != 0LL )
      v8 = 1;
    else
      v11 = &unk_180603A08;
    sub_1800B674C(a4, a5, v11);
  }
  return v8 == 0 ? 0x80004005 : 0;
}
