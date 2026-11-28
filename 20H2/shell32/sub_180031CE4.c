/*
 * XREFs of sub_180031CE4 @ 0x180031CE4
 * Callers:
 *     sub_1800BB7F4 @ 0x1800BB7F4 (sub_1800BB7F4.c)
 * Callees:
 *     sub_180031E10 @ 0x180031E10 (sub_180031E10.c)
 *     sub_1800320D8 @ 0x1800320D8 (sub_1800320D8.c)
 *     sub_180032118 @ 0x180032118 (sub_180032118.c)
 *     sub_1800343E8 @ 0x1800343E8 (sub_1800343E8.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180031CE4(__int64 a1)
{
  HANDLE FirstVolumeW; // rbx
  __int64 v3; // rdx
  int v4; // eax
  _BYTE v6[80]; // [rsp+20h] [rbp-488h] BYREF
  WCHAR szVolumeName[264]; // [rsp+70h] [rbp-438h] BYREF
  _BYTE v8[528]; // [rsp+280h] [rbp-228h] BYREF

  FirstVolumeW = FindFirstVolumeW(szVolumeName, 0x104u);
  if ( FirstVolumeW != (HANDLE)-1LL )
  {
    do
    {
      if ( (int)sub_1800343E8(szVolumeName) >= 0
        && (unsigned int)sub_180032118(v8)
        && (int)sub_1800320D8(v6, v3, szVolumeName) >= 0 )
      {
        sub_180031E10(a1, 0LL, v6, 0LL);
      }
      if ( FindNextVolumeW(FirstVolumeW, szVolumeName, 0x104u) )
        v4 = 0;
      else
        v4 = sub_180036360();
    }
    while ( v4 >= 0 );
    FindVolumeClose(FirstVolumeW);
  }
  return 0LL;
}
