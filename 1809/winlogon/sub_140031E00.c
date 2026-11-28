/*
 * XREFs of sub_140031E00 @ 0x140031E00
 * Callers:
 *     <none>
 * Callees:
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140031FD4 @ 0x140031FD4 (sub_140031FD4.c)
 *     sub_1400337E0 @ 0x1400337E0 (sub_1400337E0.c)
 *     sub_1400339B0 @ 0x1400339B0 (sub_1400339B0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14005DAF0 @ 0x14005DAF0 (sub_14005DAF0.c)
 */

__int64 __fastcall sub_140031E00(unsigned int a1, _DWORD *a2, __int64 a3, _DWORD *a4)
{
  _BYTE *v7; // rcx
  void *v8; // r8
  unsigned int v9; // edi
  unsigned int v10; // edi
  unsigned int v11; // edi
  unsigned int v12; // edi
  unsigned int v13; // edi
  unsigned int v14; // edi
  __int64 v15; // r8
  unsigned int v16; // r14d
  int v17; // eax
  __int64 v18; // rdx
  int v20; // edi
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rdx
  DWORD v24; // eax
  unsigned int v25; // [rsp+A0h] [rbp+30h] BYREF

  v7 = off_1400A5178;
  v8 = &unk_140093920;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_14005DAF0(*((_QWORD *)off_1400A5178 + 2), 92LL, &unk_140093920, a1, *a2, a2[1], a2[2], a2[3]);
    v7 = off_1400A5178;
    v8 = &unk_140093920;
  }
  v9 = a1 - 257;
  if ( !v9 )
  {
    if ( v7 == (_BYTE *)&off_1400A5178 || (v7[28] & 0x40) == 0 || v7[25] < 5u )
      goto LABEL_32;
    v21 = 93LL;
    goto LABEL_118;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    if ( v7 == (_BYTE *)&off_1400A5178 || (v7[28] & 0x40) == 0 || v7[25] < 5u )
      goto LABEL_32;
    v21 = 94LL;
    goto LABEL_118;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( v7 != (_BYTE *)&off_1400A5178 && (v7[28] & 0x40) != 0 && v7[25] >= 5u )
      sub_140055C04(*((_QWORD *)v7 + 2), 95LL, &unk_140093920);
    goto LABEL_85;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v25 = 0;
    if ( v7 != (_BYTE *)&off_1400A5178 && (v7[28] & 0x40) != 0 && v7[25] >= 5u )
      sub_140055C04(*((_QWORD *)v7 + 2), 98LL, &unk_140093920);
    sub_140031FD4(v7, &v25, v8);
    v7 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 99LL, &unk_140093920, v25);
      v7 = off_1400A5178;
    }
    if ( (byte_1400A7904 || v25) && qword_1400AAC68 )
    {
      if ( v7 != (_BYTE *)&off_1400A5178 && (v7[28] & 0x40) != 0 && v7[25] >= 4u )
        sub_140055C04(*((_QWORD *)v7 + 2), 100LL, &unk_140093920);
      goto LABEL_85;
    }
    if ( v7 == (_BYTE *)&off_1400A5178 || (v7[28] & 0x40) == 0 || v7[25] < 4u )
      goto LABEL_32;
    v21 = 101LL;
LABEL_118:
    sub_140055C04(*((_QWORD *)v7 + 2), v21, &unk_140093920);
    goto LABEL_32;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    if ( v7 != (_BYTE *)&off_1400A5178 && (v7[28] & 0x40) != 0 && v7[25] >= 5u )
      sub_140055C04(*((_QWORD *)v7 + 2), 97LL, &unk_140093920);
    if ( (unsigned int)sub_1400339B0(v7, a2, v8) )
      goto LABEL_85;
    sub_1400337E0(0LL);
    goto LABEL_32;
  }
  v14 = v13 - 1;
  if ( v14 )
  {
    v20 = v14 - 765;
    if ( v20 && v20 != 5 )
      return 1LL;
    if ( v7 != (_BYTE *)&off_1400A5178 && (v7[28] & 0x40) != 0 && v7[25] >= 4u )
    {
      v21 = 96LL;
      goto LABEL_118;
    }
LABEL_32:
    *a4 = 0;
    return 1LL;
  }
  v25 = 0;
  if ( v7 != (_BYTE *)&off_1400A5178 && (v7[28] & 0x40) != 0 && v7[25] >= 5u )
    sub_140055C04(*((_QWORD *)v7 + 2), 102LL, &unk_140093920);
  sub_140031FD4(v7, &v25, v8);
  v7 = off_1400A5178;
  v16 = v25;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 103LL, &unk_140093920, v25);
    v7 = off_1400A5178;
  }
  v17 = a2[1];
  if ( v17 == 5 )
  {
    v18 = 2LL;
    if ( *a2 == 2 && (a2[2] & 8) == 0 )
    {
      byte_1400AB1D0 = 1;
      v22 = 5LL;
      if ( v7 != (_BYTE *)&off_1400A5178 && (v7[28] & 0x40) != 0 && v7[25] >= 5u )
      {
        sub_140055C04(*((_QWORD *)v7 + 2), 104LL, &unk_140093920);
        v22 = (unsigned int)a2[1];
      }
      if ( (unsigned int)sub_1400339B0(v7, v18, v22) || !byte_1400A7904 && !v16 || !qword_1400AAC68 )
        goto LABEL_85;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 105LL, &unk_140093920);
      }
      sub_140012CF0();
      sub_140012CF0();
      byte_1400AA288 = 1;
      return 0LL;
    }
LABEL_30:
    if ( v7 == (_BYTE *)&off_1400A5178 || (v7[28] & 0x40) == 0 || v7[25] < 5u )
      goto LABEL_32;
    v21 = 110LL;
    goto LABEL_118;
  }
  if ( v17 == 1 )
  {
    if ( !*a2 && (a2[2] & 8) == 0 && byte_1400AB1D0 )
    {
      byte_1400AB1D0 = 0;
      if ( v7 != (_BYTE *)&off_1400A5178 && (v7[28] & 0x40) != 0 && v7[25] >= 5u )
        sub_140055C04(*((_QWORD *)v7 + 2), 106LL, &unk_140093920);
LABEL_85:
      sub_140012CF0();
      goto LABEL_32;
    }
    goto LABEL_30;
  }
  v23 = 2LL;
  if ( (unsigned int)(v17 - 2) > 2 || *a2 != 2 )
    goto LABEL_30;
  if ( v7 != (_BYTE *)&off_1400A5178 && (v7[28] & 0x40) != 0 && v7[25] >= 5u )
    sub_140055C04(*((_QWORD *)v7 + 2), 107LL, &unk_140093920);
  if ( (unsigned int)sub_1400339B0(v7, v23, v15) )
    goto LABEL_85;
  if ( !byte_1400A7904 && !v16 || !qword_1400AAC68 )
  {
    if ( *(_DWORD *)(qword_1400AAC60 + 280) )
    {
      v24 = WaitForSingleObject(*(HANDLE *)(qword_1400AAC60 + 288), 0x7D0u);
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 109LL, &unk_140093920, v24);
      }
    }
    goto LABEL_32;
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 108LL, &unk_140093920);
  }
  byte_1400AA288 = 1;
  sub_140012CF0();
  return 0LL;
}
