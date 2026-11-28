/*
 * XREFs of ?GetPackageInfoFromPackageFullNameWithoutInProcessCache@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x180435F2C
 * Callers:
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x180435DC8 (-GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800362D8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800A49C4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

__int64 __fastcall CallerIdentity::GetPackageInfoFromPackageFullNameWithoutInProcessCache(
        const WCHAR *this,
        const unsigned __int16 *a2,
        UINT32 *a3,
        unsigned int *a4)
{
  UINT32 v5; // esi
  LONG v7; // eax
  int v8; // ebx
  LONG PackageInfo; // eax
  void *v10; // rcx
  BYTE *v11; // rdi
  LONG v12; // eax
  BYTE *buffer; // [rsp+30h] [rbp-10h] BYREF
  PACKAGE_INFO_REFERENCE packageInfoReference; // [rsp+38h] [rbp-8h] BYREF
  UINT32 bufferLength; // [rsp+80h] [rbp+40h] BYREF
  UINT32 count; // [rsp+88h] [rbp+48h] BYREF

  *a3 = 0;
  *(_QWORD *)a4 = 0LL;
  v5 = (unsigned int)a2;
  v7 = OpenPackageInfoByFullName(this, 0, &packageInfoReference);
  v8 = v7;
  if ( v7 > 0 )
    v8 = (unsigned __int16)v7 | 0x80070000;
  if ( v8 >= 0 )
  {
    bufferLength = 0;
    PackageInfo = GetPackageInfo(packageInfoReference, v5, &bufferLength, 0LL, &count);
    v8 = PackageInfo;
    if ( PackageInfo > 0 )
      v8 = (unsigned __int16)PackageInfo | 0x80070000;
    if ( v8 == -2147024774 )
    {
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&buffer);
      v8 = CTCoAllocPolicy::Alloc(v10, 1, bufferLength, (void **)&buffer);
      if ( v8 >= 0 )
      {
        v11 = buffer;
        v12 = GetPackageInfo(packageInfoReference, v5, &bufferLength, buffer, &count);
        v8 = v12;
        if ( v12 > 0 )
          v8 = (unsigned __int16)v12 | 0x80070000;
        if ( v8 >= 0 )
        {
          buffer = 0LL;
          *a3 = count;
          *(_QWORD *)a4 = v11;
        }
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&buffer);
    }
    ClosePackageInfo(packageInfoReference);
  }
  return (unsigned int)v8;
}
