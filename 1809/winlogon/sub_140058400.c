/*
 * XREFs of sub_140058400 @ 0x140058400
 * Callers:
 *     <none>
 * Callees:
 *     sub_14000CDD0 @ 0x14000CDD0 (sub_14000CDD0.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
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

__int64 __fastcall sub_140058400(__int64 a1)
{
  __int64 *v2; // rbx
  int v3; // eax
  int v4; // eax
  __int64 v6; // [rsp+30h] [rbp-268h] BYREF
  _DWORD v7[2]; // [rsp+38h] [rbp-260h] BYREF
  _BYTE *v8; // [rsp+40h] [rbp-258h]
  int v9; // [rsp+48h] [rbp-250h]
  _BYTE v10[560]; // [rsp+50h] [rbp-248h] BYREF

  v6 = 0LL;
  memset(v10, 0, 0x224uLL);
  v2 = *(__int64 **)(a1 + 8);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x3Cu, (__int64)&unk_1400918B0);
  }
  v3 = sub_14006939C(v2[2], v10);
  if ( v3 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x3Du, (__int64)&unk_1400918B0, v3);
    }
  }
  else
  {
    v7[1] = 1;
    v7[0] = 1;
    v8 = &v10[12];
    v9 = 0;
    v4 = sub_140066E84(v2, v7, &v6);
    if ( v4 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x3Eu, (__int64)&unk_1400918B0, v4);
      }
    }
    else
    {
      sub_14006FF38(a1, v6);
      sub_140057780(v2, 0);
      sub_14005A4C8(v6, 0xFFFFFFFFLL);
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x3Fu, (__int64)&unk_1400918B0);
      }
      sub_14005786C(v2, 0);
    }
  }
  sub_14000CDD0(v2[2], 0, 0LL, 0, 0);
  sub_140069090(v2[2]);
  return sub_140012CF0();
}
