/*
 * XREFs of sub_1801BE0C0 @ 0x1801BE0C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801C2B3C @ 0x1801C2B3C (sub_1801C2B3C.c)
 */

__int64 __fastcall sub_1801BE0C0(__int64 a1, const PROPVARIANT *a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v6; // rcx
  FILETIME pftOut; // [rsp+20h] [rbp-40h] BYREF
  _SYSTEMTIME v8; // [rsp+28h] [rbp-38h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+38h] [rbp-28h] BYREF
  _FILETIME FileTime; // [rsp+48h] [rbp-18h] BYREF

  if ( a2->vt != 64
    || PropVariantToFileTime(a2, 1, &pftOut) < 0
    || (SystemTime = 0LL, !FileTimeToSystemTime(&pftOut, &SystemTime)) && sub_180036360() < 0
    || (v8 = 0LL, !FileTimeToSystemTime((const FILETIME *)(a1 + 32), &v8)) && sub_180036360() < 0
    || (v8.wHour = SystemTime.wHour,
        v8.wMinute = SystemTime.wMinute,
        v8.wSecond = SystemTime.wSecond,
        v8.wMilliseconds = SystemTime.wMilliseconds,
        !SystemTimeToFileTime(&v8, &FileTime))
    && sub_180036360() < 0
    || (result = sub_1801C2B3C(&FileTime, a2, 257LL, a3), (int)result < 0) )
  {
    pftOut = *(FILETIME *)(a1 + 32);
    v6 = *(_QWORD *)(a1 + 40) + *(_QWORD *)&pftOut;
    pftOut.dwLowDateTime += *(_DWORD *)(a1 + 40);
    pftOut.dwHighDateTime = HIDWORD(v6);
    result = sub_1801C2B3C(&pftOut, a2, 257LL, a3);
    *(_QWORD *)(a1 + 40) += 10LL;
  }
  return result;
}
