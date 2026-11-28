/*
 * XREFs of sub_18002E6FC @ 0x18002E6FC
 * Callers:
 *     sub_18002E620 @ 0x18002E620 (sub_18002E620.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18002E6FC(const WCHAR *a1)
{
  unsigned int v1; // edi
  UINT v2; // ebx
  UINT DriveTypeW; // eax
  WCHAR szVolumePathName[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( GetVolumePathNameW(a1, szVolumePathName, 0x104u) )
  {
    v2 = SetErrorMode(0x8001u);
    DriveTypeW = GetDriveTypeW(szVolumePathName);
    if ( DriveTypeW == 3 || DriveTypeW == 2 && !(unsigned int)SHCORE_190(&unk_180601AB0) )
      v1 = 1;
    SetErrorMode(v2);
  }
  return v1;
}
