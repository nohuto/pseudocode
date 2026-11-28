/*
 * XREFs of AddExtensionProgId @ 0x1800C8ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegQueryValueExW @ 0x1800308B0 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180041AE0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     RegDeleteValueW @ 0x180056E20 (RegDeleteValueW.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 *     ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x1800D37F8 (-Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x1800D3880 (-CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z @ 0x1800D3B24 (-SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z.c)
 */

__int64 __fastcall AddExtensionProgId(
        WCHAR *lpString1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  int v8; // edx
  int v9; // eax
  unsigned int v10; // r9d
  unsigned int v11; // ebx
  int SubKey; // eax
  unsigned int v13; // r9d
  int v14; // eax
  unsigned int v15; // r9d
  int v16; // eax
  unsigned int v17; // r9d
  int v18; // eax
  unsigned int v19; // r9d
  int v20; // eax
  char v21; // di
  LSTATUS Value; // eax
  unsigned int v23; // r9d
  bool v24; // sf
  unsigned __int64 v25; // r9
  __int64 v26; // rdx
  int v27; // eax
  LSTATUS v28; // eax
  unsigned int v29; // r9d
  bool v30; // sf
  int v31; // eax
  bool v32; // sf
  __int64 v33; // rdx
  unsigned int lpData; // [rsp+20h] [rbp-E0h]
  struct _SECURITY_ATTRIBUTES *lpDataa; // [rsp+20h] [rbp-E0h]
  struct _SECURITY_ATTRIBUTES *lpDatab; // [rsp+20h] [rbp-E0h]
  struct _SECURITY_ATTRIBUTES *lpDatac; // [rsp+20h] [rbp-E0h]
  struct _SECURITY_ATTRIBUTES *lpDatad; // [rsp+20h] [rbp-E0h]
  struct _SECURITY_ATTRIBUTES *lpDatae; // [rsp+20h] [rbp-E0h]
  struct _SECURITY_ATTRIBUTES *lpcbData; // [rsp+28h] [rbp-D8h]
  unsigned int *v42; // [rsp+30h] [rbp-D0h]
  unsigned int *v43; // [rsp+30h] [rbp-D0h]
  unsigned int *v44; // [rsp+30h] [rbp-D0h]
  unsigned int *v45; // [rsp+30h] [rbp-D0h]
  unsigned int *v46; // [rsp+30h] [rbp-D0h]
  unsigned int *v47; // [rsp+30h] [rbp-D0h]
  char v48; // [rsp+40h] [rbp-C0h]
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR lpValueName; // [rsp+50h] [rbp-B0h]
  HKEY v51; // [rsp+58h] [rbp-A8h] BYREF
  HKEY v52; // [rsp+60h] [rbp-A0h] BYREF
  HKEY v53; // [rsp+68h] [rbp-98h] BYREF
  HKEY v54; // [rsp+70h] [rbp-90h] BYREF
  HKEY v55; // [rsp+78h] [rbp-88h] BYREF
  _DWORD v56[60]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  lpValueName = lpString1;
  if ( !lpString1
    || (memset_0(v56, 0, sizeof(v56)),
        LODWORD(hKey) = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        lpString1,
                        v8,
                        (unsigned int *)&hKey,
                        v56)) )
  {
    v33 = 188LL;
    goto LABEL_79;
  }
  if ( !a2 || !*a2 )
  {
    v33 = 189LL;
    goto LABEL_79;
  }
  if ( !a3 || !*a3 )
  {
    v33 = 190LL;
    goto LABEL_79;
  }
  if ( !a4 || !*a4 )
  {
    v33 = 191LL;
LABEL_79:
    v11 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v33,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)0x80070057LL);
    return v11;
  }
  v54 = 0LL;
  v9 = Common::RegistryKey::Create(
         (Common::RegistryKey *)&v54,
         HKEY_LOCAL_MACHINE,
         L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\PackageRepository\\Extensions",
         0x20106u,
         lpData,
         lpcbData,
         v42);
  v11 = v9;
  if ( v9 >= 0 )
  {
    v55 = 0LL;
    SubKey = Common::RegistryKey::CreateSubKey(
               (Common::RegistryKey *)&v54,
               a2,
               0x20106u,
               v10,
               lpDataa,
               (struct Common::AutoHandleHKEY *)&v55,
               v43);
    v11 = SubKey;
    if ( SubKey < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC7,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)SubKey);
LABEL_71:
      if ( (unsigned __int64)v55 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v55);
      goto LABEL_73;
    }
    RtlAcquireSRWLockExclusive(&stru_180240028);
    v53 = 0LL;
    v14 = Common::RegistryKey::CreateSubKey(
            (Common::RegistryKey *)&v55,
            a3,
            0x20106u,
            v13,
            lpDatab,
            (struct Common::AutoHandleHKEY *)&v53,
            v44);
    v11 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCF,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v14);
LABEL_59:
      if ( (unsigned __int64)v53 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v53);
      RtlReleaseSRWLockExclusive(&stru_180240028);
      goto LABEL_71;
    }
    hKey = 0LL;
    v16 = Common::RegistryKey::CreateSubKey(
            (Common::RegistryKey *)&v53,
            a4,
            0x2011Fu,
            v15,
            lpDatac,
            (struct Common::AutoHandleHKEY *)&hKey,
            v45);
    v11 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD3,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v16);
LABEL_57:
      if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(hKey);
      goto LABEL_59;
    }
    v52 = 0LL;
    v18 = Common::RegistryKey::CreateSubKey(
            (Common::RegistryKey *)&v54,
            L"ProgIDs",
            0x20106u,
            v17,
            lpDatad,
            (struct Common::AutoHandleHKEY *)&v52,
            v46);
    v11 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD7,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v18);
LABEL_55:
      if ( (unsigned __int64)v52 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v52);
      goto LABEL_57;
    }
    v51 = 0LL;
    v20 = Common::RegistryKey::CreateSubKey(
            (Common::RegistryKey *)&v52,
            a4,
            0x2011Fu,
            v19,
            lpDatae,
            (struct Common::AutoHandleHKEY *)&v51,
            v47);
    v11 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDB,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v20);
LABEL_53:
      if ( (unsigned __int64)v51 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v51);
      goto LABEL_55;
    }
    v21 = 0;
    v48 = 0;
    Value = RegQueryValueExW(hKey, lpValueName, 0LL, 0LL, 0LL, 0LL);
    v11 = Value;
    if ( !Value || Value == 234 )
    {
      v21 = 1;
      v11 = 0;
    }
    else
    {
      if ( (unsigned int)(Value - 2) <= 1 )
      {
        v21 = 0;
LABEL_32:
        v27 = Common::RegistryKey::SetStringValue((Common::RegistryKey *)&hKey, lpValueName, 0LL, v23);
        v11 = v27;
        if ( v27 < 0 )
        {
          v26 = 234LL;
LABEL_47:
          v25 = (unsigned int)v27;
LABEL_48:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v26,
            (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
            (const char *)v25);
          if ( v48 )
          {
            v31 = RegDeleteValueW(hKey, lpValueName);
            v32 = v31 < 0;
            if ( v31 > 0 )
            {
              v31 = (unsigned __int16)v31 | 0x80070000;
              v32 = v31 < 0;
            }
            if ( v32 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xE1,
                (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
                (const char *)(unsigned int)v31);
          }
          goto LABEL_53;
        }
        v48 = 1;
LABEL_35:
        v28 = RegQueryValueExW(v51, lpValueName, 0LL, 0LL, 0LL, 0LL);
        v11 = v28;
        if ( !v28 || v28 == 234 )
        {
          v21 = 1;
          v11 = 0;
        }
        else
        {
          if ( (unsigned int)(v28 - 2) <= 1 )
          {
LABEL_45:
            v27 = Common::RegistryKey::SetStringValue((Common::RegistryKey *)&v51, lpValueName, 0LL, v29);
            v11 = v27;
            if ( v27 < 0 )
            {
              v26 = 243LL;
              goto LABEL_47;
            }
LABEL_62:
            if ( (unsigned __int64)v51 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
              RegCloseKey(v51);
            if ( (unsigned __int64)v52 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
              RegCloseKey(v52);
            if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
              RegCloseKey(hKey);
            if ( (unsigned __int64)v53 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
              RegCloseKey(v53);
            RtlReleaseSRWLockExclusive(&stru_180240028);
            v11 = 0;
            goto LABEL_71;
          }
          v30 = v28 < 0;
          if ( v28 <= 0 )
          {
LABEL_42:
            if ( v30 )
            {
              v25 = v11;
              v26 = 240LL;
              goto LABEL_48;
            }
            if ( v21 )
              goto LABEL_62;
            goto LABEL_45;
          }
          v11 = (unsigned __int16)v28 | 0x80070000;
        }
        v30 = (v11 & 0x80000000) != 0;
        goto LABEL_42;
      }
      v24 = Value < 0;
      if ( Value <= 0 )
      {
LABEL_29:
        if ( v24 )
        {
          v25 = v11;
          v26 = 231LL;
          goto LABEL_48;
        }
        if ( v21 )
          goto LABEL_35;
        goto LABEL_32;
      }
      v11 = (unsigned __int16)Value | 0x80070000;
    }
    v24 = (v11 & 0x80000000) != 0;
    goto LABEL_29;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC3,
    (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)(unsigned int)v9);
LABEL_73:
  if ( (unsigned __int64)v54 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v54);
  return v11;
}
