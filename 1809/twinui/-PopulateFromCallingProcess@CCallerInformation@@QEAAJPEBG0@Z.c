/*
 * XREFs of ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1803204FC
 * Callers:
 *     ?PrepopulateCallingAppData@CCachedFileUpdateManager@@UEAAJPEAUHSTRING__@@0@Z @ 0x180320770 (-PrepopulateCallingAppData@CCachedFileUpdateManager@@UEAAJPEAUHSTRING__@@0@Z.c)
 *     ?PrepopulateCallingAppData@CFilePicker@@UEAAJPEAUHSTRING__@@0@Z @ 0x1803207E0 (-PrepopulateCallingAppData@CFilePicker@@UEAAJPEAUHSTRING__@@0@Z.c)
 *     ?UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EUWindowId@WindowManagement@ApplicationModel@Internal@5@PEAUIInspectable@@PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@5@@Z @ 0x1803215A0 (-UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EU.c)
 *     ?PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x1803CEBF0 (-PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z.c)
 * Callees:
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x180018CF8 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180043BDC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180052400 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800F7938 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?GetCallerUserContext@CCallerInformation@@QEAAJPEA_K@Z @ 0x18031F964 (-GetCallerUserContext@CCallerInformation@@QEAAJPEA_K@Z.c)
 *     ?GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z @ 0x18041575C (-GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z.c)
 *     ?GetCallingProcessPackageFullName@CallerIdentity@@YAJPEAPEAG@Z @ 0x180415C74 (-GetCallingProcessPackageFullName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCallerInformation::PopulateFromCallingProcess(
        CCallerInformation *this,
        const char *a2,
        const char *a3)
{
  unsigned int CallerProcessImageName; // edi
  unsigned __int16 **v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r9
  int CallingProcessAppId; // eax
  unsigned int *v12; // r8
  unsigned __int16 *v13; // r14
  unsigned __int16 **v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // r9
  int CallingProcessPackageFullName; // eax
  CCallerInformation *v18; // rcx
  char *v19; // rax
  unsigned __int16 *v20; // rax
  unsigned int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  char **v24; // rsi
  __int64 v26; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v27; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v28; // [rsp+38h] [rbp-C8h]
  __int64 v29; // [rsp+40h] [rbp-C0h]
  char *v30; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+50h] [rbp-B0h]
  __int64 v32; // [rsp+58h] [rbp-A8h]
  DWORD dwSize; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v34; // [rsp+68h] [rbp-98h] BYREF
  __int64 v35; // [rsp+70h] [rbp-90h]
  __int64 v36; // [rsp+78h] [rbp-88h]
  unsigned __int64 v37[2]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR ExeName[264]; // [rsp+90h] [rbp-70h] BYREF

  v37[1] = -2LL;
  CallerProcessImageName = *((_BYTE *)this + 56) == 0 ? 0x80004005 : 0;
  if ( !*((_BYTE *)this + 56) )
  {
    *((_BYTE *)this + 56) = 1;
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    v37[0] = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
    v9 = -1LL;
    v28 = -1LL;
    v29 = -1LL;
    if ( a2 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( *(_WORD *)&a2[2 * v10] );
      CallingProcessAppId = _AllocStringWorker<CTCoAllocPolicy>(v8, (__int64)v7, a2, v10, v26, (char **)&v27);
    }
    else
    {
      CallingProcessAppId = CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&v27, v7);
    }
    if ( CallingProcessAppId < 0 )
      goto LABEL_17;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
    v35 = -1LL;
    v36 = -1LL;
    v13 = v27;
    if ( (int)ParseAppUserModelId((char *)v27, (char **)&v34, 0LL) < 0 )
      goto LABEL_17;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
    v31 = -1LL;
    v32 = -1LL;
    if ( a3 )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( *(_WORD *)&a3[2 * v16] );
      CallingProcessPackageFullName = _AllocStringWorker<CTCoAllocPolicy>(v15, (__int64)v14, a3, v16, v26, &v30);
    }
    else
    {
      CallingProcessPackageFullName = CallerIdentity::GetCallingProcessPackageFullName((CallerIdentity *)&v30, v14);
    }
    if ( CallingProcessPackageFullName < 0 || (int)CCallerInformation::GetCallerUserContext(v18, v37) < 0 )
    {
LABEL_17:
      dwSize = 260;
      CallerProcessImageName = CallerIdentity::GetCallerProcessImageName(ExeName, &dwSize, v12);
      if ( (CallerProcessImageName & 0x80000000) != 0 )
      {
LABEL_22:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
        return CallerProcessImageName;
      }
      v24 = (char **)((char *)this + 40);
      do
        ++v9;
      while ( ExeName[v9] );
      v21 = _AllocStringWorker<CTCoAllocPolicy>(v23, v22, (const char *)ExeName, v9, v26, v24);
    }
    else
    {
      v19 = v30;
      v30 = 0LL;
      v32 = 0LL;
      v31 = 0LL;
      *(_QWORD *)this = v19;
      v20 = v34;
      v34 = 0LL;
      v36 = 0LL;
      v35 = 0LL;
      *((_QWORD *)this + 1) = v20;
      *((_QWORD *)this + 2) = 0LL;
      v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
              &v27,
              (_QWORD *)this + 4);
      v27 = 0LL;
      v29 = 0LL;
      v28 = 0LL;
      *((_QWORD *)this + 3) = v13;
      *((_QWORD *)this + 6) = v37[0];
    }
    CallerProcessImageName = v21;
    goto LABEL_22;
  }
  return CallerProcessImageName;
}
