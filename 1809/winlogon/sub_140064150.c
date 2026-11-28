/*
 * XREFs of sub_140064150 @ 0x140064150
 * Callers:
 *     <none>
 * Callees:
 *     sub_14000DA4C @ 0x14000DA4C (sub_14000DA4C.c)
 *     sub_140012260 @ 0x140012260 (sub_140012260.c)
 *     sub_140012340 @ 0x140012340 (sub_140012340.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140030930 @ 0x140030930 (sub_140030930.c)
 *     sub_140032634 @ 0x140032634 (sub_140032634.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14006E10C @ 0x14006E10C (sub_14006E10C.c)
 */

__int64 __fastcall sub_140064150(__int64 a1)
{
  __int64 v1; // rsi
  int v2; // eax
  int v3; // eax
  void *v4; // rcx
  int v5; // eax
  int v6; // eax
  int v7; // eax

  v1 = *(_QWORD *)(a1 + 8);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xDDu, (__int64)&unk_14008B0A0);
  }
  v2 = sub_14006E10C(*(PVOID *)(v1 + 24));
  if ( v2
    && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xDEu, (__int64)&unk_14008B0A0, v2);
  }
  v3 = sub_140030930(*(char **)(v1 + 24));
  if ( v3 )
  {
    v4 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xDFu, (__int64)&unk_14008B0A0, v3);
    }
  }
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 24) + 152LL) )
  {
    if ( sub_14000DA4C((__int64)v4) )
    {
      v5 = sub_140032634(2, 0LL, 0LL, 0);
      if ( v5 )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xE0u, (__int64)&unk_14008B0A0, v5);
        }
      }
    }
  }
  v6 = sub_140012340(*(_QWORD *)(v1 + 8), L"ReportControllerMissing", 0xFFFFFFFF);
  if ( (unsigned int)sub_140012260(*(_QWORD *)(v1 + 24), v6) )
  {
    v7 = sub_140032634(6, 0LL, 0LL, 0);
    if ( v7 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xE1u, (__int64)&unk_14008B0A0, v7);
      }
    }
  }
  return sub_140012CF0();
}
