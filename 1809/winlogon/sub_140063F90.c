/*
 * XREFs of sub_140063F90 @ 0x140063F90
 * Callers:
 *     <none>
 * Callees:
 *     sub_140032634 @ 0x140032634 (sub_140032634.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

ULONG sub_140063F90()
{
  ULONG result; // eax
  ULONG v1; // [rsp+30h] [rbp-48h] BYREF
  char v2[32]; // [rsp+38h] [rbp-40h] BYREF
  ULONG *v3; // [rsp+58h] [rbp-20h]
  int v4; // [rsp+60h] [rbp-18h]
  int v5; // [rsp+64h] [rbp-14h]

  v1 = 0;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xEFu, (__int64)&unk_14008B0A0);
  }
  result = sub_140032634(13, 0LL, 0LL, 0);
  v1 = result;
  if ( result
    && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    result = sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xF0u, (__int64)&unk_14008B0A0, result);
  }
  if ( (unsigned int)dword_1400A5738 > 5 && (qword_1400A5748 & 0x400000000000LL) != 0 )
  {
    result = 0;
    if ( (qword_1400A5750 & 0x400000000000LL) == qword_1400A5750 )
    {
      v5 = 0;
      v3 = &v1;
      v4 = 4;
      return sub_140052FA0((__int64)&dword_1400A5738, byte_14008FBC0, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v2);
    }
  }
  return result;
}
