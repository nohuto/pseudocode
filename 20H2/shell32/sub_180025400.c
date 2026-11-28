/*
 * XREFs of sub_180025400 @ 0x180025400
 * Callers:
 *     sub_18002FE50 @ 0x18002FE50 (sub_18002FE50.c)
 *     sub_18021B150 @ 0x18021B150 (sub_18021B150.c)
 *     sub_18048C8FC @ 0x18048C8FC (sub_18048C8FC.c)
 *     sub_18048E27C @ 0x18048E27C (sub_18048E27C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180025400(const WCHAR *a1)
{
  unsigned int v1; // ebx
  const WCHAR *ExtensionW; // rax

  v1 = 0;
  if ( !a1 )
    return 0LL;
  ExtensionW = PathFindExtensionW(a1);
  LOBYTE(v1) = StrCmpICW(L".lnk", ExtensionW) == 0;
  return v1;
}
