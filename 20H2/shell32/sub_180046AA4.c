/*
 * XREFs of sub_180046AA4 @ 0x180046AA4
 * Callers:
 *     sub_180046A48 @ 0x180046A48 (sub_180046A48.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180046AA4(__int64 a1)
{
  WCHAR *v1; // rdx
  __int64 v2; // rax
  __int64 v3; // r8
  WCHAR v4; // cx
  unsigned int v5; // ebx
  WCHAR DeviceName[8]; // [rsp+20h] [rbp-248h] BYREF
  WCHAR TargetPath[272]; // [rsp+30h] [rbp-238h] BYREF

  v1 = DeviceName;
  v2 = 3LL;
  v3 = a1 - (_QWORD)DeviceName;
  while ( --v2 )
  {
    v4 = *(WCHAR *)((char *)v1 + v3);
    if ( !v4 )
      break;
    *v1++ = v4;
  }
  v5 = 1;
  *v1 = 0;
  if ( QueryDosDeviceW(DeviceName, TargetPath, 0x10Cu) )
    return StrCmpNCW(TargetPath, L"\\??\\", 4) != 0;
  return v5;
}
