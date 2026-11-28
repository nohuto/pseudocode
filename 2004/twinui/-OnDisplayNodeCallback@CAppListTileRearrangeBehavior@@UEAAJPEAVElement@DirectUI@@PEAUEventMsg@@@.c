/*
 * XREFs of ?OnDisplayNodeCallback@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEventMsg@@@Z @ 0x1800187E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppListTileRearrangeBehavior::OnDisplayNodeCallback(
        CAppListTileRearrangeBehavior *this,
        struct DirectUI::Element *a2,
        struct EventMsg *a3)
{
  if ( *((_DWORD *)a3 + 1) != 32775 || !*((_BYTE *)this + 152) || *((_DWORD *)a3 + 6) != 5 )
    return 0x40000LL;
  *((_DWORD *)a3 + 10) = 0;
  return 262145LL;
}
