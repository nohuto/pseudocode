/*
 * XREFs of ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18003F030
 * Callers:
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18003F304 (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18003FD18 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18003FF8C (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x180040248 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x1800402B8 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x1800404E4 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?Clear@StringBuffer@Common@@QEAAXXZ @ 0x1800405D4 (-Clear@StringBuffer@Common@@QEAAXXZ.c)
 *     ?IsCBSManifestRegisteredPackage@@YA_NQEBG@Z @ 0x180040CA4 (-IsCBSManifestRegisteredPackage@@YA_NQEBG@Z.c)
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180041770 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180041AE0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18006F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 */

__int64 __fastcall AppXMiniRepository::TryOpenPackageKey(
        AppXMiniRepository *this,
        const struct Common::COMMON_STRING *a2,
        HKEY *a3,
        int *a4)
{
  int v4; // r15d
  const WCHAR *v9; // rcx
  unsigned int v10; // eax
  int inserted; // eax
  int v12; // ebx
  int appended; // eax
  int v14; // eax
  int v15; // eax
  HKEY v16; // rbx
  HKEY v17; // rcx
  int v19; // eax
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rdx
  HKEY v23; // rcx
  HKEY hKey; // [rsp+20h] [rbp-E0h] BYREF
  void **v25; // [rsp+28h] [rbp-D8h] BYREF
  __int64 *v26; // [rsp+30h] [rbp-D0h]
  __int64 *v27; // [rsp+38h] [rbp-C8h]
  int v28; // [rsp+40h] [rbp-C0h]
  UINT32 v29; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v30[2]; // [rsp+48h] [rbp-B8h] BYREF
  PVOID v31; // [rsp+50h] [rbp-B0h]
  int v32; // [rsp+58h] [rbp-A8h]
  __int64 v33; // [rsp+60h] [rbp-A0h] BYREF
  PVOID P; // [rsp+68h] [rbp-98h]
  int v35; // [rsp+70h] [rbp-90h]
  unsigned __int16 v36[72]; // [rsp+80h] [rbp-80h] BYREF
  PACKAGE_ID v37[5]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+148h]

  hKey = 0LL;
  v35 = 0;
  v4 = 0;
  v33 = 0LL;
  P = 0LL;
  v26 = &v33;
  v25 = &Common::StringBufferBuilder::`vftable';
  v27 = &v33;
  if ( (unsigned __int64)(*(_QWORD *)this - 1LL) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    memset_0(v36, 0, 0x82uLL);
    v29 = 65;
    memset_0(v37, 0, sizeof(v37));
    v9 = (const WCHAR *)*((_QWORD *)a2 + 1);
    v28 = 240;
    v10 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(v9);
    if ( v10
      || (v10 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromId(
                  v37,
                  &v29,
                  v36)) != 0 )
    {
      v12 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x489,
              (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
              (const char *)v10,
              (unsigned int)hKey);
      goto LABEL_16;
    }
    if ( IsCBSManifestRegisteredPackage(v36) )
      goto LABEL_21;
    inserted = Common::StringBuilder::InsertChars(
                 (Common::StringBuilder *)&v25,
                 *(_DWORD *)v26,
                 *((const unsigned __int16 **)this + 3),
                 *((_DWORD *)this + 4));
    v12 = inserted;
    if ( inserted < 0 )
    {
      v20 = (unsigned int)inserted;
      v21 = 1175LL;
    }
    else
    {
      appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v25, 0x5Cu);
      v12 = appended;
      if ( appended < 0 )
      {
        v20 = (unsigned int)appended;
        v21 = 1176LL;
      }
      else
      {
        v14 = Common::StringBuilder::InsertChars(
                (Common::StringBuilder *)&v25,
                *(_DWORD *)v26,
                *((const unsigned __int16 **)a2 + 1),
                *(_DWORD *)a2);
        v12 = v14;
        if ( v14 >= 0 )
        {
          v15 = Common::RegistryKey::Open((Common::RegistryKey *)&hKey, HKEY_USERS, (PCWSTR)v26[1], 0x20019u);
          goto LABEL_9;
        }
        v20 = (unsigned int)v14;
        v21 = 1177LL;
      }
    }
LABEL_46:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v21,
      (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)v20);
    goto LABEL_16;
  }
  v15 = Common::RegistryKey::OpenSubKey(
          this,
          *((const unsigned __int16 **)a2 + 1),
          0x20019u,
          (struct Common::AutoHandleHKEY *)&hKey);
LABEL_9:
  v12 = v15;
  if ( v15 != -2147024894 )
  {
LABEL_10:
    if ( v12 >= 0 )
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
LABEL_15:
      *a4 = v4;
      v12 = 0;
      goto LABEL_16;
    }
    v20 = (unsigned int)v12;
    v21 = 1209LL;
    goto LABEL_46;
  }
LABEL_21:
  v32 = 0;
  *(_QWORD *)v30 = 0LL;
  v31 = 0LL;
  Common::StringBuffer::Clear((Common::StringBuffer *)&v33);
  v19 = Common::StringBuffer::SetValueFromString(
          (Common::StringBuffer *)v30,
          L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Packages");
  v12 = v19;
  if ( v19 < 0 )
  {
    v22 = 1193LL;
  }
  else
  {
    v19 = Common::StringBuilder::InsertChars(
            (Common::StringBuilder *)&v25,
            *(_DWORD *)v26,
            (const unsigned __int16 *)v31,
            v30[0]);
    v12 = v19;
    if ( v19 < 0 )
    {
      v22 = 1194LL;
    }
    else
    {
      v19 = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v25, 0x5Cu);
      v12 = v19;
      if ( v19 < 0 )
      {
        v22 = 1195LL;
      }
      else
      {
        v19 = Common::StringBuilder::InsertChars(
                (Common::StringBuilder *)&v25,
                *(_DWORD *)v26,
                *((const unsigned __int16 **)a2 + 1),
                *(_DWORD *)a2);
        v12 = v19;
        if ( v19 >= 0 )
        {
          v4 = 1;
          v12 = Common::RegistryKey::Open((Common::RegistryKey *)&hKey, HKEY_LOCAL_MACHINE, (PCWSTR)v26[1], 0x20019u);
          if ( v31 )
            Common::GlobalHeap::Free(v31);
          if ( v12 == -2147024894 )
          {
            v23 = *a3;
            if ( *a3 )
            {
              if ( v23 != HKEY_CURRENT_USER_LOCAL_SETTINGS|0x7FFFFFF8LL )
                RegCloseKey(v23);
              *a3 = 0LL;
            }
            v4 = 0;
            goto LABEL_15;
          }
          goto LABEL_10;
        }
        v22 = 1196LL;
      }
    }
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v22,
    (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
    (const char *)(unsigned int)v19);
  if ( v31 )
    Common::GlobalHeap::Free(v31);
LABEL_16:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( P )
    Common::GlobalHeap::Free(P);
  return (unsigned int)v12;
}
