/*
 * XREFs of ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1802B77E8
 * Callers:
 *     ?PrepopulateCallingAppData@CCachedFileUpdateManager@@UEAAJPEAUHSTRING__@@0@Z @ 0x1802B7A60 (-PrepopulateCallingAppData@CCachedFileUpdateManager@@UEAAJPEAUHSTRING__@@0@Z.c)
 *     ?UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EUWindowId@WindowManagement@ApplicationModel@Internal@5@PEAUIInspectable@@PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@5@@Z @ 0x1802B87C0 (-UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EU.c)
 *     ?PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x18036B4E0 (-PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800066CC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x18000B76C (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1800351D4 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x180095F5C (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?GetCallerUserContext@CCallerInformation@@QEAAJPEA_K@Z @ 0x1802B6CFC (-GetCallerUserContext@CCallerInformation@@QEAAJPEA_K@Z.c)
 *     ?GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z @ 0x1803C9DE8 (-GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z.c)
 *     ?GetCallingProcessPackageFullName@CallerIdentity@@YAJPEAPEAG@Z @ 0x1803CA330 (-GetCallingProcessPackageFullName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCallerInformation::PopulateFromCallingProcess(
        CCallerInformation *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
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
  __int64 v19; // r9
  unsigned __int16 *v20; // rax
  unsigned __int16 *v21; // rax
  unsigned int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int16 **v25; // rsi
  __int64 v27; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v28; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v29; // [rsp+38h] [rbp-C8h]
  __int64 v30; // [rsp+40h] [rbp-C0h]
  unsigned __int16 *v31; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v32; // [rsp+50h] [rbp-B0h]
  __int64 v33; // [rsp+58h] [rbp-A8h]
  DWORD dwSize; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v35; // [rsp+68h] [rbp-98h] BYREF
  __int64 v36; // [rsp+70h] [rbp-90h]
  __int64 v37; // [rsp+78h] [rbp-88h]
  unsigned __int64 v38[2]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR ExeName[264]; // [rsp+90h] [rbp-70h] BYREF

  v38[1] = -2LL;
  CallerProcessImageName = *((_BYTE *)this + 56) == 0 ? 0x80004005 : 0;
  if ( !*((_BYTE *)this + 56) )
  {
    *((_BYTE *)this + 56) = 1;
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    v38[0] = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
    v9 = -1LL;
    v29 = -1LL;
    v30 = -1LL;
    if ( a2 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( a2[v10] );
      CallingProcessAppId = _AllocStringWorker<CTCoAllocPolicy>(v8, (__int64)v7, a2, v10, v27, &v28);
    }
    else
    {
      CallingProcessAppId = CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&v28, v7);
    }
    if ( CallingProcessAppId < 0 )
      goto LABEL_17;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
    v36 = -1LL;
    v37 = -1LL;
    v13 = v28;
    if ( (int)ParseAppUserModelId(v28, (LPVOID *)&v35, 0LL) < 0 )
      goto LABEL_17;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
    v32 = -1LL;
    v33 = -1LL;
    if ( a3 )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( a3[v16] );
      CallingProcessPackageFullName = _AllocStringWorker<CTCoAllocPolicy>(v15, (__int64)v14, a3, v16, v27, &v31);
    }
    else
    {
      CallingProcessPackageFullName = CallerIdentity::GetCallingProcessPackageFullName((CallerIdentity *)&v31, v14);
    }
    if ( CallingProcessPackageFullName < 0 || (int)CCallerInformation::GetCallerUserContext(v18, v38) < 0 )
    {
LABEL_17:
      dwSize = 260;
      CallerProcessImageName = CallerIdentity::GetCallerProcessImageName(ExeName, &dwSize, v12);
      if ( (CallerProcessImageName & 0x80000000) != 0 )
      {
LABEL_22:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
        return CallerProcessImageName;
      }
      v25 = (unsigned __int16 **)((char *)this + 40);
      do
        ++v9;
      while ( ExeName[v9] );
      v22 = _AllocStringWorker<CTCoAllocPolicy>(v24, v23, (const unsigned __int16 *)ExeName, v9, v27, v25);
    }
    else
    {
      v20 = v31;
      v31 = 0LL;
      v33 = 0LL;
      v32 = 0LL;
      *(_QWORD *)this = v20;
      v21 = v35;
      v35 = 0LL;
      v37 = 0LL;
      v36 = 0LL;
      *((_QWORD *)this + 1) = v21;
      *((_QWORD *)this + 2) = 0LL;
      v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
              (__int64 *)&v28,
              (_QWORD *)this + 4,
              (__int64)v12,
              v19);
      v28 = 0LL;
      v30 = 0LL;
      v29 = 0LL;
      *((_QWORD *)this + 3) = v13;
      *((_QWORD *)this + 6) = v38[0];
    }
    CallerProcessImageName = v22;
    goto LABEL_22;
  }
  return CallerProcessImageName;
}
