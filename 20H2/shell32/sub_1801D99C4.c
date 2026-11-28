/*
 * XREFs of sub_1801D99C4 @ 0x1801D99C4
 * Callers:
 *     sub_1801CD23C @ 0x1801CD23C (sub_1801CD23C.c)
 * Callees:
 *     sub_1800E981C @ 0x1800E981C (sub_1800E981C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801D99C4(FILETIME *a1, _OWORD *a2)
{
  __int64 result; // rax
  _FILETIME LocalFileTime; // [rsp+20h] [rbp-18h] BYREF

  FileTimeToLocalFileTime(a1, &LocalFileTime);
  if ( a1->dwLowDateTime + ((unsigned __int64)a1->dwHighDateTime << 32)
    && LocalFileTime.dwLowDateTime + ((unsigned __int64)LocalFileTime.dwHighDateTime << 32) != 119600064000000000LL )
  {
    return sub_1800E981C(a1, 513LL, a2, 0x203u);
  }
  result = 0LL;
  *(_QWORD *)a2 = 0LL;
  return result;
}
