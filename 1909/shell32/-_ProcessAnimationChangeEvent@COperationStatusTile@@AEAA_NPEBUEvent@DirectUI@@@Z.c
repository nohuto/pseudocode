/*
 * XREFs of ?_ProcessAnimationChangeEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x1802E1EE0
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802D5D20 (-OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x1800114A8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x1802E2954 (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 */

bool __fastcall COperationStatusTile::_ProcessAnimationChangeEvent(
        COperationStatusTile *this,
        const struct DirectUI::Event *a2)
{
  __int64 (__fastcall *v4)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 4 )
  {
    v4 = (__int64 (__fastcall *)(char *))DirectUI::Element::AnimationChange;
    if ( operator==((_QWORD *)a2 + 1, &v4) )
    {
      if ( *((_BYTE *)this + 160) )
        COperationStatusTileRateChart::_RefreshCore(
          *((_QWORD *)this + 22),
          *(_BYTE *)(*((_QWORD *)this + 22) + 2021LL) != 0 ? 2 : 0);
    }
  }
  return 0;
}
