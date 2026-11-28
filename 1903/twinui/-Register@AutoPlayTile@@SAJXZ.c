/*
 * XREFs of ?Register@AutoPlayTile@@SAJXZ @ 0x18016FC30
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VAutoPlayTile@@VTouchButton@DirectUI@@V?$StandardCreator@VAutoPlayTile@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18016FAD8 (-Register@-$ClassInfo@VAutoPlayTile@@VTouchButton@DirectUI@@V-$StandardCreator@VAutoPlayTile@@@3.c)
 */

__int64 __fastcall AutoPlayTile::Register(
        _RTL_CRITICAL_SECTION *a1,
        DirectUI::IClassInfo *a2,
        const DirectUI::PropertyInfo **a3,
        unsigned int a4)
{
  return DirectUI::ClassInfo<AutoPlayTile,DirectUI::TouchButton,DirectUI::StandardCreator<AutoPlayTile>>::Register(
           a1,
           a2,
           a3,
           a4);
}
