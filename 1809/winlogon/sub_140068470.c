/*
 * XREFs of sub_140068470 @ 0x140068470
 * Callers:
 *     <none>
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_14000C138 @ 0x14000C138 (sub_14000C138.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_14001A220 @ 0x14001A220 (sub_14001A220.c)
 *     sub_14001B834 @ 0x14001B834 (sub_14001B834.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140067B78 @ 0x140067B78 (sub_140067B78.c)
 *     sub_140067D1C @ 0x140067D1C (sub_140067D1C.c)
 *     sub_14006FF38 @ 0x14006FF38 (sub_14006FF38.c)
 *     sub_1400736E4 @ 0x1400736E4 (sub_1400736E4.c)
 *     sub_140077B18 @ 0x140077B18 (sub_140077B18.c)
 *     sub_140077BA8 @ 0x140077BA8 (sub_140077BA8.c)
 *     sub_140077DC0 @ 0x140077DC0 (sub_140077DC0.c)
 */

__int64 __fastcall sub_140068470(__int64 a1)
{
  __int64 v2; // r15
  __int64 v3; // rdi
  unsigned int v4; // edi
  unsigned int v6; // ebx
  unsigned __int16 v7; // r9
  __int64 v8; // rcx
  void *v9; // r14
  void *v10; // rax
  unsigned int v11; // ebx
  _OWORD v12[6]; // [rsp+80h] [rbp-E8h] BYREF
  __int64 v13; // [rsp+E0h] [rbp-88h]
  _OWORD v14[7]; // [rsp+F0h] [rbp-78h] BYREF
  int v15; // [rsp+170h] [rbp+8h] BYREF
  LPVOID v16; // [rsp+178h] [rbp+10h] BYREF
  LPVOID v17; // [rsp+180h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x15u, (__int64)&unk_14008B178);
  }
  v3 = sub_140077DC0();
  if ( v3 )
  {
    sub_14000C138(v2, 0, 0, 0);
    if ( *(_DWORD *)(v3 + 224) == 1 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x17u, (__int64)&unk_14008B178);
      }
      v9 = sub_14001A220(0xFA1u, *(_QWORD *)(v2 + 24));
      v16 = v9;
      v10 = sub_14001A220(0xFA0u, *(_QWORD *)(v2 + 24));
      v17 = v10;
      v6 = 8;
      if ( v10 && v9 )
      {
        v6 = sub_1400736E4(v9, v10, 52LL, &v15);
        if ( !v6 )
          v6 = v15 != 6 ? 0x4C7 : 0;
        sub_140009138(&v16);
        sub_140009138(&v17);
      }
    }
    else
    {
      if ( *(_DWORD *)(v3 + 224) != 2 )
      {
        if ( *(_DWORD *)(v3 + 224) == 3 )
        {
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 5u )
          {
            sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x18u, (__int64)&unk_14008B178);
          }
          v7 = 66;
        }
        else
        {
          if ( *(_DWORD *)(v3 + 224) != 4 )
          {
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 2u )
            {
              sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x1Bu, (__int64)&unk_14008B178, *(_DWORD *)(v3 + 224));
            }
            v6 = 995;
            goto LABEL_46;
          }
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 5u )
          {
            sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x19u, (__int64)&unk_14008B178);
          }
          v7 = 82;
        }
        v6 = sub_140067B78(a1, *(const wchar_t **)v3, *(_QWORD *)(v3 + 8), v7);
LABEL_46:
        if ( *(_DWORD *)(v3 + 224) == 2 )
          sub_140077B18(v3, v6);
        else
          sub_140077BA8(v3, v6);
        v11 = sub_140012CF0();
        sub_14000C138(v2, 2, 0, 0);
        sub_14001B834();
        return v11;
      }
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x1Au, (__int64)&unk_14008B178);
      }
      v8 = *(_QWORD *)(v3 + 304);
      v14[0] = *(_OWORD *)(v3 + 112);
      v14[1] = *(_OWORD *)(v3 + 128);
      v14[2] = *(_OWORD *)(v3 + 144);
      v14[3] = *(_OWORD *)(v3 + 160);
      v14[4] = *(_OWORD *)(v3 + 176);
      v12[0] = *(_OWORD *)(v3 + 8);
      v12[1] = *(_OWORD *)(v3 + 24);
      v12[2] = *(_OWORD *)(v3 + 40);
      v12[3] = *(_OWORD *)(v3 + 56);
      v12[4] = *(_OWORD *)(v3 + 72);
      v12[5] = *(_OWORD *)(v3 + 88);
      v13 = *(_QWORD *)(v3 + 104);
      v6 = sub_140067D1C(
             *(_DWORD *)v3,
             (__int64)v12,
             v14,
             *(_DWORD *)(v3 + 192),
             *(_DWORD *)(v3 + 196),
             *(_QWORD *)(v3 + 200),
             *(_DWORD *)(v3 + 208),
             *(_DWORD *)(v3 + 212),
             *(_DWORD *)(v3 + 216),
             *(_QWORD **)v8,
             *(unsigned int **)(v8 + 8),
             *(_QWORD *)(v8 + 16),
             *(_QWORD *)(v8 + 24),
             *(_QWORD *)(v8 + 32));
    }
    sub_14006FF38(a1, 0LL);
    goto LABEL_46;
  }
  v4 = sub_140012CF0();
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x16u, (__int64)&unk_14008B178);
  }
  return v4;
}
