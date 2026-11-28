/*
 * XREFs of sub_14005AF48 @ 0x14005AF48
 * Callers:
 *     sub_14005CAD0 @ 0x14005CAD0 (sub_14005CAD0.c)
 * Callees:
 *     sub_140007F44 @ 0x140007F44 (sub_140007F44.c)
 *     sub_140036044 @ 0x140036044 (sub_140036044.c)
 *     sub_1400361B0 @ 0x1400361B0 (sub_1400361B0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_14005AF48(__int64 a1)
{
  unsigned int v1; // ebp
  int refreshed; // eax
  int v5; // eax
  _QWORD *v6; // rcx
  unsigned __int16 v7; // dx

  v1 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 24) + 488LL) == 2 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x35u, (__int64)&unk_14008AE40);
    }
    return 0LL;
  }
  if ( sub_140036044() )
  {
    refreshed = CamRefreshCandidateUser();
    if ( refreshed < 0 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x38u, (__int64)&unk_14008AE40, refreshed);
      }
    }
    else
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x37u, (__int64)&unk_14008AE40);
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 488LL) = 2;
    }
    if ( sub_1400361B0() )
    {
      if ( (unsigned int)sub_140007F44() )
      {
        v5 = WinStationConsumeCacheSession();
        v1 = v5;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 4u )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x39u, (__int64)&unk_14008AE40, v5);
        }
        return v1;
      }
      v6 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 5u )
      {
        return v1;
      }
      v7 = 58;
    }
    else
    {
      v6 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 5u )
      {
        return v1;
      }
      v7 = 59;
    }
    sub_140055C04(v6[2], v7, (__int64)&unk_14008AE40);
    return v1;
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x36u, (__int64)&unk_14008AE40);
  }
  return 50LL;
}
