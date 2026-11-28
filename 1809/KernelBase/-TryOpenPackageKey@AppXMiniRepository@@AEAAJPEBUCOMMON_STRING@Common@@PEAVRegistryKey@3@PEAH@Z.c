/*
 * XREFs of ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18001D858
 * Callers:
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18001D7F4 (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 * Callees:
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18000EC68 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18001E3E4 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18001E3E4.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001E674 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x18001E9B8 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18001EA14 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18001EFCC (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180020590 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?IsCBSManifestRegisteredPackage@@YA_NQEBG@Z @ 0x180020974 (-IsCBSManifestRegisteredPackage@@YA_NQEBG@Z.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180021260 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800457E8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 */

__int64 __fastcall AppXMiniRepository::TryOpenPackageKey(HKEY *this, const unsigned __int16 **a2, HKEY *a3, int *a4)
{
  HKEY v4; // rax
  int v5; // r15d
  const WCHAR *v10; // rcx
  unsigned int v11; // eax
  unsigned int v12; // r9d
  const unsigned __int16 *v13; // r8
  int inserted; // eax
  int v15; // edi
  HKEY v16; // rbx
  HKEY v17; // rcx
  int PersistedRegKeyPath; // eax
  PVOID v20; // rbx
  __int64 v21; // rdx
  PVOID v22; // rcx
  int appended; // eax
  __int64 v24; // rdx
  HKEY v25; // rcx
  HKEY hKey; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 *v27; // [rsp+28h] [rbp-D8h] BYREF
  PVOID v28; // [rsp+30h] [rbp-D0h]
  unsigned int *v29; // [rsp+38h] [rbp-C8h]
  unsigned int v30[2]; // [rsp+40h] [rbp-C0h] BYREF
  PVOID P; // [rsp+48h] [rbp-B8h]
  unsigned __int16 **v32; // [rsp+50h] [rbp-B0h]
  PVOID v33; // [rsp+58h] [rbp-A8h] BYREF
  int v34; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v35[72]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v36[240]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  v4 = *this;
  v5 = 0;
  hKey = 0LL;
  if ( (unsigned __int64)v4 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v15 = Common::RegistryKey::OpenSubKey(this, a2[1], 131097LL, &hKey);
    goto LABEL_10;
  }
  memset_0(v35, 0, 0x82uLL);
  LODWORD(v33) = 65;
  memset_0(v36, 0, sizeof(v36));
  v10 = a2[1];
  v34 = 240;
  v11 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(v10);
  if ( v11
    || (v11 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromId(
                v36,
                &v33,
                v35)) != 0 )
  {
    v15 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x488,
            (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
            (const char *)v11,
            (unsigned int)hKey);
    goto LABEL_17;
  }
  if ( IsCBSManifestRegisteredPackage(v35) )
    goto LABEL_20;
  v12 = *((_DWORD *)this + 4);
  v13 = (const unsigned __int16 *)this[3];
  LODWORD(v32) = 0;
  *(_QWORD *)v30 = 0LL;
  P = 0LL;
  v28 = v30;
  v27 = (unsigned __int16 *)&Common::StringBufferBuilder::`vftable';
  v29 = v30;
  inserted = Common::StringBuilder::InsertChars((Common::StringBuilder *)&v27, 0, v13, v12);
  v15 = inserted;
  if ( inserted < 0 )
  {
    v21 = 1176LL;
    goto LABEL_29;
  }
  inserted = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v27, 0x5Cu);
  v15 = inserted;
  if ( inserted < 0 )
  {
    v21 = 1177LL;
    goto LABEL_29;
  }
  inserted = Common::StringBuilder::InsertChars((Common::StringBuilder *)&v27, *(_DWORD *)v28, a2[1], *(_DWORD *)a2);
  v15 = inserted;
  if ( inserted < 0 )
  {
    v21 = 1178LL;
LABEL_29:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v21,
      (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)inserted,
      (int)hKey);
    v22 = P;
    if ( !P )
      goto LABEL_17;
    goto LABEL_32;
  }
  v15 = Common::RegistryKey::Open((Common::RegistryKey *)&hKey, HKEY_USERS, *((PCWSTR *)v28 + 1), 0x20019u);
  if ( P )
    Common::GlobalHeap::Free(P);
LABEL_10:
  if ( v15 == -2147024894 )
  {
LABEL_20:
    v33 = 0LL;
    v27 = L"Packages";
    v28 = (PVOID)a2[1];
    PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                            (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppxMiniRepository,
                            (const unsigned __int16 **)&v27,
                            2uLL,
                            (unsigned __int16 **)&v33);
    v20 = v33;
    v15 = PersistedRegKeyPath;
    if ( PersistedRegKeyPath < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4A4,
        (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (const char *)(unsigned int)PersistedRegKeyPath,
        (int)hKey);
    }
    else
    {
      v5 = 1;
      v15 = Common::RegistryKey::Open((Common::RegistryKey *)&hKey, HKEY_LOCAL_MACHINE, (PCWSTR)v33, 0x20019u);
      if ( v15 >= 0 )
        goto LABEL_22;
      LODWORD(v29) = 0;
      v27 = 0LL;
      v28 = 0LL;
      P = &v27;
      *(_QWORD *)v30 = &Common::StringBufferBuilder::`vftable';
      v32 = &v27;
      appended = Common::StringBuilder::AppendString(
                   (Common::StringBuilder *)v30,
                   L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Packages");
      v15 = appended;
      if ( appended >= 0 )
      {
        appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)v30, 0x5Cu);
        v15 = appended;
        if ( appended >= 0 )
        {
          appended = Common::StringBuilder::InsertChars(
                       (Common::StringBuilder *)v30,
                       *(_DWORD *)P,
                       a2[1],
                       *(_DWORD *)a2);
          v15 = appended;
          if ( appended >= 0 )
          {
            v15 = Common::RegistryKey::Open(
                    (Common::RegistryKey *)&hKey,
                    HKEY_LOCAL_MACHINE,
                    *((PCWSTR *)P + 1),
                    0x20019u);
            if ( v28 )
              Common::GlobalHeap::Free(v28);
LABEL_22:
            Common::GlobalHeap::Free(v20);
            if ( v15 == -2147024894 )
            {
              v25 = *a3;
              if ( *a3 )
              {
                if ( v25 != HKEY_CURRENT_USER_LOCAL_SETTINGS|0x7FFFFFF8LL )
                  RegCloseKey(v25);
                *a3 = 0LL;
              }
              v5 = 0;
              goto LABEL_16;
            }
            goto LABEL_11;
          }
          v24 = 1200LL;
        }
        else
        {
          v24 = 1199LL;
        }
      }
      else
      {
        v24 = 1198LL;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v24,
        (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (const char *)(unsigned int)appended,
        (int)hKey);
      if ( v28 )
        Common::GlobalHeap::Free(v28);
    }
    v22 = v20;
LABEL_32:
    Common::GlobalHeap::Free(v22);
    goto LABEL_17;
  }
LABEL_11:
  if ( v15 >= 0 )
  {
    v16 = hKey;
    hKey = 0LL;
    v17 = *a3;
    if ( *a3 != v16 )
    {
      if ( (unsigned __int64)v17 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v17);
      *a3 = v16;
    }
LABEL_16:
    *a4 = v5;
    v15 = 0;
    goto LABEL_17;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x4BD,
    (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
    (const char *)(unsigned int)v15,
    (int)hKey);
LABEL_17:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return (unsigned int)v15;
}
