/*
 * XREFs of sub_1805563F8 @ 0x1805563F8
 * Callers:
 *     sub_1805565A0 @ 0x1805565A0 (sub_1805565A0.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1801E36A8 @ 0x1801E36A8 (sub_1801E36A8.c)
 */

__int64 __fastcall sub_1805563F8(HANDLE hProcess, PWSTR *a2)
{
  LONG v4; // eax
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  PWSTR v8; // rdi
  LONG v9; // eax
  __int64 v11; // [rsp+20h] [rbp-28h]
  UINT32 packageFullNameLength; // [rsp+58h] [rbp+10h] BYREF
  PWSTR packageFullName; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0LL;
  packageFullNameLength = 0;
  v4 = GetPackageFullName(hProcess, &packageFullNameLength, 0LL);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 == -2147024774 && packageFullNameLength )
  {
    packageFullName = 0LL;
    CoTaskMemFree(0LL);
    v5 = sub_180062A10(v7, v6, 0LL, packageFullNameLength, v11, (char **)&packageFullName);
    if ( v5 >= 0 )
    {
      v8 = packageFullName;
      v9 = GetPackageFullName(hProcess, &packageFullNameLength, packageFullName);
      v5 = v9;
      if ( v9 > 0 )
        v5 = (unsigned __int16)v9 | 0x80070000;
      if ( v5 >= 0 )
      {
        packageFullName = 0LL;
        *a2 = v8;
      }
    }
    sub_1801E36A8((LPVOID *)&packageFullName);
  }
  return (unsigned int)v5;
}
