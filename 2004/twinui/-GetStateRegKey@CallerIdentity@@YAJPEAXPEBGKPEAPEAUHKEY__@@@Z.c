/*
 * XREFs of ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x180056400
 * Callers:
 *     _lambda_13b51262cd525283dd3d7e13e935400a_::operator() @ 0x180056540 (_lambda_13b51262cd525283dd3d7e13e935400a_--operator().c)
 *     ?_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x18032598C (-_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ?_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x180325B7C (-_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z @ 0x1803FD65C (-GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800402D8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004612C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CallerIdentity::GetStateRegKey(
        CallerIdentity *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        HKEY *a4)
{
  REGSAM samDesired; // r12d
  int Error; // edi
  __int64 v9; // rdx
  void *v10; // rcx
  LSTATUS v11; // eax
  HKEY v12; // rcx
  LSTATUS v14; // eax
  LSTATUS Key; // eax
  HKEY v16; // rcx
  PHKEY phkResult; // [rsp+20h] [rbp-50h]
  HKEY hKey; // [rsp+50h] [rbp-20h] BYREF
  LPCWSTR lpSubKey; // [rsp+58h] [rbp-18h] BYREF
  HKEY v20; // [rsp+60h] [rbp-10h] BYREF
  unsigned int v21; // [rsp+A8h] [rbp+38h] BYREF

  *a4 = 0LL;
  v21 = 0;
  samDesired = (unsigned int)a3;
  if ( (unsigned int)GetSystemAppDataKey(this, 0LL, 0LL, &v21) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error == -2147024774 && v21 )
    {
      lpSubKey = 0LL;
      CoTaskMemFree(0LL);
      Error = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, 0LL, v21, (__int64)phkResult, (void **)&lpSubKey);
      if ( Error >= 0 )
      {
        hKey = 0LL;
        if ( (unsigned int)GetSystemAppDataKey(this, &hKey, lpSubKey, &v21)
          || (Error = ResultFromKnownLastError(), Error >= 0) )
        {
          if ( a2 )
          {
            v20 = 0LL;
            v14 = RegOpenKeyExW(hKey, lpSubKey, 0, 0x2001Fu, &v20);
            Error = v14;
            if ( v14 > 0 )
              Error = (unsigned __int16)v14 | 0x80070000;
            if ( Error >= 0 )
            {
              Key = RegCreateKeyExW(v20, a2, 0, 0LL, 0, samDesired, 0LL, a4, 0LL);
              Error = Key;
              if ( Key > 0 )
                Error = (unsigned __int16)Key | 0x80070000;
            }
            v16 = v20;
            v20 = 0LL;
            if ( v16 )
              RegCloseKey(v16);
          }
          else
          {
            v11 = RegOpenKeyExW(hKey, lpSubKey, 0, samDesired, a4);
            Error = v11;
            if ( v11 > 0 )
              Error = (unsigned __int16)v11 | 0x80070000;
          }
        }
        v12 = hKey;
        hKey = 0LL;
        if ( v12 )
          RegCloseKey(v12);
      }
      CoTaskMemFree((LPVOID)lpSubKey);
    }
  }
  return (unsigned int)Error;
}
