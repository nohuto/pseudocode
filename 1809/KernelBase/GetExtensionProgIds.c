/*
 * XREFs of GetExtensionProgIds @ 0x18000A750
 * Callers:
 *     <none>
 * Callees:
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x18000ABD4 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x18000AD10 (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18000EC68 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001E154 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18001E3E4 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18001E3E4.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001E674 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x18001E9B8 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18001EFCC (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

__int64 __fastcall GetExtensionProgIds(void *a1, _WORD *a2, _WORD *a3, unsigned int *a4, unsigned __int16 *a5)
{
  int PersistedRegKeyPath; // eax
  int v8; // ebx
  unsigned int v9; // r12d
  unsigned int v10; // r15d
  struct _FILETIME *v11; // r9
  int v13; // eax
  unsigned __int16 *v14; // rdi
  int appended; // eax
  struct _FILETIME *v16; // r9
  const unsigned __int16 *v17; // r8
  int v18; // eax
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rdx
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  int v24; // [rsp+20h] [rbp-61h] BYREF
  HKEY v25; // [rsp+28h] [rbp-59h] BYREF
  HKEY hKey; // [rsp+30h] [rbp-51h] BYREF
  PVOID P; // [rsp+38h] [rbp-49h] BYREF
  __int64 v28; // [rsp+40h] [rbp-41h] BYREF
  PVOID v29; // [rsp+48h] [rbp-39h]
  int v30; // [rsp+50h] [rbp-31h]
  _QWORD v31[3]; // [rsp+58h] [rbp-29h] BYREF
  unsigned __int16 *v32; // [rsp+70h] [rbp-11h] BYREF
  PVOID v33; // [rsp+78h] [rbp-9h]
  _WORD *v34; // [rsp+80h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]

  if ( !a2 || !*a2 )
  {
    v20 = 449LL;
    goto LABEL_61;
  }
  if ( !a3 || !*a3 )
  {
    v20 = 450LL;
    goto LABEL_61;
  }
  if ( !a4 )
  {
    v20 = 451LL;
LABEL_61:
    v8 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)0x80070057LL,
      v24);
    return (unsigned int)v8;
  }
  if ( a5 )
  {
    if ( *a4 )
      goto LABEL_8;
    goto LABEL_50;
  }
  if ( *a4 )
  {
LABEL_50:
    v20 = 452LL;
    goto LABEL_61;
  }
LABEL_8:
  v33 = a2;
  v34 = a3;
  v32 = L"Extensions";
  P = 0LL;
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                          (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppModelPackageRepository,
                          (const unsigned __int16 **)&v32,
                          3uLL,
                          (unsigned __int16 **)&P);
  v8 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C8,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)PersistedRegKeyPath,
      v24);
    goto LABEL_16;
  }
  v30 = 0;
  v28 = 0LL;
  v9 = 1;
  v29 = 0LL;
  v25 = 0LL;
  v31[1] = &v28;
  v10 = 1;
  v31[0] = &Common::StringBufferBuilder::`vftable';
  v31[2] = &v28;
  v8 = Common::RegistryKey::Open((Common::RegistryKey *)&v25, HKEY_LOCAL_MACHINE, (PCWSTR)P, 0x20119u);
  if ( (unsigned int)(v8 + 2147024894) <= 1 )
    goto LABEL_10;
  if ( v8 < 0 )
  {
    v22 = (unsigned int)v8;
    v23 = 466LL;
LABEL_58:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)v22,
      v24);
    goto LABEL_12;
  }
  LODWORD(v34) = 0;
  v32 = 0LL;
  v33 = 0LL;
  v13 = Common::RegistryKey::EnumKey((Common::RegistryKey *)&v25, 0, (struct Common::StringBuffer *)&v32, v11);
  v8 = v13;
  if ( v13 < 0 )
  {
    if ( v13 != -2147024637 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D7,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v13,
        v24);
      v14 = (unsigned __int16 *)v33;
      goto LABEL_47;
    }
LABEL_27:
    if ( v33 )
      Common::GlobalHeap::Free(v33);
LABEL_10:
    if ( !a5 )
      goto LABEL_11;
    v17 = &word_1801AA044;
    if ( v29 )
      v17 = (const unsigned __int16 *)v29;
    v18 = StringCchCopyW(a5, *a4, v17);
    v8 = v18;
    if ( v18 >= 0 )
    {
LABEL_11:
      *a4 = v10;
      v8 = 0;
      goto LABEL_12;
    }
    v22 = (unsigned int)v18;
    v23 = 498LL;
    goto LABEL_58;
  }
  while ( 1 )
  {
    hKey = 0LL;
    v14 = (unsigned __int16 *)v33;
    appended = Common::RegistryKey::OpenSubKey(
                 (Common::RegistryKey *)&v25,
                 (const unsigned __int16 *)v33,
                 0x20119u,
                 (struct Common::AutoHandleHKEY *)&hKey);
    v8 = appended;
    if ( appended < 0 )
    {
      v21 = 475LL;
      goto LABEL_43;
    }
    LOBYTE(v24) = 0;
    appended = CheckIfProgIdExistsForUser((struct Common::RegistryKey *)&hKey, a1, (bool *)&v24);
    v8 = appended;
    if ( appended < 0 )
    {
      v21 = 478LL;
      goto LABEL_43;
    }
    if ( (_BYTE)v24 )
    {
      v10 += (_DWORD)v32 + 1;
      if ( a5 )
        break;
    }
LABEL_23:
    v8 = Common::RegistryKey::EnumKey((Common::RegistryKey *)&v25, v9++, (struct Common::StringBuffer *)&v32, v16);
    if ( (int)(v8 + 0x80000000) >= 0 && v8 != -2147024637 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1EC,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v8,
        v24);
      v14 = (unsigned __int16 *)v33;
      goto LABEL_45;
    }
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    if ( v8 < 0 )
      goto LABEL_27;
  }
  if ( v10 <= *a4 )
  {
    appended = Common::StringBuilder::AppendString((Common::StringBuilder *)v31, v14);
    v8 = appended;
    if ( appended < 0 )
    {
      v21 = 486LL;
      goto LABEL_43;
    }
    appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)v31, 0xAu);
    v8 = appended;
    if ( appended < 0 )
    {
      v21 = 487LL;
LABEL_43:
      v19 = (unsigned int)appended;
      goto LABEL_44;
    }
    goto LABEL_23;
  }
  v8 = -2147024662;
  v21 = 485LL;
  v19 = 2147942634LL;
LABEL_44:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v21,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)v19,
    v24);
LABEL_45:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
LABEL_47:
  if ( v14 )
    Common::GlobalHeap::Free(v14);
LABEL_12:
  if ( (unsigned __int64)v25 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v25);
  if ( v29 )
    Common::GlobalHeap::Free(v29);
LABEL_16:
  Common::GlobalHeap::Free(P);
  return (unsigned int)v8;
}
