/*
 * XREFs of sub_1805577F8 @ 0x1805577F8
 * Callers:
 *     sub_1803E70A0 @ 0x1803E70A0 (sub_1803E70A0.c)
 *     sub_1803E7E70 @ 0x1803E7E70 (sub_1803E7E70.c)
 *     sub_1803E8050 @ 0x1803E8050 (sub_1803E8050.c)
 *     sub_1803E8240 @ 0x1803E8240 (sub_1803E8240.c)
 * Callees:
 *     sub_1801E36A8 @ 0x1801E36A8 (sub_1801E36A8.c)
 *     sub_180556C34 @ 0x180556C34 (sub_180556C34.c)
 *     sub_180557654 @ 0x180557654 (sub_180557654.c)
 *     sub_180557874 @ 0x180557874 (sub_180557874.c)
 */

__int64 sub_1805577F8()
{
  signed int v1; // ebx
  LPCWCH lpString2; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)sub_180557654((__int64)L"shellExperience", &lpString2) >= 0 && (_BYTE)lpString2 )
    return 0LL;
  lpString2 = 0LL;
  CoTaskMemFree(0LL);
  v1 = sub_180556C34(&lpString2);
  if ( v1 >= 0 )
    v1 = (unsigned __int8)sub_180557874(lpString2) == 0 ? 0x80070005 : 0;
  sub_1801E36A8((LPVOID *)&lpString2);
  return (unsigned int)v1;
}
