/*
 * XREFs of ?IsMultiBitSet@@YAHJ@Z @ 0x18027E828
 * Callers:
 *     ?SHChangeNotification_Create@@YAPEAXKJIPEBU_ITEMIDLIST_ABSOLUTE@@0KK@Z @ 0x18027F3DC (-SHChangeNotification_Create@@YAPEAXKJIPEBU_ITEMIDLIST_ABSOLUTE@@0KK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsMultiBitSet(int a1)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( a1 )
    return ((a1 - 1) & a1) != 0;
  return v1;
}
