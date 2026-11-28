/*
 * XREFs of AddExtensionProgId @ 0x1800DD5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x18000558C (-CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK.c)
 *     RegDeleteValueW @ 0x18000A580 (RegDeleteValueW.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFBC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020368 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180022080 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     RegQueryValueExW @ 0x180032210 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180033BB0 (RegCloseKey.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x180045BC8 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_180045BC8.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     memset_0 @ 0x180090E7F (memset_0.c)
 *     ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x1800E5C30 (-Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z @ 0x1800E5DE4 (-SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z.c)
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
  __int64 v12; // r9
  int SubKey; // eax
  __int64 v14; // r9
  int v15; // eax
  __int64 v16; // r9
  int v17; // eax
  __int64 v18; // r9
  int v19; // eax
  __int64 v20; // r9
  int v21; // eax
  char v22; // di
  LSTATUS Value; // eax
  unsigned int v24; // r9d
  bool v25; // sf
  unsigned __int64 v26; // r9
  __int64 v27; // rdx
  int v28; // eax
  LSTATUS v29; // eax
  unsigned int v30; // r9d
  bool v31; // sf
  int v32; // eax
  bool v33; // sf
  __int64 v34; // rdx
  unsigned int lpData; // [rsp+20h] [rbp-E0h]
  struct _SECURITY_ATTRIBUTES *lpDataa; // [rsp+20h] [rbp-E0h]
  struct _SECURITY_ATTRIBUTES *lpDatab; // [rsp+20h] [rbp-E0h]
  struct _SECURITY_ATTRIBUTES *lpDatac; // [rsp+20h] [rbp-E0h]
  struct _SECURITY_ATTRIBUTES *lpDatad; // [rsp+20h] [rbp-E0h]
  struct _SECURITY_ATTRIBUTES *lpDatae; // [rsp+20h] [rbp-E0h]
  struct _SECURITY_ATTRIBUTES *lpcbData; // [rsp+28h] [rbp-D8h]
  unsigned int *v43; // [rsp+30h] [rbp-D0h]
  char v44; // [rsp+40h] [rbp-C0h]
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR lpValueName; // [rsp+50h] [rbp-B0h]
  HKEY v47; // [rsp+58h] [rbp-A8h] BYREF
  HKEY v48; // [rsp+60h] [rbp-A0h] BYREF
  HKEY v49; // [rsp+68h] [rbp-98h] BYREF
  HKEY v50; // [rsp+70h] [rbp-90h] BYREF
  HKEY v51; // [rsp+78h] [rbp-88h] BYREF
  PVOID P; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v53; // [rsp+88h] [rbp-78h] BYREF
  __int128 v54; // [rsp+90h] [rbp-70h]
  _DWORD v55[60]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  lpValueName = lpString1;
  if ( !lpString1
    || (memset_0(v55, 0, sizeof(v55)),
        LODWORD(hKey) = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        lpString1,
                        v8,
                        (unsigned int *)&hKey,
                        v55)) )
  {
    v34 = 190LL;
    goto LABEL_82;
  }
  if ( !a2 || !*a2 )
  {
    v34 = 191LL;
    goto LABEL_82;
  }
  if ( !a3 || !*a3 )
  {
    v34 = 192LL;
    goto LABEL_82;
  }
  if ( !a4 || !*a4 )
  {
    v34 = 193LL;
LABEL_82:
    v10 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v34,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)0x80070057LL);
    return v10;
  }
  P = 0LL;
  v53 = L"Extensions";
  v54 = 0LL;
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                          (Common **)&Common::StateSeparation::AppModelPackageRepository,
                          (const unsigned __int16 **)&v53,
                          3uLL,
                          (unsigned __int16 **)&P);
  v10 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath >= 0 )
  {
    v50 = 0LL;
    v11 = Common::RegistryKey::Create(
            (Common::RegistryKey *)&v50,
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
LABEL_75:
      if ( (unsigned __int64)v50 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v50);
      goto LABEL_77;
    }
    v51 = 0LL;
    SubKey = Common::RegistryKey::CreateSubKey(
               (Common::RegistryKey *)&v50,
               a2,
               131334LL,
               v12,
               lpDataa,
               (struct Common::AutoHandleHKEY *)&v51);
    v10 = SubKey;
    if ( SubKey < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCC,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)SubKey);
LABEL_73:
      if ( (unsigned __int64)v51 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v51);
      goto LABEL_75;
    }
    RtlAcquireSRWLockExclusive(&stru_18026DF78);
    v49 = 0LL;
    v15 = Common::RegistryKey::CreateSubKey(
            (Common::RegistryKey *)&v51,
            a3,
            131334LL,
            v14,
            lpDatab,
            (struct Common::AutoHandleHKEY *)&v49);
    v10 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD4,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v15);
LABEL_61:
      if ( (unsigned __int64)v49 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v49);
      RtlReleaseSRWLockExclusive(&stru_18026DF78);
      goto LABEL_73;
    }
    hKey = 0LL;
    v17 = Common::RegistryKey::CreateSubKey(
            (Common::RegistryKey *)&v49,
            a4,
            131359LL,
            v16,
            lpDatac,
            (struct Common::AutoHandleHKEY *)&hKey);
    v10 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD8,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v17);
LABEL_59:
      if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(hKey);
      goto LABEL_61;
    }
    v48 = 0LL;
    v19 = Common::RegistryKey::CreateSubKey(
            (Common::RegistryKey *)&v50,
            L"ProgIDs",
            131334LL,
            v18,
            lpDatad,
            (struct Common::AutoHandleHKEY *)&v48);
    v10 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDC,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v19);
LABEL_57:
      if ( (unsigned __int64)v48 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v48);
      goto LABEL_59;
    }
    v47 = 0LL;
    v21 = Common::RegistryKey::CreateSubKey(
            (Common::RegistryKey *)&v48,
            a4,
            131359LL,
            v20,
            lpDatae,
            (struct Common::AutoHandleHKEY *)&v47);
    v10 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE0,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v21);
LABEL_55:
      if ( (unsigned __int64)v47 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v47);
      goto LABEL_57;
    }
    v22 = 0;
    v44 = 0;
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
        v22 = 0;
LABEL_34:
        v28 = Common::RegistryKey::SetStringValue((Common::RegistryKey *)&hKey, lpValueName, 0LL, v24);
        v10 = v28;
        if ( v28 < 0 )
        {
          v27 = 239LL;
LABEL_49:
          v26 = (unsigned int)v28;
LABEL_50:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v27,
            (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
            (const char *)v26);
          if ( v44 )
          {
            v32 = RegDeleteValueW(hKey, lpValueName);
            v33 = v32 < 0;
            if ( v32 > 0 )
            {
              v32 = (unsigned __int16)v32 | 0x80070000;
              v33 = v32 < 0;
            }
            if ( v33 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xE6,
                (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
                (const char *)(unsigned int)v32);
          }
          goto LABEL_55;
        }
        v44 = 1;
LABEL_37:
        v29 = RegQueryValueExW(v47, lpValueName, 0LL, 0LL, 0LL, 0LL);
        v10 = v29;
        if ( !v29 || v29 == 234 )
        {
          v22 = 1;
          v10 = 0;
        }
        else
        {
          if ( (unsigned int)(v29 - 2) <= 1 )
          {
LABEL_47:
            v28 = Common::RegistryKey::SetStringValue((Common::RegistryKey *)&v47, lpValueName, 0LL, v30);
            v10 = v28;
            if ( v28 < 0 )
            {
              v27 = 248LL;
              goto LABEL_49;
            }
LABEL_64:
            if ( (unsigned __int64)v47 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
              RegCloseKey(v47);
            if ( (unsigned __int64)v48 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
              RegCloseKey(v48);
            if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
              RegCloseKey(hKey);
            if ( (unsigned __int64)v49 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
              RegCloseKey(v49);
            RtlReleaseSRWLockExclusive(&stru_18026DF78);
            v10 = 0;
            goto LABEL_73;
          }
          v31 = v29 < 0;
          if ( v29 <= 0 )
          {
LABEL_44:
            if ( v31 )
            {
              v26 = v10;
              v27 = 245LL;
              goto LABEL_50;
            }
            if ( v22 )
              goto LABEL_64;
            goto LABEL_47;
          }
          v10 = (unsigned __int16)v29 | 0x80070000;
        }
        v31 = (v10 & 0x80000000) != 0;
        goto LABEL_44;
      }
      v25 = Value < 0;
      if ( Value <= 0 )
      {
LABEL_31:
        if ( v25 )
        {
          v26 = v10;
          v27 = 236LL;
          goto LABEL_50;
        }
        if ( v22 )
          goto LABEL_37;
        goto LABEL_34;
      }
      v10 = (unsigned __int16)Value | 0x80070000;
    }
    v25 = (v10 & 0x80000000) != 0;
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC5,
    (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)(unsigned int)PersistedRegKeyPath);
LABEL_77:
  Common::GlobalHeap::Free(P);
  return v10;
}
