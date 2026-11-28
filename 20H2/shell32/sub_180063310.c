/*
 * XREFs of sub_180063310 @ 0x180063310
 * Callers:
 *     sub_180062DE0 @ 0x180062DE0 (sub_180062DE0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180063310(const SYSTEMTIME *a1, const SYSTEMTIME *a2)
{
  _FILETIME v4; // [rsp+40h] [rbp+18h] BYREF
  _FILETIME FileTime; // [rsp+48h] [rbp+20h] BYREF

  SystemTimeToFileTime(a1, &FileTime);
  SystemTimeToFileTime(a2, &v4);
  return FileTime.dwHighDateTime == v4.dwHighDateTime && FileTime.dwLowDateTime == v4.dwLowDateTime;
}
