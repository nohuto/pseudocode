/*
 * XREFs of ?_ProcessThemeChangeEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x180281D78
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180276740 (-OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x1800228EC (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?ThemeChange@COperationStatusTileRateChart@@QEAAXXZ @ 0x180278FC0 (-ThemeChange@COperationStatusTileRateChart@@QEAAXXZ.c)
 */

char __fastcall COperationStatusTile::_ProcessThemeChangeEvent(
        DirectUI::Element ***this,
        const struct DirectUI::Event *a2)
{
  char v2; // bl
  __int64 (__fastcall *v5)(char *); // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( *((_DWORD *)a2 + 5) == 4 )
  {
    v5 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::ThemeChange;
    if ( operator==((_QWORD *)a2 + 1, &v5) )
    {
      COperationStatusTileRateChart::ThemeChange(this[22]);
      return 1;
    }
  }
  return v2;
}
