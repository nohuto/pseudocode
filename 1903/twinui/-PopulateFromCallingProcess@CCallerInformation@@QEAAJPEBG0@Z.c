/*
 * XREFs of ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x18034036C
 * Callers:
 *     ?PrepopulateCallingAppData@CCachedFileUpdateManager@@UEAAJPEAUHSTRING__@@0@Z @ 0x1803405D0 (-PrepopulateCallingAppData@CCachedFileUpdateManager@@UEAAJPEAUHSTRING__@@0@Z.c)
 *     ?PrepopulateCallingAppData@CFilePicker@@UEAAJPEAUHSTRING__@@0@Z @ 0x180340640 (-PrepopulateCallingAppData@CFilePicker@@UEAAJPEAUHSTRING__@@0@Z.c)
 *     ?UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EUWindowId@WindowManagement@ApplicationModel@Internal@5@PEAUIInspectable@@PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@5@@Z @ 0x180341410 (-UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EU.c)
 *     ?PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x1803EF390 (-PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180064EE4 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x180084B0C (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800AD050 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?GetCallerUserContext@CCallerInformation@@QEAAJPEA_K@Z @ 0x18033F7A4 (-GetCallerUserContext@CCallerInformation@@QEAAJPEA_K@Z.c)
 *     ?GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z @ 0x18043060C (-GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z.c)
 *     ?GetCallingProcessPackageFullName@CallerIdentity@@YAJPEAPEAG@Z @ 0x1804308AC (-GetCallingProcessPackageFullName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCallerInformation::PopulateFromCallingProcess(
        CCallerInformation *this,
        const wchar_t *pszCallingAppId,
        const wchar_t *pszCallingPackageFullName)
{
  int CallerProcessImageName; // edi
  unsigned int v7; // edx
  void *v8; // rcx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r9
  int CallingProcessAppId; // eax
  wchar_t *pszStringData; // r15
  unsigned int v13; // edx
  void *v14; // rcx
  unsigned __int64 v15; // r9
  int CallingProcessPackageFullName; // eax
  CCallerInformation *v17; // rcx
  wchar_t *v18; // rax
  wchar_t *v19; // rax
  int v20; // eax
  unsigned int v21; // edx
  void *v22; // rcx
  wchar_t **p_pszProcessImageName; // rsi
  unsigned __int64 v25; // [rsp+20h] [rbp-E0h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+30h] [rbp-D0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFullName; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int cchProcessImageName; // [rsp+60h] [rbp-A0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFamilyName; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 userToken[2]; // [rsp+80h] [rbp-80h] BYREF
  wchar_t szProcessImageName[264]; // [rsp+90h] [rbp-70h] BYREF

  userToken[1] = -2LL;
  if ( !this->_fPopulated )
  {
    this->_fPopulated = 1;
    memset(&spszAppId, 0, sizeof(spszAppId));
    memset(&spszPackageFamilyName, 0, sizeof(spszPackageFamilyName));
    memset(&spszPackageFullName, 0, sizeof(spszPackageFullName));
    userToken[0] = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
    v9 = -1LL;
    spszAppId._cchStringData = -1LL;
    spszAppId._cchStringDataCapacity = -1LL;
    if ( pszCallingAppId )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( pszCallingAppId[v10] );
      CallingProcessAppId = _AllocStringWorker<CTCoAllocPolicy>(
                              v8,
                              v7,
                              pszCallingAppId,
                              v10,
                              v25,
                              &spszAppId._pszStringData);
    }
    else
    {
      CallingProcessAppId = CallerIdentity::GetCallingProcessAppId(&spszAppId._pszStringData);
    }
    if ( CallingProcessAppId < 0 )
      goto LABEL_18;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFamilyName);
    spszPackageFamilyName._cchStringData = -1LL;
    spszPackageFamilyName._cchStringDataCapacity = -1LL;
    pszStringData = spszAppId._pszStringData;
    if ( (int)ParseAppUserModelId(spszAppId._pszStringData, &spszPackageFamilyName._pszStringData, 0LL) < 0 )
      goto LABEL_18;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
    spszPackageFullName._cchStringData = -1LL;
    spszPackageFullName._cchStringDataCapacity = -1LL;
    if ( pszCallingPackageFullName )
    {
      v15 = -1LL;
      do
        ++v15;
      while ( pszCallingPackageFullName[v15] );
      CallingProcessPackageFullName = _AllocStringWorker<CTCoAllocPolicy>(
                                        v14,
                                        v13,
                                        pszCallingPackageFullName,
                                        v15,
                                        v25,
                                        &spszPackageFullName._pszStringData);
    }
    else
    {
      CallingProcessPackageFullName = CallerIdentity::GetCallingProcessPackageFullName(&spszPackageFullName._pszStringData);
    }
    if ( CallingProcessPackageFullName < 0 || (int)CCallerInformation::GetCallerUserContext(v17, userToken) < 0 )
    {
LABEL_18:
      cchProcessImageName = 260;
      CallerProcessImageName = CallerIdentity::GetCallerProcessImageName(szProcessImageName, &cchProcessImageName);
      if ( CallerProcessImageName < 0 )
      {
LABEL_23:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFamilyName);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
        return (unsigned int)CallerProcessImageName;
      }
      p_pszProcessImageName = &this->pszProcessImageName;
      do
        ++v9;
      while ( szProcessImageName[v9] );
      v20 = _AllocStringWorker<CTCoAllocPolicy>(v22, v21, szProcessImageName, v9, v25, p_pszProcessImageName);
    }
    else
    {
      v18 = spszPackageFullName._pszStringData;
      memset(&spszPackageFullName, 0, sizeof(spszPackageFullName));
      this->pszPackageFullName = v18;
      v19 = spszPackageFamilyName._pszStringData;
      memset(&spszPackageFamilyName, 0, sizeof(spszPackageFamilyName));
      this->pszPackageFamilyName = v19;
      this->pszSQMPackageName = 0LL;
      v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
              &spszAppId,
              &this->pszAppUserModelId);
      memset(&spszAppId, 0, sizeof(spszAppId));
      this->pszAppId = pszStringData;
      this->userContextToken = userToken[0];
    }
    CallerProcessImageName = v20;
    goto LABEL_23;
  }
  return 0;
}
