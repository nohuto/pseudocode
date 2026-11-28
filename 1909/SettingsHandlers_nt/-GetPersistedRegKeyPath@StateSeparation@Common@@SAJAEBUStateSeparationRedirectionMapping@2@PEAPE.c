/*
 * XREFs of ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18009F10C
 * Callers:
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x18022BA68 (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018D54 (--2@YAPEAX_K@Z.c)
 *     GetProcAddress_0 @ 0x18001A184 (GetProcAddress_0.c)
 *     FreeLibrary_0 @ 0x18001A1A8 (FreeLibrary_0.c)
 *     LoadLibraryExW_0 @ 0x18001A1C0 (LoadLibraryExW_0.c)
 *     ?CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z @ 0x18009EE10 (-CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z.c)
 *     ?CreateCacheMapIfNeeded@Common@@YAJXZ @ 0x18009EE8C (-CreateCacheMapIfNeeded@Common@@YAJXZ.c)
 *     ?Find@?$GenericMap@PEBGPEBG@Common@@QEAAPEBGPEBG@Z @ 0x18009EF28 (-Find@-$GenericMap@PEBGPEBG@Common@@QEAAPEBGPEBG@Z.c)
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x18009F000 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     ?RtlAcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18009F4EC (-RtlAcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_R.c)
 *     ?RtlAcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18009F524 (-RtlAcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18009F55C (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CA940 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??0StringBuffer@Common@@QEAA@XZ @ 0x180125700 (--0StringBuffer@Common@@QEAA@XZ.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1801257B8 (--1StringBuffer@Common@@QEAA@XZ.c)
 */

__int64 __fastcall Common::StateSeparation::GetPersistedRegKeyPath(_RTL_SRWLOCK *a1, unsigned __int16 **a2)
{
  int IsStateSeparationEnabled; // ebx
  unsigned __int16 **v4; // r8
  __int64 v5; // rdx
  __int64 v7; // rcx
  unsigned __int16 **v8; // r8
  Common *v9; // rax
  int v10; // eax
  Common *v11; // rcx
  int CacheMapIfNeeded; // eax
  __int64 v13; // rcx
  unsigned int v14; // esi
  __int64 v15; // rdx
  Common *v16; // rax
  unsigned __int16 **v17; // r8
  HMODULE Library; // rax
  unsigned __int16 **v19; // r8
  HMODULE v20; // rbx
  FARPROC GetPersistedRegistryLocationW; // rax
  __int64 (__fastcall *v22)(_QWORD, _QWORD, _QWORD, _QWORD); // rsi
  void *v23; // rdi
  unsigned int v24; // eax
  void *v25; // r15
  int v26; // eax
  int v27; // eax
  unsigned __int64 v28; // r9
  __int64 v29; // rdx
  int v30; // [rsp+20h] [rbp-50h]
  _QWORD Buffer[2]; // [rsp+30h] [rbp-40h] BYREF
  int v32; // [rsp+40h] [rbp-30h] BYREF
  __int64 v33; // [rsp+48h] [rbp-28h]
  int v34; // [rsp+50h] [rbp-20h]
  int v35; // [rsp+58h] [rbp-18h] BYREF
  __int64 v36; // [rsp+60h] [rbp-10h]
  int v37; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  PRTL_SRWLOCK SRWLock; // [rsp+A0h] [rbp+30h] BYREF
  size_t Size; // [rsp+B0h] [rbp+40h] BYREF
  PRTL_SRWLOCK v41; // [rsp+B8h] [rbp+48h] BYREF

  SRWLock = a1;
  LOBYTE(SRWLock) = 0;
  IsStateSeparationEnabled = Common::StateSeparation::GetIsStateSeparationEnabled((bool *)&SRWLock);
  if ( IsStateSeparationEnabled < 0 )
  {
    v5 = 270LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)(unsigned int)IsStateSeparationEnabled,
      v30);
    return (unsigned int)IsStateSeparationEnabled;
  }
  if ( !(_BYTE)SRWLock )
  {
    IsStateSeparationEnabled = Common::CopyStringToOutput(
                                 (Common *)L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersi"
                                            "on\\AppModel\\Deployment",
                                 (unsigned __int16 *)a2,
                                 v4);
    if ( IsStateSeparationEnabled < 0 )
    {
      v5 = 274LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  wil::RtlAcquireSRWLockShared(&SRWLock, &unk_180370170);
  if ( Table )
    v9 = (Common *)Common::GenericMap<unsigned short const *,unsigned short const *>::Find(
                     v7,
                     (__int64)Common::StateSeparation::AppModelDeploymentNotifications);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v10 = Common::CopyStringToOutput(v9, (unsigned __int16 *)a2, v8);
    IsStateSeparationEnabled = v10;
    if ( v10 >= 0 )
      IsStateSeparationEnabled = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11B,
        (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
        (const char *)(unsigned int)v10,
        v30);
    if ( SRWLock )
      RtlReleaseSRWLockShared(SRWLock);
    return (unsigned int)IsStateSeparationEnabled;
  }
  if ( SRWLock )
    RtlReleaseSRWLockShared(SRWLock);
  wil::RtlAcquireSRWLockExclusive(&v41, &unk_180370170);
  CacheMapIfNeeded = Common::CreateCacheMapIfNeeded(v11);
  v14 = CacheMapIfNeeded;
  if ( CacheMapIfNeeded < 0 )
  {
    v15 = 290LL;
    goto LABEL_24;
  }
  v16 = (Common *)Common::GenericMap<unsigned short const *,unsigned short const *>::Find(
                    v13,
                    (__int64)Common::StateSeparation::AppModelDeploymentNotifications);
  if ( !v16 )
  {
    Library = LoadLibraryExW_0(L"kernelbase.dll", 0LL, 0x800u);
    v20 = Library;
    if ( Library )
    {
      GetPersistedRegistryLocationW = GetProcAddress_0(Library, "GetPersistedRegistryLocationW");
      v22 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))GetPersistedRegistryLocationW;
      if ( GetPersistedRegistryLocationW )
      {
        v23 = 0LL;
        LODWORD(Size) = 0;
        v24 = ((__int64 (__fastcall *)(unsigned __int16 *const, const wchar_t *, _QWORD, _QWORD))GetPersistedRegistryLocationW)(
                Common::StateSeparation::AppModelDeploymentNotifications,
                L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Deployment",
                0LL,
                0LL);
        if ( v24 == 234 )
        {
          v25 = operator new((unsigned int)Size);
          if ( !v25 )
          {
            v14 = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x143,
              (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
              (const char *)0x8007000ELL,
              (int)&Size);
            goto LABEL_47;
          }
          operator delete(0LL);
          v23 = v25;
          v24 = v22(
                  Common::StateSeparation::AppModelDeploymentNotifications,
                  L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Deployment",
                  v25,
                  (unsigned int)Size);
        }
        if ( v24 )
        {
          v14 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x14C,
                  (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
                  (const char *)v24,
                  (unsigned int)&Size);
LABEL_47:
          operator delete(v23);
          FreeLibrary_0(v20);
          goto LABEL_48;
        }
        *a2 = (unsigned __int16 *)v23;
        v23 = 0LL;
        Common::StringBuffer::StringBuffer((Common::StringBuffer *)&v35);
        v26 = Common::StringBuffer::SetValueFromString(
                (Common::StringBuffer *)&v35,
                Common::StateSeparation::AppModelDeploymentNotifications);
        v14 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x151,
            (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
            (const char *)(unsigned int)v26,
            (int)&Size);
LABEL_46:
          Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v35);
          goto LABEL_47;
        }
        Common::StringBuffer::StringBuffer((Common::StringBuffer *)&v32);
        v27 = Common::StringBuffer::SetValueFromString((Common::StringBuffer *)&v32, *a2);
        v14 = v27;
        if ( v27 >= 0 )
        {
          Buffer[0] = v36;
          Buffer[1] = v33;
          if ( RtlInsertElementGenericTableAvl(Table, Buffer, 0x10u, (PBOOLEAN)&SRWLock) )
          {
            if ( (_BYTE)SRWLock )
            {
              v36 = 0LL;
              v35 = 0;
              v37 = 0;
              v33 = 0LL;
              v32 = 0;
              v34 = 0;
              v14 = 0;
LABEL_45:
              Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v32);
              goto LABEL_46;
            }
            v14 = -2147024198;
          }
          else
          {
            v14 = -2147024882;
          }
          v28 = v14;
          v29 = 340LL;
        }
        else
        {
          v28 = (unsigned int)v27;
          v29 = 339LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v29,
          (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
          (const char *)v28,
          (int)&Size);
        goto LABEL_45;
      }
      FreeLibrary_0(v20);
    }
    if ( v41 )
      RtlReleaseSRWLockExclusive(v41);
    IsStateSeparationEnabled = Common::CopyStringToOutput(
                                 (Common *)L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersi"
                                            "on\\AppModel\\Deployment",
                                 (unsigned __int16 *)a2,
                                 v19);
    if ( IsStateSeparationEnabled < 0 )
    {
      v5 = 350LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  CacheMapIfNeeded = Common::CopyStringToOutput(v16, (unsigned __int16 *)a2, v17);
  v14 = CacheMapIfNeeded;
  if ( CacheMapIfNeeded >= 0 )
  {
    v14 = 0;
    goto LABEL_48;
  }
  v15 = 298LL;
LABEL_24:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
    (const char *)(unsigned int)CacheMapIfNeeded,
    v30);
LABEL_48:
  if ( v41 )
    RtlReleaseSRWLockExclusive(v41);
  return v14;
}
