/*
 * XREFs of sub_140067530 @ 0x140067530
 * Callers:
 *     <none>
 * Callees:
 *     sub_14000C138 @ 0x14000C138 (sub_14000C138.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140019B90 @ 0x140019B90 (sub_140019B90.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_14006939C @ 0x14006939C (sub_14006939C.c)
 */

__int64 __fastcall sub_140067530(__int64 a1)
{
  __int64 v1; // rbx
  _DWORD v3[140]; // [rsp+40h] [rbp-248h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  memset(v3, 0, 0x224uLL);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x17u, (__int64)&unk_14008B158);
  }
  sub_14006939C(*(_QWORD *)(v1 + 16), v3);
  if ( v3[0] == 1 )
  {
    sub_14000C138(v1, 2, 0, 0);
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x18u, (__int64)&unk_14008B158);
    }
  }
  else
  {
    byte_1400AA12C = 1;
    sub_140019B90(&stru_140091248);
  }
  return sub_140012CF0();
}
