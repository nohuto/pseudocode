/*
 * XREFs of SHELL32_CLibraryDropTarget_CreateInstance_0 @ 0x1804FC1D4
 * Callers:
 *     SHELL32_CLibraryDropTarget_CreateInstance @ 0x1802A9BF0 (SHELL32_CLibraryDropTarget_CreateInstance.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18045A390 @ 0x18045A390 (sub_18045A390.c)
 *     sub_1804FBE64 @ 0x1804FBE64 (sub_1804FBE64.c)
 */

__int64 __fastcall SHELL32_CLibraryDropTarget_CreateInstance_0(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  unsigned int v8; // edi
  LPVOID v9; // rax
  void *v10; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = sub_180040F50(0x60uLL);
  if ( v9 )
    v10 = (void *)sub_1804FBE64((__int64)v9, a1, a2);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v8 = QISearch(v10, &stru_1805ADEA0, a3, a4);
    sub_18045A390((__int64)v10);
  }
  return v8;
}
