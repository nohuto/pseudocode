/*
 * XREFs of ?GetPackageInfoFromPackageFullNameWithoutInProcessCache@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x18052C028
 * Callers:
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x18052BED4 (-GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030DE4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::GetPackageInfoFromPackageFullNameWithoutInProcessCache(
        const WCHAR *this,
        const unsigned __int16 *a2,
        UINT32 *a3,
        unsigned int *a4)
{
  LONG v6; // eax
  signed int v7; // edi
  LONG PackageInfo; // eax
  void *v9; // rcx
  int v10; // eax
  BYTE *v11; // rbx
  LONG v12; // eax
  BYTE *v13; // rax
  PACKAGE_INFO_REFERENCE packageInfoReference; // [rsp+30h] [rbp-10h] BYREF
  UINT32 bufferLength; // [rsp+78h] [rbp+38h] BYREF
  UINT32 count; // [rsp+80h] [rbp+40h] BYREF
  BYTE *buffer; // [rsp+88h] [rbp+48h] BYREF

  bufferLength = (unsigned int)a2;
  *a3 = 0;
  *(_QWORD *)a4 = 0LL;
  v6 = OpenPackageInfoByFullName(this, 0, &packageInfoReference);
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80070000;
  if ( v7 >= 0 )
  {
    bufferLength = 0;
    PackageInfo = GetPackageInfo(packageInfoReference, 0x30u, &bufferLength, 0LL, &count);
    v7 = PackageInfo;
    if ( PackageInfo > 0 )
      v7 = (unsigned __int16)PackageInfo | 0x80070000;
    if ( v7 == -2147024774 )
    {
      buffer = 0LL;
      v10 = CTCoAllocPolicy::Alloc(v9, 1, bufferLength, (void **)&buffer);
      v11 = buffer;
      v7 = v10;
      if ( v10 >= 0 )
      {
        v12 = GetPackageInfo(packageInfoReference, 0x30u, &bufferLength, buffer, &count);
        v7 = v12;
        if ( v12 > 0 )
          v7 = (unsigned __int16)v12 | 0x80070000;
        if ( v7 >= 0 )
        {
          v13 = v11;
          v11 = 0LL;
          *(_QWORD *)a4 = v13;
          *a3 = count;
        }
      }
      CoTaskMemFree(v11);
    }
    ClosePackageInfo(packageInfoReference);
  }
  return (unsigned int)v7;
}
