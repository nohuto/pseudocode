/*
 * XREFs of sub_1805566F4 @ 0x1805566F4
 * Callers:
 *     sub_1805565A0 @ 0x1805565A0 (sub_1805565A0.c)
 * Callees:
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     sub_18011D8E0 @ 0x18011D8E0 (sub_18011D8E0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1805566F4(const WCHAR *a1, UINT32 a2, UINT32 *a3, BYTE **a4)
{
  LONG v6; // eax
  int v7; // ebx
  LONG PackageInfo; // eax
  __int64 v9; // rcx
  BYTE *v10; // rdi
  LONG v11; // eax
  PACKAGE_INFO_REFERENCE packageInfoReference[2]; // [rsp+30h] [rbp-10h] BYREF
  UINT32 bufferLength; // [rsp+78h] [rbp+38h] BYREF
  UINT32 count; // [rsp+80h] [rbp+40h] BYREF
  BYTE *buffer; // [rsp+88h] [rbp+48h] BYREF

  bufferLength = a2;
  packageInfoReference[1] = (PACKAGE_INFO_REFERENCE)-2LL;
  *a3 = 0;
  *a4 = 0LL;
  v6 = OpenPackageInfoByFullName(a1, 0, packageInfoReference);
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80070000;
  if ( v7 >= 0 )
  {
    bufferLength = 0;
    PackageInfo = GetPackageInfo(packageInfoReference[0], 0x30u, &bufferLength, 0LL, &count);
    v7 = PackageInfo;
    if ( PackageInfo > 0 )
      v7 = (unsigned __int16)PackageInfo | 0x80070000;
    if ( v7 == -2147024774 )
    {
      buffer = 0LL;
      v7 = sub_1800A6F0C(v9, 1, bufferLength, (void **)&buffer);
      if ( v7 >= 0 )
      {
        v10 = buffer;
        v11 = GetPackageInfo(packageInfoReference[0], 0x30u, &bufferLength, buffer, &count);
        v7 = v11;
        if ( v11 > 0 )
          v7 = (unsigned __int16)v11 | 0x80070000;
        if ( v7 >= 0 )
        {
          buffer = 0LL;
          *a4 = v10;
          *a3 = count;
        }
      }
      sub_18011D8E0((void **)&buffer);
    }
    ClosePackageInfo(packageInfoReference[0]);
  }
  return (unsigned int)v7;
}
