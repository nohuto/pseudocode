/*
 * XREFs of ?_SendPerfTrackFilters@CDefView@@AEAAXHAEBU_tagpropertykey@@@Z @ 0x1801DCDB8
 * Callers:
 *     ?OnFiltersCreated@CDefView@@UEAAJPEAUIObjectCollection@@AEBU_tagpropertykey@@@Z @ 0x1801CACE0 (-OnFiltersCreated@CDefView@@UEAAJPEAUIObjectCollection@@AEBU_tagpropertykey@@@Z.c)
 *     ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x1801D4824 (-_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800C2A00 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 */

void __fastcall CDefView::_SendPerfTrackFilters(CDefView *this, __int64 a2, const struct _tagpropertykey *a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  int v5; // r9d
  const EVENT_DESCRIPTOR *v6; // rdx
  int v7; // r9d

  if ( (unsigned int)operator==((__int64)a3, (__int64)&PKEY_ItemType) )
  {
    if ( v5 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) == 0 )
        return;
      v6 = (const EVENT_DESCRIPTOR *)&PerfTrack_FilterMenu_EnumeratesTypeValues_Start;
    }
    else
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) == 0 )
        return;
      v6 = (const EVENT_DESCRIPTOR *)&PerfTrack_FilterMenu_EnumeratesTypeValues_Stop;
    }
  }
  else
  {
    if ( !(unsigned int)operator==(v3, (__int64)&PKEY_Size) )
      return;
    if ( v7 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) == 0 )
        return;
      v6 = (const EVENT_DESCRIPTOR *)&PerfTrack_FilterMenu_ListEnumeratesRange_Start;
    }
    else
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) == 0 )
        return;
      v6 = (const EVENT_DESCRIPTOR *)&PerfTrack_FilterMenu_ListEnumeratesRange_Stop;
    }
  }
  McTemplateU0(v3, v6, v4);
}
