/*
 * XREFs of sub_140063640 @ 0x140063640
 * Callers:
 *     <none>
 * Callees:
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140019BDC @ 0x140019BDC (sub_140019BDC.c)
 *     sub_14001F2B0 @ 0x14001F2B0 (sub_14001F2B0.c)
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

__int64 __fastcall sub_140063640(__int64 a1)
{
  __int64 v1; // rsi
  int v2; // ebx
  __int64 v3; // rdi
  int v4; // eax
  _QWORD *v5; // rcx
  unsigned __int16 v6; // dx
  int v7; // eax
  _UNKNOWN **v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-28h]

  v1 = *(_QWORD *)(a1 + 8);
  v2 = 0;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xC8u, (__int64)&unk_14008B0A0);
  }
  v3 = sub_140057484(*(_QWORD *)v1, 0, 0LL);
  if ( !v3 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 3u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xC9u, (__int64)&unk_14008B0A0);
    }
    goto LABEL_30;
  }
  v4 = sub_14006CE54(*(_QWORD *)(v1 + 24), 0LL);
  if ( v4 )
  {
    v5 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_30;
    }
    v6 = 202;
LABEL_29:
    sub_140055C28(v5[2], v6, (__int64)&unk_14008B0A0, v4);
    goto LABEL_30;
  }
  v2 = 1;
  if ( sub_140035158() )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xCBu, (__int64)&unk_14008B0A0);
    }
    ThemesOnReconnect();
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xCCu, (__int64)&unk_14008B0A0);
  }
  v4 = sub_14001F2B0(v3, 9u, 0LL, 0LL, v10, 0LL);
  v5 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    v6 = 205;
    goto LABEL_29;
  }
LABEL_30:
  if ( v2 )
    sub_140019BDC();
  v7 = sub_1400534C8(v1, 0);
  if ( !v7 )
    goto LABEL_37;
  v8 = (_UNKNOWN **)off_1400A5178;
  if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178 )
    goto LABEL_42;
  if ( (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0 && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xCEu, (__int64)&unk_14008B0A0, v7);
LABEL_37:
    v8 = (_UNKNOWN **)off_1400A5178;
  }
  if ( v8 != &off_1400A5178 && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 5u )
    sub_140055C04((__int64)v8[2], 0xCFu, (__int64)&unk_14008B0A0);
LABEL_42:
  sub_140037BE4(*(RTL_SRWLOCK **)(v1 + 24), 0);
  sub_1400387E0(1, v1);
  sub_140069704();
  return sub_140012CF0();
}
