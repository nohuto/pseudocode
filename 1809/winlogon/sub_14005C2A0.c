/*
 * XREFs of sub_14005C2A0 @ 0x14005C2A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_140007E3C @ 0x140007E3C (sub_140007E3C.c)
 *     sub_140007FB8 @ 0x140007FB8 (sub_140007FB8.c)
 *     sub_14000CDD0 @ 0x14000CDD0 (sub_14000CDD0.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140019BDC @ 0x140019BDC (sub_140019BDC.c)
 *     sub_14001B834 @ 0x14001B834 (sub_14001B834.c)
 *     sub_14001F2B0 @ 0x14001F2B0 (sub_14001F2B0.c)
 *     sub_1400288A4 @ 0x1400288A4 (sub_1400288A4.c)
 *     sub_140035158 @ 0x140035158 (sub_140035158.c)
 *     sub_140037BE4 @ 0x140037BE4 (sub_140037BE4.c)
 *     sub_1400387E0 @ 0x1400387E0 (sub_1400387E0.c)
 *     sub_1400534C8 @ 0x1400534C8 (sub_1400534C8.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140057484 @ 0x140057484 (sub_140057484.c)
 *     sub_140069704 @ 0x140069704 (sub_140069704.c)
 *     sub_14006CE54 @ 0x14006CE54 (sub_14006CE54.c)
 */

__int64 __fastcall sub_14005C2A0(__int64 a1)
{
  __int64 v1; // r14
  int v2; // r15d
  __int64 v3; // rsi
  _UNKNOWN **v4; // rcx
  int v5; // eax
  unsigned __int16 v6; // dx
  int v7; // eax
  _UNKNOWN **v8; // rcx
  int v9; // eax
  __int64 v11; // [rsp+20h] [rbp-28h]
  __int64 v12; // [rsp+20h] [rbp-28h]

  v1 = *(_QWORD *)(a1 + 8);
  v2 = 0;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x84u, (__int64)&unk_14008AE40);
  }
  v3 = sub_140057484(*(_QWORD *)v1, 0, 0LL);
  if ( v3 )
  {
    v5 = sub_14006CE54(*(_QWORD *)(v1 + 24), 0LL);
    if ( v5 )
    {
      v4 = (_UNKNOWN **)off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x4000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_39;
      }
      v6 = 134;
    }
    else
    {
      v2 = 1;
      if ( sub_140035158() )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 4u )
        {
          sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x87u, (__int64)&unk_14008AE40);
        }
        ThemesOnReconnect();
      }
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x88u, (__int64)&unk_14008AE40);
      }
      v7 = sub_14001F2B0(v3, 9u, 0LL, 0LL, v11, 0LL);
      v8 = (_UNKNOWN **)off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178 )
      {
        if ( (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0 && *((_BYTE *)off_1400A5178 + 25) >= 5u )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x89u, (__int64)&unk_14008AE40, v7);
          v8 = (_UNKNOWN **)off_1400A5178;
        }
        if ( v8 != &off_1400A5178 && (*((_DWORD *)v8 + 7) & 0x4000) != 0 && *((_BYTE *)v8 + 25) >= 5u )
          sub_140055C04((__int64)v8[2], 0x8Au, (__int64)&unk_14008AE40);
      }
      v5 = sub_14001F2B0(v3, 5u, 0LL, 0LL, v12, 0LL);
      v4 = (_UNKNOWN **)off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x4000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 5u )
      {
        goto LABEL_39;
      }
      v6 = 139;
    }
    sub_140055C28((__int64)v4[2], v6, (__int64)&unk_14008AE40, v5);
    goto LABEL_38;
  }
  v4 = (_UNKNOWN **)off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 3u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x85u, (__int64)&unk_14008AE40);
LABEL_38:
    v4 = (_UNKNOWN **)off_1400A5178;
  }
LABEL_39:
  if ( v2 )
  {
    sub_140019BDC();
    v4 = (_UNKNOWN **)off_1400A5178;
  }
  if ( v4 != &off_1400A5178 && (*((_DWORD *)v4 + 7) & 0x4000) != 0 && *((_BYTE *)v4 + 25) >= 4u )
    sub_140055C04((__int64)v4[2], 0x8Cu, (__int64)&unk_14008AE40);
  sub_140007E3C(0);
  sub_140007FB8(0);
  sub_14000CDD0(*(_QWORD *)(v1 + 16), 2, 0LL, 0, 0);
  sub_14001B834();
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x8Du, (__int64)&unk_14008AE40);
  }
  sub_140037BE4(*(RTL_SRWLOCK **)(v1 + 24), 0);
  sub_1400387E0(1, v1);
  v9 = sub_1400534C8(v1, 0);
  if ( v9
    && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x8Eu, (__int64)&unk_14008AE40, v9);
  }
  sub_1400288A4(*(_QWORD *)v1);
  sub_140069704();
  return sub_140012CF0();
}
