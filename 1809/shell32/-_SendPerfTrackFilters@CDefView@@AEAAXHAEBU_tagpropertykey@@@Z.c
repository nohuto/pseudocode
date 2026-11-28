/*
 * XREFs of ?_SendPerfTrackFilters@CDefView@@AEAAXHAEBU_tagpropertykey@@@Z @ 0x1801D9C34
 * Callers:
 *     ?OnFiltersCreated@CDefView@@UEAAJPEAUIObjectCollection@@AEBU_tagpropertykey@@@Z @ 0x1801C7EF0 (-OnFiltersCreated@CDefView@@UEAAJPEAUIObjectCollection@@AEBU_tagpropertykey@@@Z.c)
 *     ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x1801D14A8 (-_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A5E30 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 */

void __fastcall CDefView::_SendPerfTrackFilters(CDefView *this, __int64 a2, const struct _tagpropertykey *a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  int v5; // r9d
  void *v6; // rdx
  int v7; // r9d

  if ( (unsigned int)operator==((__int64)a3, (__int64)&PKEY_ItemType) )
  {
    if ( v5 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) == 0 )
        return;
      v6 = &PerfTrack_FilterMenu_EnumeratesTypeValues_Start;
    }
    else
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) == 0 )
        return;
      v6 = &PerfTrack_FilterMenu_EnumeratesTypeValues_Stop;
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
      v6 = &PerfTrack_FilterMenu_ListEnumeratesRange_Start;
    }
    else
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) == 0 )
        return;
      v6 = &PerfTrack_FilterMenu_ListEnumeratesRange_Stop;
    }
  }
  McTemplateU0(v3, (__int64)v6, v4);
}
