/*
 * XREFs of ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x180053650
 * Callers:
 *     _lambda_017b2ffdbfd84a00dcd5802344e3553d_::operator() @ 0x180052E88 (_lambda_017b2ffdbfd84a00dcd5802344e3553d_--operator().c)
 *     ?_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x180356008 (-_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ?_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x1803561F8 (-_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z @ 0x1804325F4 (-GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180055CC0 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CallerIdentity::GetStateRegKey(
        void *hState,
        const wchar_t *pszSubKey,
        REGSAM samDesired,
        HKEY__ **phKey)
{
  signed int Error; // edi
  unsigned int v9; // edx
  void *v10; // rcx
  LSTATUS v11; // eax
  LSTATUS v13; // eax
  LSTATUS Key; // eax
  PHKEY phkResult; // [rsp+20h] [rbp-50h]
  CMemString<CMemString_PolicyCoTaskMem> spszAppKey; // [rsp+50h] [rbp-20h] BYREF
  CAutoHandle<HKEY__ *> shKeyRoot; // [rsp+58h] [rbp-18h] BYREF
  CAutoHandle<HKEY__ *> shKeyBase; // [rsp+60h] [rbp-10h] BYREF
  unsigned int cch; // [rsp+A8h] [rbp+38h] BYREF

  *phKey = 0LL;
  cch = 0;
  if ( (unsigned int)GetSystemAppDataKey(hState, 0LL, 0LL, &cch) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error == -2147024774 && cch )
    {
      spszAppKey._psz = 0LL;
      CoTaskMemFree(0LL);
      Error = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, 0LL, cch, (unsigned __int64)phkResult, &spszAppKey._psz);
      if ( Error >= 0 )
      {
        Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&shKeyRoot);
        if ( (unsigned int)GetSystemAppDataKey(hState, &shKeyRoot, spszAppKey._psz, &cch)
          || (Error = ResultFromKnownLastError(), Error >= 0) )
        {
          if ( pszSubKey )
          {
            Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&shKeyBase);
            v13 = RegOpenKeyExW(shKeyRoot._obj, spszAppKey._psz, 0, 0x2001Fu, &shKeyBase._obj);
            Error = v13;
            if ( v13 > 0 )
              Error = (unsigned __int16)v13 | 0x80070000;
            if ( Error >= 0 )
            {
              Key = RegCreateKeyExW(shKeyBase._obj, pszSubKey, 0, 0LL, 0, samDesired, 0LL, phKey, 0LL);
              Error = Key;
              if ( Key > 0 )
                Error = (unsigned __int16)Key | 0x80070000;
            }
            CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&shKeyBase);
          }
          else
          {
            v11 = RegOpenKeyExW(shKeyRoot._obj, spszAppKey._psz, 0, samDesired, phKey);
            Error = v11;
            if ( v11 > 0 )
              Error = (unsigned __int16)v11 | 0x80070000;
          }
        }
        CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&shKeyRoot);
      }
      CoTaskMemFree(spszAppKey._psz);
    }
  }
  return (unsigned int)Error;
}
