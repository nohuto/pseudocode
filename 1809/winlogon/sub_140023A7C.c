/*
 * XREFs of sub_140023A7C @ 0x140023A7C
 * Callers:
 *     sub_140016D80 @ 0x140016D80 (sub_140016D80.c)
 *     sub_140022A10 @ 0x140022A10 (sub_140022A10.c)
 *     sub_14002381C @ 0x14002381C (sub_14002381C.c)
 *     sub_140023840 @ 0x140023840 (sub_140023840.c)
 *     sub_140023990 @ 0x140023990 (sub_140023990.c)
 * Callees:
 *     sub_14003615C @ 0x14003615C (sub_14003615C.c)
 *     sub_140069D74 @ 0x140069D74 (sub_140069D74.c)
 */

__int64 __fastcall sub_140023A7C(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v3; // [rsp+40h] [rbp+8h] BYREF
  int v4; // [rsp+44h] [rbp+Ch]
  int v5; // [rsp+48h] [rbp+10h]

  v4 = HIDWORD(a1);
  v3 = 0;
  if ( GetSystemMetrics(4096) )
  {
    if ( (unsigned __int8)sub_14003615C(v1) )
    {
      v5 = 0;
      if ( !(unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 39LL, &v3)
        && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        GetLastError();
        sub_140069D74(*((_QWORD *)off_1400A5178 + 2));
      }
    }
  }
  return v3;
}
