/*
 * XREFs of ?MoveElementTo@CSFStorage@@UEAAJPEBGPEAUIStorage@@0K@Z @ 0x1803ECFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?StgMoveElementTo@@YAJPEAUIShellFolder@@PEAUIStorage@@PEBG12K@Z @ 0x1803ED3DC (-StgMoveElementTo@@YAJPEAUIShellFolder@@PEAUIStorage@@PEBG12K@Z.c)
 */

int __fastcall CSFStorage::MoveElementTo(
        unsigned __int64 this,
        const unsigned __int16 *a2,
        struct IStorage *a3,
        const unsigned __int16 *a4,
        unsigned int a5)
{
  return StgMoveElementTo(
           (struct IShellFolder *)(this - 8),
           (struct IStorage *)(this & -(__int64)(this != 8)),
           a2,
           a3,
           a4,
           a5);
}
