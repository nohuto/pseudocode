/*
 * XREFs of sub_180428B54 @ 0x180428B54
 * Callers:
 *     sub_180428DB8 @ 0x180428DB8 (sub_180428DB8.c)
 *     sub_18048E27C @ 0x18048E27C (sub_18048E27C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180428B54(const WCHAR *a1)
{
  unsigned int v1; // ebx
  unsigned int DriveNumberW; // eax
  const WCHAR *v3; // rax
  UINT DriveTypeW; // eax
  _BYTE v6[8]; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  DriveNumberW = PathGetDriveNumberW(a1);
  if ( DriveNumberW != -1 )
  {
    v3 = (const WCHAR *)api_ms_win_shcore_path_l1_1_0_172(v6, DriveNumberW);
    DriveTypeW = GetDriveTypeW(v3);
    if ( DriveTypeW == 5 || DriveTypeW == 0x4000 || DriveTypeW == 2 )
      return 1;
  }
  return v1;
}
