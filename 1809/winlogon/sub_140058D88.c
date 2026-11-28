/*
 * XREFs of sub_140058D88 @ 0x140058D88
 * Callers:
 *     sub_140058770 @ 0x140058770 (sub_140058770.c)
 * Callees:
 *     sub_14000CDD0 @ 0x14000CDD0 (sub_14000CDD0.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140059120 @ 0x140059120 (sub_140059120.c)
 */

__int64 __fastcall sub_140058D88(__int64 a1)
{
  _UNKNOWN **v2; // rcx
  int v4[140]; // [rsp+50h] [rbp-248h] BYREF

  memset(v4, 0, 0x224uLL);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x41u, (__int64)&unk_1400918B0);
  }
  sub_140059120(a1, v4);
  v2 = (_UNKNOWN **)off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x42u, (__int64)&unk_1400918B0, v4[0]);
    v2 = (_UNKNOWN **)off_1400A5178;
  }
  if ( v4[0] <= 1u )
  {
    sub_14000CDD0(*(_QWORD *)(a1 + 16), 2, 0LL, 0, 0);
  }
  else if ( v4[0] > 4u && v2 != &off_1400A5178 && (*((_DWORD *)v2 + 7) & 0x20000) != 0 && *((_BYTE *)v2 + 25) >= 2u )
  {
    sub_140055C28((__int64)v2[2], 0x43u, (__int64)&unk_1400918B0, v4[0]);
  }
  return sub_140012CF0();
}
