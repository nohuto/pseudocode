/*
 * XREFs of sub_14005CAD0 @ 0x14005CAD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_140009F30 @ 0x140009F30 (sub_140009F30.c)
 *     sub_14000C138 @ 0x14000C138 (sub_14000C138.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14005AF48 @ 0x14005AF48 (sub_14005AF48.c)
 *     sub_14007F274 @ 0x14007F274 (sub_14007F274.c)
 *     sub_14007F718 @ 0x14007F718 (sub_14007F718.c)
 */

__int64 __fastcall sub_14005CAD0(__int64 a1)
{
  __int64 *v1; // rdi
  char v2; // r14
  _UNKNOWN **v3; // rcx
  unsigned __int16 v4; // dx
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // ebx

  v1 = *(__int64 **)(a1 + 8);
  v2 = 1;
  v3 = (_UNKNOWN **)off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x3Cu, (__int64)&unk_14008AE40);
    v3 = (_UNKNOWN **)off_1400A5178;
  }
  if ( *(_DWORD *)(v1[2] + 192) )
  {
    if ( *(_QWORD *)(*v1 + 112) )
    {
      v5 = sub_14007F274(*(_QWORD *)(*v1 + 112));
      if ( v5 )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x3Fu, (__int64)&unk_14008AE40, v5);
        }
      }
      else
      {
        sub_14000C138((__int64)v1, 2, 0, 0);
        LockWindowStation(*(_QWORD *)(v1[2] + 96));
        v6 = sub_14005AF48((__int64)v1);
        if ( v6
          && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 3u )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x40u, (__int64)&unk_14008AE40, v6);
        }
        v7 = sub_14007F718();
        v8 = v7;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 4u )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x41u, (__int64)&unk_14008AE40, v7);
        }
        UnlockWindowStation(*(_QWORD *)(v1[2] + 96));
        sub_14000C138((__int64)v1, 0, 0, 0);
        if ( v8 == 995 )
          v2 = 0;
      }
    }
    else if ( v3 != &off_1400A5178 && (*((_DWORD *)v3 + 7) & 0x4000) != 0 && *((_BYTE *)v3 + 25) >= 2u )
    {
      v4 = 62;
      goto LABEL_10;
    }
  }
  else if ( v3 != &off_1400A5178 && (*((_DWORD *)v3 + 7) & 0x4000) != 0 && *((_BYTE *)v3 + 25) >= 2u )
  {
    v4 = 61;
LABEL_10:
    sub_140055C04((__int64)v3[2], v4, (__int64)&unk_14008AE40);
  }
  sub_140009F30(*v1);
  if ( v2 )
    sub_140012CF0();
  return 0LL;
}
