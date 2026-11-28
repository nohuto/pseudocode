/*
 * XREFs of sub_14005C760 @ 0x14005C760
 * Callers:
 *     <none>
 * Callees:
 *     sub_140007FB8 @ 0x140007FB8 (sub_140007FB8.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140019BDC @ 0x140019BDC (sub_140019BDC.c)
 *     sub_14001F2B0 @ 0x14001F2B0 (sub_14001F2B0.c)
 *     sub_140035158 @ 0x140035158 (sub_140035158.c)
 *     sub_1400387E0 @ 0x1400387E0 (sub_1400387E0.c)
 *     sub_1400534C8 @ 0x1400534C8 (sub_1400534C8.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140057484 @ 0x140057484 (sub_140057484.c)
 *     sub_140069704 @ 0x140069704 (sub_140069704.c)
 *     sub_14006CE54 @ 0x14006CE54 (sub_14006CE54.c)
 */

__int64 __fastcall sub_14005C760(__int64 a1)
{
  __int64 *v1; // rdi
  int v2; // esi
  int v3; // r14d
  __int64 v4; // r15
  int v5; // eax
  int v6; // eax
  _UNKNOWN **v7; // rcx
  int v8; // eax
  int v9; // eax
  __int64 v11; // [rsp+20h] [rbp-28h]
  __int64 v12; // [rsp+20h] [rbp-28h]

  v1 = *(__int64 **)(a1 + 8);
  v2 = 0;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x91u, (__int64)&unk_14008AE40);
  }
  v3 = *(_DWORD *)(v1[2] + 224);
  sub_1400387E0(0, (__int64)v1);
  v4 = sub_140057484(*v1, 0, 0LL);
  if ( v4 )
  {
    v5 = sub_14006CE54(v1[3], 0LL);
    if ( v5 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x93u, (__int64)&unk_14008AE40, v5);
      }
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
          sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x94u, (__int64)&unk_14008AE40);
        }
        ThemesOnReconnect();
      }
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x95u, (__int64)&unk_14008AE40);
      }
      v6 = sub_14001F2B0(v4, 9u, 0LL, 0LL, v11, 0LL);
      v7 = (_UNKNOWN **)off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x96u, (__int64)&unk_14008AE40, v6);
        v7 = (_UNKNOWN **)off_1400A5178;
      }
      if ( v3 )
      {
        if ( v7 != &off_1400A5178 && (*((_DWORD *)v7 + 7) & 0x4000) != 0 && *((_BYTE *)v7 + 25) >= 5u )
          sub_140055C04((__int64)v7[2], 0x97u, (__int64)&unk_14008AE40);
        v8 = sub_14001F2B0(v4, 4u, 0LL, 0LL, v12, 0LL);
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 5u )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x98u, (__int64)&unk_14008AE40, v8);
        }
        *(_DWORD *)(v1[2] + 224) = 0;
      }
    }
  }
  else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
         && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
         && *((_BYTE *)off_1400A5178 + 25) >= 3u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x92u, (__int64)&unk_14008AE40);
  }
  if ( v2 )
    sub_140019BDC();
  sub_140007FB8(1);
  v9 = sub_1400534C8((__int64)v1, 1u);
  if ( v9
    && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x99u, (__int64)&unk_14008AE40, v9);
  }
  sub_140069704();
  return sub_140012CF0();
}
