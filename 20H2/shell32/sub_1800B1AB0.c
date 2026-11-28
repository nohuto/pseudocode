/*
 * XREFs of sub_1800B1AB0 @ 0x1800B1AB0
 * Callers:
 *     sub_1800B1780 @ 0x1800B1780 (sub_1800B1780.c)
 *     sub_18049994C @ 0x18049994C (sub_18049994C.c)
 * Callees:
 *     sub_1800320D8 @ 0x1800320D8 (sub_1800320D8.c)
 *     sub_180032118 @ 0x180032118 (sub_180032118.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180046A48 @ 0x180046A48 (sub_180046A48.c)
 *     sub_18006E394 @ 0x18006E394 (sub_18006E394.c)
 *     SHELL32_850 @ 0x180086860 (SHELL32_850.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802B9058 @ 0x1802B9058 (sub_1802B9058.c)
 */

__int64 __fastcall sub_1800B1AB0(WCHAR *lpString1, int a2, _DWORD *a3, LPWSTR *a4)
{
  int v8; // ebx
  __int64 v9; // rdx
  _BYTE v11[16]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR psz[40]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR szVolumeName[56]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR szVolumeMountPoint[264]; // [rsp+F0h] [rbp-10h] BYREF

  *a3 = 0;
  *a4 = 0LL;
  if ( (unsigned int)sub_180046A48(lpString1) )
  {
    v8 = sub_1802B9058(lpString1);
    if ( v8 >= 0 )
    {
      v8 = api_ms_win_shlwapi_ie_l1_1_0_24(v11, psz, 39LL);
      if ( v8 >= 0 )
      {
        *a3 = 1;
        return (unsigned int)SHStrDupW(psz, a4);
      }
    }
  }
  else
  {
    v8 = sub_18006E394((__int64)lpString1, szVolumeMountPoint);
    if ( v8 >= 0 )
    {
      v8 = -2147467259;
      if ( !a2 || (SHELL32_850(lpString1, szVolumeMountPoint) & 2) != 0 )
      {
        if ( (unsigned int)sub_180032118((__int64)szVolumeMountPoint) )
        {
          if ( GetVolumeNameForVolumeMountPointW(szVolumeMountPoint, szVolumeName, 0x32u)
            || (v8 = sub_180036360(), v8 >= 0) )
          {
            v8 = sub_1800320D8((__int64)psz, v9, (__int64)szVolumeName);
            if ( v8 >= 0 )
            {
              *a3 = 0;
              return (unsigned int)SHStrDupW(psz, a4);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v8;
}
