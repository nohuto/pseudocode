/*
 * XREFs of sub_140071B9C @ 0x140071B9C
 * Callers:
 *     sub_140014BC0 @ 0x140014BC0 (sub_140014BC0.c)
 *     sub_140016460 @ 0x140016460 (sub_140016460.c)
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 *     sub_14005DE54 @ 0x14005DE54 (sub_14005DE54.c)
 *     sub_1400719E8 @ 0x1400719E8 (sub_1400719E8.c)
 * Callees:
 *     sub_140019C00 @ 0x140019C00 (sub_140019C00.c)
 *     sub_140035470 @ 0x140035470 (sub_140035470.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140079744 @ 0x140079744 (sub_140079744.c)
 */

__int64 __fastcall sub_140071B9C(char a1, DWORD a2, DWORD a3, WCHAR *a4, int a5)
{
  __int64 v10; // r8
  __int64 v11; // rdx
  int v12; // eax
  NTSTATUS v13; // edi
  ULONG v14; // edi
  __int64 v15; // r8
  DWORD v16; // eax
  _UNKNOWN **v17; // rcx
  int v18; // eax
  _BYTE v19[4]; // [rsp+30h] [rbp-28h] BYREF
  DWORD v20; // [rsp+34h] [rbp-24h]

  v19[0] = 0;
  if ( !sub_140035470() )
    return 50LL;
  sub_140019C00(&stru_1400911D8, a2);
  LOBYTE(v10) = a1;
  LOBYTE(v11) = 1;
  v12 = sub_140079744(19LL, v11, v10, v19);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v16 = InitiateShutdownW(0LL, a4, 0, a2, a3);
    v14 = v16;
    v20 = v16;
    if ( v16 )
    {
      v17 = (_UNKNOWN **)off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x17u, (__int64)&unk_14008B430, v16);
        v17 = (_UNKNOWN **)off_1400A5178;
      }
      if ( a5 )
      {
        if ( v17 != &off_1400A5178 && (*((_BYTE *)v17 + 28) & 1) != 0 && *((_BYTE *)v17 + 25) )
          sub_140055C04((__int64)v17[2], 0x18u, (__int64)&unk_14008B430);
        NtShutdownSystem(ShutdownReboot);
      }
    }
  }
  else
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x16u, (__int64)&unk_14008B430, v12);
    }
    v14 = RtlNtStatusToDosError(v13);
    v20 = v14;
  }
  if ( !v19[0] )
  {
    LOBYTE(v15) = a1;
    v18 = sub_140079744(19LL, 0LL, v15, v19);
    if ( v18 < 0
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x19u, (__int64)&unk_14008B430, v18);
    }
  }
  sub_140019C00(&stru_140091318, v14);
  return v14;
}
