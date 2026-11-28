/*
 * XREFs of ?QueryGetData@CMountedVolume@@UEAAJPEAUtagFORMATETC@@@Z @ 0x180295400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMountedVolume::QueryGetData(CMountedVolume *this, struct tagFORMATETC *a2)
{
  _BOOL8 result; // rax

  result = 1LL;
  if ( g_cfMountedVolume == a2->cfFormat )
    return (a2->tymed & 1) == 0;
  return result;
}
