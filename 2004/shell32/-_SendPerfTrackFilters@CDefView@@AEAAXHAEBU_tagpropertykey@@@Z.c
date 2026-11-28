/*
 * XREFs of ?_SendPerfTrackFilters@CDefView@@AEAAXHAEBU_tagpropertykey@@@Z @ 0x1801FF534
 * Callers:
 *     ?OnFiltersCreated@CDefView@@UEAAJPEAUIObjectCollection@@AEBU_tagpropertykey@@@Z @ 0x1801ED4D0 (-OnFiltersCreated@CDefView@@UEAAJPEAUIObjectCollection@@AEBU_tagpropertykey@@@Z.c)
 *     ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x1801F6BA0 (-_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18004A868 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

void __fastcall CDefView::_SendPerfTrackFilters(CDefView *this, __int64 a2, const struct _tagpropertykey *a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  int v5; // r9d
  const EVENT_DESCRIPTOR *v6; // rdx
  int v7; // r9d
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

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
  McGenEventWrite_EtwEventWriteTransfer(v3, v6, v4, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
}
