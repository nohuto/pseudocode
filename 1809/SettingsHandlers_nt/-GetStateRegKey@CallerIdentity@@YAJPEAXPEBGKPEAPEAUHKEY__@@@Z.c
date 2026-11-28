/*
 * XREFs of ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x180267C18
 * Callers:
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z @ 0x180267A9C (-GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z.c)
 * Callees:
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x180006F40 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B7F3C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800BCA54 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ @ 0x18010A754 (--1-$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x18019CDDC (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 */

__int64 __fastcall CallerIdentity::GetStateRegKey(
        CallerIdentity *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        HKEY *a4)
{
  int Error; // ebx
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  LSTATUS v9; // eax
  LSTATUS Key; // eax
  PHKEY phkResult; // [rsp+20h] [rbp-40h]
  HKEY hKey[2]; // [rsp+50h] [rbp-10h] BYREF
  LPCWSTR lpSubKey; // [rsp+88h] [rbp+28h] BYREF
  unsigned int v15; // [rsp+90h] [rbp+30h] BYREF
  HKEY v16; // [rsp+98h] [rbp+38h] BYREF

  lpSubKey = a2;
  *a4 = 0LL;
  v15 = 0;
  if ( (unsigned int)GetSystemAppDataKey(this, 0LL, 0LL, &v15) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error == -2147024774 && v15 )
    {
      lpSubKey = 0LL;
      CoTaskMemFree(0LL);
      Error = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, 0LL, v15, (__int64)phkResult, (STRSAFE_LPWSTR *)&lpSubKey);
      if ( Error >= 0 )
      {
        Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)hKey);
        if ( (unsigned int)GetSystemAppDataKey(this, hKey, lpSubKey, &v15)
          || (Error = ResultFromKnownLastError(), Error >= 0) )
        {
          Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v16);
          v9 = RegOpenKeyExW(hKey[0], lpSubKey, 0, 0x2001Fu, &v16);
          Error = v9;
          if ( v9 > 0 )
            Error = (unsigned __int16)v9 | 0x80070000;
          if ( Error >= 0 )
          {
            Key = RegCreateKeyExW(v16, L"SplashScreen", 0, 0LL, 0, 0x20019u, 0LL, a4, 0LL);
            Error = Key;
            if ( Key > 0 )
              Error = (unsigned __int16)Key | 0x80070000;
          }
          CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&v16);
        }
        CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(hKey);
      }
      CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>((LPVOID *)&lpSubKey);
    }
  }
  return (unsigned int)Error;
}
