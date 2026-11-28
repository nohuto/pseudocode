/*
 * XREFs of sub_1803C3C3C @ 0x1803C3C3C
 * Callers:
 *     sub_1803C3EF0 @ 0x1803C3EF0 (sub_1803C3EF0.c)
 *     sub_180475CD0 @ 0x180475CD0 (sub_180475CD0.c)
 *     sub_180513220 @ 0x180513220 (sub_180513220.c)
 *     sub_1805132E0 @ 0x1805132E0 (sub_1805132E0.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1801E5AAC @ 0x1801E5AAC (sub_1801E5AAC.c)
 */

__int64 __fastcall sub_1803C3C3C(__int64 *a1, __int64 a2, WCHAR *a3, unsigned int a4)
{
  const CHAR *v6; // rcx
  unsigned int v7; // ebx
  unsigned int v8; // eax
  __int64 v9; // r8

  *a3 = 0;
  v6 = *(const CHAR **)(a2 + 16);
  v7 = -2147467259;
  if ( (unsigned __int64)v6 >= 0x10000 )
  {
    if ( *(_DWORD *)a2 >= 0x60u && (*(_DWORD *)(a2 + 4) & 0x4000) != 0 && (v9 = *(_QWORD *)(a2 + 64)) != 0 )
      v8 = sub_180055790(a3, a4, v9);
    else
      v8 = SHAnsiToUnicode(v6, a3, a4) == 0 ? 0x80004005 : 0;
  }
  else
  {
    v8 = sub_1801E5AAC(a1, (unsigned __int16)v6, a3, a4);
  }
  if ( *a3 )
    return v8;
  return v7;
}
