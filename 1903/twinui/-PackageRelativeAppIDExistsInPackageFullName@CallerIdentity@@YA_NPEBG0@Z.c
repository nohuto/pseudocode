/*
 * XREFs of ?PackageRelativeAppIDExistsInPackageFullName@CallerIdentity@@YA_NPEBG0@Z @ 0x180431160
 * Callers:
 *     ?_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ @ 0x180053568 (-_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18007FF28 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800A2674 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

bool __fastcall CallerIdentity::PackageRelativeAppIDExistsInPackageFullName(
        const wchar_t *pszPackageFullName,
        const wchar_t *pszPRAID)
{
  bool v4; // si
  LONG v5; // eax
  bool v6; // sf
  LONG v7; // eax
  bool v8; // sf
  unsigned __int8 *obj; // rbx
  LONG PackageApplicationIds; // eax
  bool v11; // sf
  __int64 v12; // rdi
  int v13; // eax
  unsigned int cbLength; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int count; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int cchPackageFamilyName; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int cchAUMID; // [rsp+3Ch] [rbp-C4h] BYREF
  CCoTaskMemPtr<unsigned char> spbBuffer; // [rsp+40h] [rbp-C0h] BYREF
  _PACKAGE_INFO_REFERENCE *packageReference; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t szPackageFamilyName[72]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t szAUMID[136]; // [rsp+E0h] [rbp-20h] BYREF

  cchPackageFamilyName = 65;
  v4 = 0;
  v5 = PackageFamilyNameFromFullName(pszPackageFullName, &cchPackageFamilyName, szPackageFamilyName);
  v6 = v5 < 0;
  if ( v5 > 0 )
    v6 = 1;
  if ( !v6 )
  {
    cchAUMID = 130;
    v7 = FormatApplicationUserModelId(szPackageFamilyName, pszPRAID, &cchAUMID, szAUMID);
    v8 = v7 < 0;
    if ( v7 > 0 )
      v8 = 1;
    if ( !v8 && OpenPackageInfoByFullName(pszPackageFullName, 0, &packageReference) >= 0 )
    {
      count = 0;
      cbLength = 0;
      if ( GetPackageApplicationIds(packageReference, &cbLength, 0LL, &count) == 122 )
      {
        spbBuffer._obj = 0LL;
        if ( is_mul_ok(cbLength, 1uLL)
          && (int)CTCoAllocPolicy::Alloc((void *)cbLength, 1, cbLength, (void **)&spbBuffer._obj) >= 0 )
        {
          obj = spbBuffer._obj;
          PackageApplicationIds = GetPackageApplicationIds(packageReference, &cbLength, spbBuffer._obj, &count);
          v11 = PackageApplicationIds < 0;
          if ( PackageApplicationIds > 0 )
            v11 = 1;
          if ( !v11 )
          {
            v12 = 0LL;
            do
            {
              if ( (unsigned int)v12 >= count )
                break;
              v13 = CompareStringOrdinal(*(LPCWCH *)&obj[8 * v12], -1, szAUMID, -1, 0);
              v4 = v13 == 2;
              v12 = (unsigned int)(v12 + 1);
            }
            while ( v13 != 2 );
          }
        }
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_COMDLG_FILTERSPEC> *)&spbBuffer);
      }
      ClosePackageInfo(packageReference);
    }
  }
  return v4;
}
