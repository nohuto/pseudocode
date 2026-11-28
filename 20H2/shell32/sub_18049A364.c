/*
 * XREFs of sub_18049A364 @ 0x18049A364
 * Callers:
 *     sub_18049A130 @ 0x18049A130 (sub_18049A130.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804999D0 @ 0x1804999D0 (sub_1804999D0.c)
 *     sub_180499F5C @ 0x180499F5C (sub_180499F5C.c)
 *     sub_18049AA1C @ 0x18049AA1C (sub_18049AA1C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18049A364(__int64 a1, const WCHAR *a2, __int64 a3, __int64 a4, WCHAR *a5)
{
  int v7; // ebx
  __int64 v8; // r8
  void *v9; // rcx
  _QWORD v11[2]; // [rsp+30h] [rbp-40h] BYREF
  _FILETIME FileTime[2]; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-20h]
  _SYSTEMTIME SystemTime; // [rsp+58h] [rbp-18h] BYREF

  *(_OWORD *)&FileTime[0].dwLowDateTime = 0LL;
  pv = 0LL;
  v11[0] = 2LL;
  v11[1] = a4;
  GetSystemTime(&SystemTime);
  SystemTimeToFileTime(&SystemTime, FileTime);
  v7 = sub_180499F5C((__int64)v11, a2);
  if ( v7 >= 0 )
  {
    v7 = sub_1804999D0(a1, a2, a5);
    if ( v7 >= 0 )
      v7 = sub_18049AA1C(a1, a5, v8, v11);
  }
  v9 = pv;
  pv = 0LL;
  CoTaskMemFree(v9);
  return (unsigned int)v7;
}
