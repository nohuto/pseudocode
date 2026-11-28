/*
 * XREFs of sub_140057990 @ 0x140057990
 * Callers:
 *     <none>
 * Callees:
 *     sub_1400014EC @ 0x1400014EC (sub_1400014EC.c)
 *     sub_14000CDD0 @ 0x14000CDD0 (sub_14000CDD0.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140023DA8 @ 0x140023DA8 (sub_140023DA8.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140057780 @ 0x140057780 (sub_140057780.c)
 *     sub_14005786C @ 0x14005786C (sub_14005786C.c)
 *     sub_14005A4C8 @ 0x14005A4C8 (sub_14005A4C8.c)
 *     sub_140066E84 @ 0x140066E84 (sub_140066E84.c)
 *     sub_140069090 @ 0x140069090 (sub_140069090.c)
 *     sub_14006939C @ 0x14006939C (sub_14006939C.c)
 *     sub_14006FF38 @ 0x14006FF38 (sub_14006FF38.c)
 */

__int64 __fastcall sub_140057990(__int64 a1)
{
  int v2; // r15d
  __int64 *v3; // rsi
  int v4; // eax
  _QWORD *v5; // rcx
  unsigned __int16 v6; // dx
  int v7; // r9d
  int v8; // eax
  int v9; // eax
  int v10; // eax
  __int64 v12; // [rsp+30h] [rbp-278h] BYREF
  _DWORD v13[2]; // [rsp+38h] [rbp-270h] BYREF
  _DWORD *v14; // [rsp+40h] [rbp-268h]
  int v15; // [rsp+48h] [rbp-260h]
  _DWORD v16[140]; // [rsp+50h] [rbp-258h] BYREF

  v12 = 0LL;
  memset(v16, 0, 0x224uLL);
  v2 = 0;
  v3 = *(__int64 **)(a1 + 8);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x2Eu, (__int64)&unk_1400918B0);
  }
  v4 = sub_14006939C(v3[2], v16);
  if ( v4 )
  {
    v5 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v6 = 47;
      v7 = v4;
LABEL_48:
      sub_140055C28(v5[2], v6, (__int64)&unk_1400918B0, v7);
      goto LABEL_49;
    }
    goto LABEL_49;
  }
  v7 = v16[0];
  switch ( v16[0] )
  {
    case 0:
      goto LABEL_44;
    case 1:
      goto LABEL_24;
    case 2:
LABEL_44:
      v5 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v6 = 48;
        goto LABEL_48;
      }
      goto LABEL_49;
    case 3:
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x31u, (__int64)&unk_1400918B0);
      }
      v2 = 1;
      goto LABEL_49;
    case 4:
LABEL_24:
      v13[1] = 1;
      v13[0] = 1;
      v14 = &v16[3];
      v15 = 1;
      v8 = sub_140066E84(v3, v13, &v12);
      if ( v8 )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x33u, (__int64)&unk_1400918B0, v8);
        }
      }
      else
      {
        sub_14006FF38(a1, v12);
        v9 = sub_1400014EC((__int64)v3, 0x12C2u);
        if ( v9
          && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x34u, (__int64)&unk_1400918B0, v9);
        }
        sub_140057780(v3, 1u);
        sub_14005A4C8(v12, 0xFFFFFFFFLL);
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 5u )
        {
          sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x35u, (__int64)&unk_1400918B0);
        }
        v10 = sub_1400014EC((__int64)v3, 0x12C3u);
        if ( v10
          && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x36u, (__int64)&unk_1400918B0, v10);
        }
        sub_14005786C(v3, 1u);
      }
      goto LABEL_49;
  }
  v5 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    v6 = 50;
    goto LABEL_48;
  }
LABEL_49:
  sub_14000CDD0(v3[2], 0, 0LL, 0, 0);
  sub_140069090(v3[2]);
  if ( v2 )
    sub_140023DA8((PVOID)0x14);
  return sub_140012CF0();
}
