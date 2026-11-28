/*
 * XREFs of ?PackageRelativeAppIDExistsInPackageFullName@CallerIdentity@@YA_NPEBG0@Z @ 0x1803FB9AC
 * Callers:
 *     ?_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ @ 0x18005630C (-_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800461B8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 */

bool __fastcall CallerIdentity::PackageRelativeAppIDExistsInPackageFullName(
        PCWSTR packageFullName,
        PCWSTR packageRelativeApplicationId,
        const unsigned __int16 *a3)
{
  bool v5; // si
  LONG v6; // eax
  bool v7; // sf
  LONG v8; // eax
  bool v9; // sf
  BYTE *v10; // rbx
  int v11; // eax
  LONG PackageApplicationIds; // eax
  bool v13; // sf
  __int64 v14; // rdi
  int v15; // eax
  UINT32 bufferLength; // [rsp+30h] [rbp-D0h] BYREF
  UINT32 count; // [rsp+34h] [rbp-CCh] BYREF
  UINT32 packageFamilyNameLength; // [rsp+38h] [rbp-C8h] BYREF
  UINT32 applicationUserModelIdLength; // [rsp+3Ch] [rbp-C4h] BYREF
  BYTE *buffer; // [rsp+40h] [rbp-C0h] BYREF
  PACKAGE_INFO_REFERENCE packageInfoReference; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR applicationUserModelId[136]; // [rsp+E0h] [rbp-20h] BYREF

  packageFamilyNameLength = 65;
  v5 = 0;
  v6 = PackageFamilyNameFromFullName(packageFullName, &packageFamilyNameLength, packageFamilyName);
  v7 = v6 < 0;
  if ( v6 > 0 )
    v7 = 1;
  if ( !v7 )
  {
    applicationUserModelIdLength = 130;
    v8 = FormatApplicationUserModelId(
           packageFamilyName,
           packageRelativeApplicationId,
           &applicationUserModelIdLength,
           applicationUserModelId);
    v9 = v8 < 0;
    if ( v8 > 0 )
      v9 = 1;
    if ( !v9 && OpenPackageInfoByFullName(packageFullName, 0, &packageInfoReference) >= 0 )
    {
      count = 0;
      bufferLength = 0;
      if ( GetPackageApplicationIds(packageInfoReference, &bufferLength, 0LL, &count) == 122 )
      {
        v10 = 0LL;
        buffer = 0LL;
        if ( is_mul_ok(bufferLength, 1uLL) )
        {
          v11 = CTCoAllocPolicy::Alloc((void *)bufferLength, 1, bufferLength, (void **)&buffer);
          v10 = buffer;
          if ( v11 >= 0 )
          {
            PackageApplicationIds = GetPackageApplicationIds(packageInfoReference, &bufferLength, buffer, &count);
            v13 = PackageApplicationIds < 0;
            if ( PackageApplicationIds > 0 )
              v13 = 1;
            if ( !v13 )
            {
              v14 = 0LL;
              do
              {
                if ( (unsigned int)v14 >= count )
                  break;
                v15 = CompareStringOrdinal(*(LPCWCH *)&v10[8 * v14], -1, applicationUserModelId, -1, 0);
                v5 = v15 == 2;
                v14 = (unsigned int)(v14 + 1);
              }
              while ( v15 != 2 );
            }
          }
        }
        CoTaskMemFree(v10);
      }
      ClosePackageInfo(packageInfoReference);
    }
  }
  return v5;
}
