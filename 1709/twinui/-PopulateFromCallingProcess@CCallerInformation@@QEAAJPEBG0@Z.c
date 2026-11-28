/*
 * XREFs of ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x180373868
 * Callers:
 *     ?PrepopulateCallingAppData@CCachedFileUpdateManager@@UEAAJPEAUHSTRING__@@0@Z @ 0x180373B10 (-PrepopulateCallingAppData@CCachedFileUpdateManager@@UEAAJPEAUHSTRING__@@0@Z.c)
 *     ?UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EPEAUIInspectable@@1PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@5@@Z @ 0x180374810 (-UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EP.c)
 *     ?PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x180417440 (-PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z.c)
 * Callees:
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x18000AF48 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x18004FDD0 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800CD340 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?GetCallerUserContext@CCallerInformation@@QEAAJPEA_K@Z @ 0x180372CEC (-GetCallerUserContext@CCallerInformation@@QEAAJPEA_K@Z.c)
 *     ?IsDefaultBrowserImmersiveAppUserModelId@@YA_NPEBG@Z @ 0x180482DDC (-IsDefaultBrowserImmersiveAppUserModelId@@YA_NPEBG@Z.c)
 *     ?GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z @ 0x18048EEC0 (-GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z.c)
 *     ?GetCallingProcessPackageFullName@CallerIdentity@@YAJPEAPEAG@Z @ 0x18048F17C (-GetCallingProcessPackageFullName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCallerInformation::PopulateFromCallingProcess(
        CCallerInformation *this,
        const wchar_t *pszCallingAppId,
        const wchar_t *pszCallingPackageFullName)
{
  unsigned int CallerProcessImageName; // edi
  unsigned int v7; // edx
  void *v8; // rcx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r9
  int CallingProcessAppId; // eax
  wchar_t *pszStringData; // r14
  unsigned int v13; // edx
  void *v14; // rcx
  unsigned __int64 v15; // r9
  const wchar_t *v16; // r8
  CCallerInformation *v17; // rcx
  int CallingProcessPackageFullName; // edi
  wchar_t *v19; // rax
  wchar_t *v20; // rax
  unsigned int v21; // eax
  unsigned int v22; // edx
  void *v23; // rcx
  wchar_t **p_pszProcessImageName; // rsi
  unsigned __int64 v26; // [rsp+20h] [rbp-E0h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFullName; // [rsp+30h] [rbp-D0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int cchProcessImageName; // [rsp+60h] [rbp-A0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFamilyName; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 userToken[2]; // [rsp+80h] [rbp-80h] BYREF
  wchar_t szProcessImageName[264]; // [rsp+90h] [rbp-70h] BYREF

  userToken[1] = -2LL;
  CallerProcessImageName = !this->_fPopulated ? 0x80004005 : 0;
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
                              v26,
                              &spszAppId._pszStringData);
    }
    else
    {
      CallingProcessAppId = CallerIdentity::GetCallingProcessAppId(&spszAppId._pszStringData);
    }
    if ( CallingProcessAppId < 0 )
      goto LABEL_20;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFamilyName);
    spszPackageFamilyName._cchStringData = -1LL;
    spszPackageFamilyName._cchStringDataCapacity = -1LL;
    pszStringData = spszAppId._pszStringData;
    if ( (int)ParseAppUserModelId(spszAppId._pszStringData, (LPVOID *)&spszPackageFamilyName._pszStringData, 0LL) < 0 )
      goto LABEL_20;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
    spszPackageFullName._cchStringData = -1LL;
    spszPackageFullName._cchStringDataCapacity = -1LL;
    if ( pszCallingPackageFullName )
    {
      v15 = -1LL;
      do
        ++v15;
      while ( pszCallingPackageFullName[v15] );
      v16 = pszCallingPackageFullName;
    }
    else
    {
      CallingProcessPackageFullName = CallerIdentity::GetCallingProcessPackageFullName(&spszPackageFullName._pszStringData);
      if ( CallingProcessPackageFullName >= 0 )
      {
LABEL_18:
        if ( (int)CCallerInformation::GetCallerUserContext(v17, userToken) >= 0 )
        {
          v19 = spszPackageFullName._pszStringData;
          memset(&spszPackageFullName, 0, sizeof(spszPackageFullName));
          this->pszPackageFullName = v19;
          v20 = spszPackageFamilyName._pszStringData;
          memset(&spszPackageFamilyName, 0, sizeof(spszPackageFamilyName));
          this->pszPackageFamilyName = v20;
          this->pszSQMPackageName = 0LL;
          v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                  &spszAppId,
                  &this->pszAppUserModelId);
          memset(&spszAppId, 0, sizeof(spszAppId));
          this->pszAppId = pszStringData;
          this->userContextToken = userToken[0];
          goto LABEL_24;
        }
LABEL_20:
        cchProcessImageName = 260;
        CallerProcessImageName = CallerIdentity::GetCallerProcessImageName(szProcessImageName, &cchProcessImageName);
        if ( (CallerProcessImageName & 0x80000000) != 0 )
        {
LABEL_25:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFamilyName);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
          return CallerProcessImageName;
        }
        p_pszProcessImageName = &this->pszProcessImageName;
        do
          ++v9;
        while ( szProcessImageName[v9] );
        v21 = _AllocStringWorker<CTCoAllocPolicy>(v23, v22, szProcessImageName, v9, v26, p_pszProcessImageName);
LABEL_24:
        CallerProcessImageName = v21;
        goto LABEL_25;
      }
      if ( !IsDefaultBrowserImmersiveAppUserModelId(pszStringData) )
      {
LABEL_17:
        if ( CallingProcessPackageFullName < 0 )
          goto LABEL_20;
        goto LABEL_18;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
      spszPackageFullName._cchStringData = -1LL;
      spszPackageFullName._cchStringDataCapacity = -1LL;
      v15 = 28LL;
      v16 = L"DefaultBrowser_NOPUBLISHERID";
    }
    CallingProcessPackageFullName = _AllocStringWorker<CTCoAllocPolicy>(
                                      v14,
                                      v13,
                                      v16,
                                      v15,
                                      v26,
                                      &spszPackageFullName._pszStringData);
    goto LABEL_17;
  }
  return CallerProcessImageName;
}
