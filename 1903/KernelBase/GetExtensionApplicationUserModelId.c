/*
 * XREFs of GetExtensionApplicationUserModelId @ 0x1800E0570
 * Callers:
 *     GetProtocolAumid @ 0x1800E2340 (GetProtocolAumid.c)
 * Callees:
 *     GetExtensionRegPath @ 0x1800046AC (GetExtensionRegPath.c)
 *     VerifyExtension @ 0x1800047C8 (VerifyExtension.c)
 *     GetNormalizedExtensionCategory @ 0x180004874 (GetNormalizedExtensionCategory.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x180007950 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x18001FC44 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020368 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     CompareStringOrdinal @ 0x180021AC0 (CompareStringOrdinal.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180022080 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800286F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RegCloseKey @ 0x180033BB0 (RegCloseKey.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800460BC (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x180046204 (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x180046580 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x1800465EC (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     memset_0 @ 0x180090E7F (memset_0.c)
 */

__int64 __fastcall GetExtensionApplicationUserModelId(
        WCHAR *lpString1,
        const WCHAR *a2,
        const WCHAR *a3,
        int a4,
        unsigned __int16 *a5)
{
  const WCHAR *v8; // r14
  int v9; // edx
  __int64 v10; // rdx
  int v11; // ebx
  int ExtensionRegPath; // eax
  LSTATUS v13; // eax
  struct _FILETIME *v14; // r9
  int v15; // eax
  DWORD v16; // edi
  char *v17; // rsi
  int v18; // eax
  int v19; // eax
  struct _FILETIME *v20; // r9
  struct _FILETIME *v21; // r9
  DWORD v22; // r13d
  int v23; // eax
  unsigned __int16 *v24; // rdi
  int v25; // eax
  unsigned int v26; // r14d
  int v27; // r14d
  int StringValue; // eax
  int v29; // eax
  struct _FILETIME *v30; // r9
  unsigned int v31; // eax
  __int64 v32; // rdx
  int v33; // eax
  unsigned __int64 v34; // r9
  DWORD v36; // [rsp+30h] [rbp-D0h] BYREF
  HKEY v37; // [rsp+38h] [rbp-C8h] BYREF
  HKEY v38; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  HKEY v40; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v41; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v42[3]; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned __int16 *i; // [rsp+68h] [rbp-98h]
  int v44; // [rsp+70h] [rbp-90h]
  __int64 v45; // [rsp+78h] [rbp-88h] BYREF
  PVOID v46; // [rsp+80h] [rbp-80h]
  int v47; // [rsp+88h] [rbp-78h]
  __int64 v48; // [rsp+90h] [rbp-70h] BYREF
  PVOID P; // [rsp+98h] [rbp-68h]
  int v50; // [rsp+A0h] [rbp-60h]
  const wchar_t *NormalizedExtensionCategory; // [rsp+A8h] [rbp-58h]
  unsigned __int16 *v52; // [rsp+B0h] [rbp-50h]
  int v53[2]; // [rsp+B8h] [rbp-48h] BYREF
  PVOID v54; // [rsp+C0h] [rbp-40h]
  int v55; // [rsp+C8h] [rbp-38h]
  _DWORD v56[60]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v52 = a5;
  v42[0] = a4;
  NormalizedExtensionCategory = GetNormalizedExtensionCategory(a2);
  v8 = NormalizedExtensionCategory;
  if ( !lpString1
    || (memset_0(v56, 0, sizeof(v56)),
        v36 = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        lpString1,
                        v9,
                        &v36,
                        v56)) )
  {
    v10 = 348LL;
    goto LABEL_93;
  }
  if ( !VerifyExtension(v8, 0LL) )
  {
    v10 = 349LL;
LABEL_93:
    v11 = -2147024809;
    goto LABEL_94;
  }
  if ( !a3 )
  {
    v11 = -2147467261;
    v10 = 350LL;
LABEL_94:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)v11);
    return (unsigned int)v11;
  }
  if ( !*a3 )
  {
    v10 = 351LL;
    goto LABEL_93;
  }
  if ( !a4 )
  {
    v10 = 352LL;
    goto LABEL_93;
  }
  if ( !a5 )
  {
    v11 = -2147467261;
    v10 = 353LL;
    goto LABEL_94;
  }
  v55 = 0;
  *(_QWORD *)v53 = 0LL;
  v54 = 0LL;
  ExtensionRegPath = GetExtensionRegPath(lpString1, 0LL, 0LL, 0LL, (__int64)v53);
  v11 = ExtensionRegPath;
  if ( ExtensionRegPath >= 0 )
  {
    v38 = 0LL;
    v13 = Common::RegistryKey::Open(&v38, HKEY_LOCAL_MACHINE, (PCWSTR)v54, 0x20119u);
    v11 = v13;
    if ( v13 >= 0 )
    {
      v47 = 0;
      v45 = 0LL;
      v46 = 0LL;
      v15 = Common::RegistryKey::EnumKey(&v38, 0, (struct Common::StringBuffer *)&v45, v14);
      v16 = 1;
      v11 = v15;
      v36 = 1;
      if ( v15 >= 0 )
      {
        while ( 1 )
        {
          v17 = (char *)v46;
          v40 = 0LL;
          v18 = Common::RegistryKey::OpenSubKey(&v38, (const unsigned __int16 *)v46, 131353LL, &v40);
          v11 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x172,
              (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
              (const char *)(unsigned int)v18);
            goto LABEL_84;
          }
          v37 = 0LL;
          v19 = Common::RegistryKey::OpenSubKey(&v40, v8, 131353LL, &v37);
          v11 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x176,
              (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
              (const char *)(unsigned int)v19);
            goto LABEL_81;
          }
          v50 = 0;
          v48 = 0LL;
          P = 0LL;
          v11 = Common::RegistryKey::EnumKey(&v37, 0, (struct Common::StringBuffer *)&v48, v20);
          v22 = 1;
          if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147024637 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x17C,
              (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
              (const char *)(unsigned int)v11);
            goto LABEL_78;
          }
          if ( v11 >= 0 )
            break;
LABEL_54:
          v31 = Common::RegistryKey::EnumKey(&v38, v16++, (struct Common::StringBuffer *)&v45, v21);
          v11 = v31;
          v36 = v16;
          if ( (int)(v31 + 0x80000000) >= 0 && v31 != -2147024637 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x192,
              (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
              (const char *)v31);
            v17 = (char *)v46;
            goto LABEL_78;
          }
          if ( P )
            Common::GlobalHeap::Free(P);
          if ( (unsigned __int64)v37 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(v37);
          if ( (unsigned __int64)v40 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(v40);
          if ( v11 < 0 )
            goto LABEL_63;
        }
        while ( 1 )
        {
          hKey = 0LL;
          v23 = Common::RegistryKey::OpenSubKey(&v37, (const unsigned __int16 *)P, 131353LL, &hKey);
          v11 = v23;
          if ( v23 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x180,
              (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
              (const char *)(unsigned int)v23);
            goto LABEL_75;
          }
          v24 = 0LL;
          v25 = 0;
          *(_QWORD *)&v42[1] = 0LL;
          v44 = 0;
          for ( i = 0LL; ; v24 = i )
          {
            if ( v24 )
            {
              if ( v25 )
                v27 = v25 - 1;
              else
                v27 = 0;
              v26 = v27 + 1;
            }
            else
            {
              v26 = 0;
            }
            StringValue = Common::RegistryKey::GetStringValue(&hKey, L"ACID", v26, &v41, v24, 0LL);
            v11 = StringValue;
            if ( !StringValue && v41 <= v26 )
            {
              v11 = Common::StringBuffer::SetLength((Common::StringBuffer *)&v42[1], v41);
              goto LABEL_43;
            }
            if ( StringValue != -2147024662 && (StringValue || v41 <= v26) )
              goto LABEL_44;
            v29 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)&v42[1], v41);
            v11 = v29;
            if ( v29 < 0 )
              break;
            v25 = v44;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x286,
            (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
            (const char *)(unsigned int)v29);
LABEL_43:
          v24 = i;
LABEL_44:
          if ( v11 < 0 )
          {
            v32 = 388LL;
            goto LABEL_70;
          }
          if ( CompareStringOrdinal(v24, -1, a3, -1, 1) == 2 )
            break;
          v11 = Common::RegistryKey::EnumKey(&v37, v22++, (struct Common::StringBuffer *)&v48, v30);
          if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147024637 )
          {
            v32 = 398LL;
LABEL_70:
            v34 = (unsigned int)v11;
            goto LABEL_71;
          }
          if ( v24 )
            Common::GlobalHeap::Free(v24);
          if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(hKey);
          if ( v11 < 0 )
          {
            v16 = v36;
            v8 = NormalizedExtensionCategory;
            goto LABEL_54;
          }
        }
        v33 = StringCchCopyW((char *)v52, v42[0], v17);
        v11 = v33;
        if ( v33 >= 0 )
        {
          v11 = 0;
          goto LABEL_72;
        }
        v34 = (unsigned int)v33;
        v32 = 393LL;
LABEL_71:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v32,
          (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
          (const char *)v34);
LABEL_72:
        if ( v24 )
          Common::GlobalHeap::Free(v24);
LABEL_75:
        if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(hKey);
LABEL_78:
        if ( P )
          Common::GlobalHeap::Free(P);
LABEL_81:
        if ( (unsigned __int64)v37 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(v37);
LABEL_84:
        if ( (unsigned __int64)v40 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(v40);
      }
      else
      {
        if ( v15 == -2147024637 )
LABEL_63:
          v11 = -2147023728;
        else
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x16E,
            (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
            (const char *)(unsigned int)v15);
        v17 = (char *)v46;
      }
      if ( v17 )
        Common::GlobalHeap::Free(v17);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x168,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
        (const char *)(unsigned int)v13);
    }
    if ( (unsigned __int64)v38 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v38);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x165,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)ExtensionRegPath);
  }
  if ( v54 )
    Common::GlobalHeap::Free(v54);
  return (unsigned int)v11;
}
