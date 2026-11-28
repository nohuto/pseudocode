/*
 * XREFs of sub_1802220F4 @ 0x1802220F4
 * Callers:
 *     sub_180220F60 @ 0x180220F60 (sub_180220F60.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800D71A8 @ 0x1800D71A8 (sub_1800D71A8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802220F4(__int64 a1)
{
  unsigned int v2; // ebx
  void *v3; // rcx
  unsigned int DriveNumberW; // eax
  __int64 v5; // rcx
  WCHAR v7[32]; // [rsp+20h] [rbp-58h] BYREF

  v2 = 0;
  v3 = *(void **)(a1 + 48);
  if ( v3
    || (DriveNumberW = PathGetDriveNumberW(*(LPCWSTR *)(a1 + 32)),
        sub_180056860((char *)v7, 32LL, (const char *)L"CheckDiskUI%d", DriveNumberW),
        sub_1800D71A8(v5, v7, (_QWORD *)(a1 + 48)),
        (v3 = *(void **)(a1 + 48)) != 0LL) )
  {
    if ( !WaitForSingleObject(v3, 0) )
      return 1;
  }
  return v2;
}
