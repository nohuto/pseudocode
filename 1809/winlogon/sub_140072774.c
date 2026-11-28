/*
 * XREFs of sub_140072774 @ 0x140072774
 * Callers:
 *     sub_14007116C @ 0x14007116C (sub_14007116C.c)
 * Callees:
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140079744 @ 0x140079744 (sub_140079744.c)
 */

__int64 __fastcall sub_140072774(char a1, __int64 a2, __int64 a3)
{
  int v4; // eax
  NTSTATUS v5; // edi
  ULONG v6; // edi
  __int64 v7; // r8
  NTSTATUS v8; // eax
  int v9; // eax
  char v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = 0;
  LOBYTE(a3) = a1;
  LOBYTE(a2) = 1;
  v4 = sub_140079744(19LL, a2, a3, &v11);
  v5 = v4;
  if ( v4 < 0 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x20u, (__int64)&unk_14008B430, v4);
    }
LABEL_6:
    v6 = RtlNtStatusToDosError(v5);
    goto LABEL_17;
  }
  v8 = NtShutdownSystem(ShutdownReboot);
  v5 = v8;
  if ( v8 < 0 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x21u, (__int64)&unk_14008B430, v8);
    }
    goto LABEL_6;
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x22u, (__int64)&unk_14008B430);
  }
  v6 = 0;
LABEL_17:
  if ( !v11 )
  {
    LOBYTE(v7) = a1;
    v9 = sub_140079744(19LL, 0LL, v7, &v11);
    if ( v9 < 0
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x23u, (__int64)&unk_14008B430, v9);
    }
  }
  return v6;
}
