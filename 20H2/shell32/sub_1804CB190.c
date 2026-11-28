/*
 * XREFs of sub_1804CB190 @ 0x1804CB190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804CB190(HGDIOBJ *hMem)
{
  HGDIOBJ v2; // rcx

  DeleteObject(*hMem);
  v2 = hMem[1];
  if ( v2 )
    DeleteObject(v2);
  LocalFree(hMem);
  return 1LL;
}
