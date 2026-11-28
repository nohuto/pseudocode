/*
 * XREFs of AddExtensionProgId @ 0x18008A910
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180010F2C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     RegQueryValueExW @ 0x180033700 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x1800342F0 (RegCloseKey.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18003BE80 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18003D498 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     RegDeleteValueW @ 0x180063EB0 (RegDeleteValueW.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z @ 0x18008ACA0 (-SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z.c)
 *     ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x18008AD28 (-Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x18008DBB8 (-CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
 */

__int64 __fastcall AddExtensionProgId(
        WCHAR *lpString1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  int v8; // edx
  int PersistedRegKeyPath; // eax
  unsigned int v10; // ebx
  int v11; // eax
  unsigned int v12; // r9d
  int SubKey; // eax
  unsigned int v14; // r9d
  int v15; // eax
  unsigned int v16; // r9d
  int v17; // eax
  unsigned int v18; // r9d
  int v19; // eax
  unsigned int v20; // r9d
  int v21; // eax
  char v22; // di
  LSTATUS Value; // eax
  unsigned int v24; // r9d
  int v25; // eax
  LSTATUS v26; // eax
  unsigned int v27; // r9d
  bool v29; // sf
  unsigned __int64 v30; // r9
  __int64 v31; // rdx
  bool v32; // sf
  int v33; // eax
  bool v34; // sf
  __int64 v35; // rdx
  unsigned int lpData; // [rsp+20h] [rbp-E0h]
  struct _SECURITY_ATTRIBUTES *lpDataa; // [rsp+20h] [rbp-E0h]
  struct _SECURITY_ATTRIBUTES *lpDatab; // [rsp+20h] [rbp-E0h]
  struct _SECURITY_ATTRIBUTES *lpDatac; // [rsp+20h] [rbp-E0h]
  struct _SECURITY_ATTRIBUTES *lpDatad; // [rsp+20h] [rbp-E0h]
  struct _SECURITY_ATTRIBUTES *lpDatae; // [rsp+20h] [rbp-E0h]
  struct _SECURITY_ATTRIBUTES *lpcbData; // [rsp+28h] [rbp-D8h]
  unsigned int *v43; // [rsp+30h] [rbp-D0h]
  unsigned int *v44; // [rsp+30h] [rbp-D0h]
  unsigned int *v45; // [rsp+30h] [rbp-D0h]
  unsigned int *v46; // [rsp+30h] [rbp-D0h]
  unsigned int *v47; // [rsp+30h] [rbp-D0h]
  unsigned int *v48; // [rsp+30h] [rbp-D0h]
  char v49; // [rsp+40h] [rbp-C0h]
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR lpValueName; // [rsp+50h] [rbp-B0h]
  HKEY v52; // [rsp+58h] [rbp-A8h] BYREF
  HKEY v53; // [rsp+60h] [rbp-A0h] BYREF
  HKEY v54; // [rsp+68h] [rbp-98h] BYREF
  HKEY v55; // [rsp+70h] [rbp-90h] BYREF
  HKEY v56; // [rsp+78h] [rbp-88h] BYREF
  PVOID P; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v58; // [rsp+88h] [rbp-78h] BYREF
  __int128 v59; // [rsp+90h] [rbp-70h]
  _DWORD v60[60]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  lpValueName = lpString1;
  if ( !lpString1
    || (memset_0(v60, 0, sizeof(v60)),
        LODWORD(hKey) = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        lpString1,
                        v8,
                        (unsigned int *)&hKey,
                        v60)) )
  {
    v35 = 190LL;
    goto LABEL_84;
  }
  if ( !a2 || !*a2 )
  {
    v35 = 191LL;
    goto LABEL_84;
  }
  if ( !a3 || !*a3 )
  {
    v35 = 192LL;
    goto LABEL_84;
  }
  if ( !a4 || !*a4 )
  {
    v35 = 193LL;
LABEL_84:
    v10 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v35,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)0x80070057LL);
    return v10;
  }
  P = 0LL;
  v58 = L"Extensions";
  v59 = 0LL;
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                          (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppModelPackageRepository,
                          (const unsigned __int16 **)&v58,
                          3uLL,
                          (unsigned __int16 **)&P);
  v10 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath >= 0 )
  {
    v55 = 0LL;
    v11 = Common::RegistryKey::Create(
            (Common::RegistryKey *)&v55,
            HKEY_LOCAL_MACHINE,
            (const unsigned __int16 *)P,
            0x20106u,
            lpData,
            lpcbData,
            v43);
    v10 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC8,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v11);
LABEL_36:
      if ( (unsigned __int64)v55 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v55);
      goto LABEL_38;
    }
    v56 = 0LL;
    SubKey = Common::RegistryKey::CreateSubKey(
               (Common::RegistryKey *)&v55,
               a2,
               0x20106u,
               v12,
               lpDataa,
               (struct Common::AutoHandleHKEY *)&v56,
               v44);
    v10 = SubKey;
    if ( SubKey < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCC,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)SubKey);
LABEL_34:
      if ( (unsigned __int64)v56 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v56);
      goto LABEL_36;
    }
    RtlAcquireSRWLockExclusive(&SRWLock);
    v54 = 0LL;
    v15 = Common::RegistryKey::CreateSubKey(
            (Common::RegistryKey *)&v56,
            a3,
            0x20106u,
            v14,
            lpDatab,
            (struct Common::AutoHandleHKEY *)&v54,
            v45);
    v10 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD4,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v15);
LABEL_77:
      if ( (unsigned __int64)v54 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v54);
      RtlReleaseSRWLockExclusive(&SRWLock);
      goto LABEL_34;
    }
    hKey = 0LL;
    v17 = Common::RegistryKey::CreateSubKey(
            (Common::RegistryKey *)&v54,
            a4,
            0x2011Fu,
            v16,
            lpDatac,
            (struct Common::AutoHandleHKEY *)&hKey,
            v46);
    v10 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD8,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v17);
LABEL_75:
      if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(hKey);
      goto LABEL_77;
    }
    v53 = 0LL;
    v19 = Common::RegistryKey::CreateSubKey(
            (Common::RegistryKey *)&v55,
            L"ProgIDs",
            0x20106u,
            v18,
            lpDatad,
            (struct Common::AutoHandleHKEY *)&v53,
            v47);
    v10 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDC,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v19);
LABEL_73:
      if ( (unsigned __int64)v53 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v53);
      goto LABEL_75;
    }
    v52 = 0LL;
    v21 = Common::RegistryKey::CreateSubKey(
            (Common::RegistryKey *)&v53,
            a4,
            0x2011Fu,
            v20,
            lpDatae,
            (struct Common::AutoHandleHKEY *)&v52,
            v48);
    v10 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE0,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v21);
LABEL_71:
      if ( (unsigned __int64)v52 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v52);
      goto LABEL_73;
    }
    v22 = 0;
    v49 = 0;
    Value = RegQueryValueExW(hKey, lpValueName, 0LL, 0LL, 0LL, 0LL);
    v10 = Value;
    if ( !Value || Value == 234 )
    {
      v22 = 1;
      v10 = 0;
    }
    else
    {
      if ( (unsigned int)(Value - 2) <= 1 )
      {
LABEL_19:
        v25 = Common::RegistryKey::SetStringValue((Common::RegistryKey *)&hKey, lpValueName, 0LL, v24);
        v10 = v25;
        if ( v25 < 0 )
        {
          v31 = 239LL;
LABEL_65:
          v30 = (unsigned int)v25;
LABEL_66:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v31,
            (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
            (const char *)v30);
          if ( v49 )
          {
            v33 = RegDeleteValueW(hKey, lpValueName);
            v34 = v33 < 0;
            if ( v33 > 0 )
            {
              v33 = (unsigned __int16)v33 | 0x80070000;
              v34 = v33 < 0;
            }
            if ( v34 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xE6,
                (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
                (const char *)(unsigned int)v33);
          }
          goto LABEL_71;
        }
        v49 = 1;
LABEL_21:
        v26 = RegQueryValueExW(v52, lpValueName, 0LL, 0LL, 0LL, 0LL);
        v10 = v26;
        if ( !v26 || v26 == 234 )
        {
          v22 = 1;
          v10 = 0;
        }
        else
        {
          if ( (unsigned int)(v26 - 2) <= 1 )
          {
LABEL_24:
            v25 = Common::RegistryKey::SetStringValue((Common::RegistryKey *)&v52, lpValueName, 0LL, v27);
            v10 = v25;
            if ( v25 >= 0 )
            {
LABEL_25:
              if ( (unsigned __int64)v52 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                RegCloseKey(v52);
              if ( (unsigned __int64)v53 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                RegCloseKey(v53);
              if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                RegCloseKey(hKey);
              if ( (unsigned __int64)v54 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                RegCloseKey(v54);
              RtlReleaseSRWLockExclusive(&SRWLock);
              v10 = 0;
              goto LABEL_34;
            }
            v31 = 248LL;
            goto LABEL_65;
          }
          v32 = v26 < 0;
          if ( v26 <= 0 )
          {
LABEL_60:
            if ( v32 )
            {
              v30 = v10;
              v31 = 245LL;
              goto LABEL_66;
            }
            if ( v22 )
              goto LABEL_25;
            goto LABEL_24;
          }
          v10 = (unsigned __int16)v26 | 0x80070000;
        }
        v32 = (v10 & 0x80000000) != 0;
        goto LABEL_60;
      }
      v29 = Value < 0;
      if ( Value <= 0 )
      {
LABEL_51:
        if ( v29 )
        {
          v30 = v10;
          v31 = 236LL;
          goto LABEL_66;
        }
        if ( v22 )
          goto LABEL_21;
        goto LABEL_19;
      }
      v10 = (unsigned __int16)Value | 0x80070000;
    }
    v29 = (v10 & 0x80000000) != 0;
    goto LABEL_51;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC5,
    (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)(unsigned int)PersistedRegKeyPath);
LABEL_38:
  Common::GlobalHeap::Free(P);
  return v10;
}
