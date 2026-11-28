/*
 * XREFs of ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z @ 0x18024ED08
 * Callers:
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x18026FE78 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x180270B64 (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 *     ?_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z @ 0x180274808 (-_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z.c)
 *     ?GetDisplayName@CFileSystemDriveProps@@UEAAJPEAGH@Z @ 0x180282C60 (-GetDisplayName@CFileSystemDriveProps@@UEAAJPEAGH@Z.c)
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x18031D6B0 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800633F4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801A7C34 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18024F464 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ?_IsDriveDisplayFlagOn@CMountPoint@@AEAAHK@Z @ 0x18024F80C (-_IsDriveDisplayFlagOn@CMountPoint@@AEAAHK@Z.c)
 */

__int64 __fastcall CMountPoint::GetDisplayName(CMountPoint *this, char *a2, unsigned int a3)
{
  __int64 v3; // r13
  unsigned __int16 *v5; // rsi
  int v7; // edi
  int v8; // edi
  __int64 v9; // r8
  unsigned __int16 **v10; // rcx
  __int64 v11; // r8
  unsigned __int16 v12; // ax
  __int64 v13; // r8
  unsigned int v14; // r14d
  unsigned int v15; // r15d
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // ax
  unsigned __int16 v19; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v20; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v21; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+48h] [rbp-B8h]
  __int64 v23; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v24; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A0h]
  __int64 v26; // [rsp+68h] [rbp-98h]
  _DWORD v27[4]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR String2[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR String1[264]; // [rsp+290h] [rbp+190h] BYREF

  v3 = a3;
  v5 = 0LL;
  *(_WORD *)a2 = 0;
  v7 = (*(__int64 (__fastcall **)(CMountPoint *, WCHAR *, __int64, _DWORD *))(*(_QWORD *)this + 112LL))(
         this,
         String2,
         260LL,
         v27);
  if ( v7 < 0 )
    return (unsigned int)v7;
  if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this)
    || (v8 = 1, !(unsigned int)CMountPoint::_IsDriveDisplayFlagOn(this, 4u)) )
  {
    v8 = 0;
  }
  if ( !(unsigned int)CMountPoint::_IsDriveDisplayFlagOn(this, 3u) )
  {
    if ( (unsigned int)CMountPoint::_IsDriveDisplayFlagOn(this, 2u)
      || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 360LL))(this)
      && (unsigned int)CMountPoint::_IsDriveDisplayFlagOn(this, 1u) )
    {
      v14 = 9230;
      v15 = 9228;
    }
    else
    {
      v14 = 9229;
      v15 = 9224;
    }
    v25 = 0LL;
    v26 = 0LL;
    v24 = 0LL;
    if ( v8
      && (*(int (__fastcall **)(CMountPoint *, WCHAR *, __int64))(*(_QWORD *)this + 616LL))(this, String1, 260LL) >= 0
      && lstrcmpW(String1, String2) )
    {
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, v14, v13, (const unsigned __int16 **)&v20, &v19)
        && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&v21,
                  (__int64)v20,
                  v19) >= 0 )
      {
        v16 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
          &v24,
          v21,
          String1,
          v16);
LABEL_38:
        v5 = v24;
      }
    }
    else
    {
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, v15, v13, (const unsigned __int16 **)&v20, &v19)
        && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&v21,
                  (__int64)v20,
                  v19) >= 0 )
      {
        v17 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
          &v24,
          v21,
          String2,
          v17);
        goto LABEL_38;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    v7 = -2147024882;
    if ( v5 )
      v7 = StringCchCopyW(a2, v3, (char *)v5);
    goto LABEL_41;
  }
  if ( v8
    && (*(int (__fastcall **)(CMountPoint *, WCHAR *, __int64))(*(_QWORD *)this + 616LL))(this, String1, 260LL) >= 0
    && lstrcmpW(String1, String2) )
  {
    v21 = 0LL;
    v7 = -2147024882;
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, 0x240Fu, v9, (const unsigned __int16 **)&v20, &v19)
      && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&v21,
                (__int64)v20,
                v19) >= 0
      && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                &v24,
                v21,
                String1,
                String2) >= 0 )
    {
      v7 = StringCchCopyW(a2, v3, (char *)v24);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
    v10 = &v21;
    goto LABEL_42;
  }
  if ( !v27[0]
    && (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 352LL))(this)
    && (unsigned int)CMountPoint::_IsDriveDisplayFlagOn(this, 5u)
    && (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26)) != 67 )
  {
    v24 = 0LL;
    v7 = -2147024882;
    v25 = 0LL;
    v26 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, 0x2405u, v11, (const unsigned __int16 **)&v20, &v19) )
    {
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&v24,
                  (__int64)v20,
                  v19) >= 0 )
      {
        v12 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26));
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                    &v21,
                    v24,
                    String2,
                    (unsigned int)v12 - 67) >= 0 )
          v7 = StringCchCopyW(a2, v3, (char *)v21);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
LABEL_41:
    v10 = &v24;
LABEL_42:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
    return (unsigned int)v7;
  }
  return (unsigned int)StringCchCopyW(a2, v3, (char *)String2);
}
