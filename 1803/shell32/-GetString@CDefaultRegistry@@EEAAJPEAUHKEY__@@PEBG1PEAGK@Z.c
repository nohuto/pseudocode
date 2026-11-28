/*
 * XREFs of ?GetString@CDefaultRegistry@@EEAAJPEAUHKEY__@@PEBG1PEAGK@Z @ 0x1800D9F30
 * Callers:
 *     ?Refresh@CPinnedPeopleList@@UEAAJXZ @ 0x1800D9E30 (-Refresh@CPinnedPeopleList@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall CDefaultRegistry::GetString(
        CDefaultRegistry *this,
        HKEY a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  return SHRegGetStringEx(a2, a3, a4, 2u, a5, a6);
}
