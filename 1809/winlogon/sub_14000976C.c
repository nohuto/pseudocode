/*
 * XREFs of sub_14000976C @ 0x14000976C
 * Callers:
 *     sub_1400093B0 @ 0x1400093B0 (sub_1400093B0.c)
 * Callees:
 *     sub_140007F90 @ 0x140007F90 (sub_140007F90.c)
 *     sub_1400115D0 @ 0x1400115D0 (sub_1400115D0.c)
 *     sub_140011980 @ 0x140011980 (sub_140011980.c)
 *     sub_1400300DC @ 0x1400300DC (sub_1400300DC.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_14000976C(__int64 a1, __int64 a2, int a3)
{
  unsigned int v5; // ebx
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0LL;
  v5 = 30000;
  if ( !a3 || sub_140007F90(a1) )
  {
    if ( (unsigned int)sub_1400115D0(a2) )
    {
      v5 = 120000;
    }
    else if ( (unsigned int)sub_140011980(a2, a3 == 0) )
    {
      v5 = -1;
    }
    else
    {
      v5 = sub_1400300DC();
    }
  }
  else if ( (unsigned __int8)WinStationGetConnectionProperty(0xFFFFFFFFLL, &unk_14008ACF8, &v7) )
  {
    if ( *(_WORD *)v7 == 1 )
      v5 = *(_DWORD *)(v7 + 8);
    WinStationFreePropertyValue();
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x10) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 53LL, &unk_14008B188, v5);
  }
  return v5;
}
