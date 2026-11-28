/*
 * XREFs of sub_1800C5F70 @ 0x1800C5F70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804B9CE4 @ 0x1804B9CE4 (sub_1804B9CE4.c)
 */

__int64 __fastcall sub_1800C5F70(UINT wType, __int64 wFmt, HCONV hConv, HSZ hsz1, HSZ hsz2, HDDEDATA hData)
{
  UINT v7; // ecx
  UINT v8; // ecx
  __int64 v9; // rcx
  int v10; // ecx

  if ( wType > 0x8072 )
  {
    if ( wType == 32962 )
      sub_1804B9CE4(hConv, wFmt);
    return 0LL;
  }
  if ( wType == 32882 )
    return sub_1804B9B84(hConv);
  v7 = wType - 4194;
  if ( !v7 )
  {
    if ( (hsz1 != hsz || hsz2 != ::hsz1)
      && (hsz1 != qword_1806D7470 || hsz2 != qword_1806D7458 && hsz2 != qword_1806D7468) )
    {
      return 0LL;
    }
    return 0x8000LL;
  }
  v8 = v7 - 4174;
  if ( !v8 )
  {
    if ( hsz1 != hsz && hsz1 != qword_1806D7470 )
      return 0LL;
    return sub_1804B9D84(hsz2);
  }
  v9 = v8 - 50;
  if ( !(_DWORD)v9 )
    return sub_1804B9ED8(v9, wFmt, hConv, hsz1);
  v10 = v9 - 7982;
  if ( !v10 )
    return 0x8000LL;
  if ( v10 != 64 )
    return 0LL;
  return sub_1804BB9D8(hData);
}
