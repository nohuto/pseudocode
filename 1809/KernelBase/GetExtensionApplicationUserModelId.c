/*
 * XREFs of GetExtensionApplicationUserModelId @ 0x1800E0B00
 * Callers:
 *     GetProtocolAumid @ 0x1800E28B0 (GetProtocolAumid.c)
 * Callees:
 *     GetNormalizedExtensionCategory @ 0x180001228 (GetNormalizedExtensionCategory.c)
 *     VerifyExtension @ 0x180001268 (VerifyExtension.c)
 *     GetExtensionRegPath @ 0x18000148C (GetExtensionRegPath.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x18000ABD4 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18000EC68 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001E154 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001E674 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18001E7BC (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18001ED80 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18001EDEC (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     CompareStringOrdinal @ 0x180020B60 (CompareStringOrdinal.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180021260 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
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
  int ExtensionRegPath; // eax
  int v13; // ebx
  int v14; // eax
  struct _FILETIME *v15; // r9
  int v16; // eax
  DWORD v17; // edi
  char *v18; // rsi
  int v19; // eax
  int v20; // eax
  struct _FILETIME *v21; // r9
  struct _FILETIME *v22; // r9
  DWORD v23; // r12d
  int v24; // eax
  unsigned __int16 *v25; // rdi
  int v26; // eax
  unsigned int v27; // r14d
  int v28; // r14d
  int StringValue; // eax
  int v30; // eax
  struct _FILETIME *v31; // r9
  unsigned int v32; // eax
  __int64 v33; // rdx
  int v34; // eax
  unsigned __int64 v35; // r9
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
  int v52[2]; // [rsp+B0h] [rbp-50h] BYREF
  PVOID v53; // [rsp+B8h] [rbp-48h]
  int v54; // [rsp+C0h] [rbp-40h]
  _DWORD v55[60]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  v42[0] = a4;
  NormalizedExtensionCategory = GetNormalizedExtensionCategory(a2);
  v8 = NormalizedExtensionCategory;
  if ( !lpString1
    || (memset_0(v55, 0, sizeof(v55)),
        v36 = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        lpString1,
                        v9,
                        &v36,
                        v55)) )
  {
    v10 = 338LL;
    goto LABEL_92;
  }
  if ( !VerifyExtension(v8, 0LL) )
  {
    v10 = 339LL;
LABEL_92:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x154,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  if ( !*a3 )
  {
    v10 = 341LL;
    goto LABEL_92;
  }
  if ( !a4 )
  {
    v10 = 342LL;
    goto LABEL_92;
  }
  if ( a5 )
  {
    *(_QWORD *)v52 = 0LL;
    v53 = 0LL;
    v54 = 0;
    ExtensionRegPath = GetExtensionRegPath(lpString1, 0LL, 0LL, 0LL, (__int64)v52);
    v13 = ExtensionRegPath;
    if ( ExtensionRegPath >= 0 )
    {
      v38 = 0LL;
      v14 = Common::RegistryKey::Open(&v38, HKEY_LOCAL_MACHINE, (PCWSTR)v53);
      v13 = v14;
      if ( v14 >= 0 )
      {
        v45 = 0LL;
        v46 = 0LL;
        v47 = 0;
        v16 = Common::RegistryKey::EnumKey(&v38, 0, (struct Common::StringBuffer *)&v45, v15);
        v17 = 1;
        v13 = v16;
        v36 = 1;
        if ( v16 >= 0 )
        {
          while ( 1 )
          {
            v18 = (char *)v46;
            v40 = 0LL;
            v19 = Common::RegistryKey::OpenSubKey(&v38, (const unsigned __int16 *)v46, 131353LL, &v40);
            v13 = v19;
            if ( v19 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x168,
                (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
                (const char *)(unsigned int)v19);
              goto LABEL_82;
            }
            v37 = 0LL;
            v20 = Common::RegistryKey::OpenSubKey(&v40, v8, 131353LL, &v37);
            v13 = v20;
            if ( v20 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x16C,
                (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
                (const char *)(unsigned int)v20);
              goto LABEL_79;
            }
            v50 = 0;
            v48 = 0LL;
            P = 0LL;
            v13 = Common::RegistryKey::EnumKey(&v37, 0, (struct Common::StringBuffer *)&v48, v21);
            v23 = 1;
            if ( (int)(v13 + 0x80000000) >= 0 && v13 != -2147024637 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x172,
                (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
                (const char *)(unsigned int)v13);
              goto LABEL_75;
            }
            if ( v13 >= 0 )
              break;
LABEL_51:
            v32 = Common::RegistryKey::EnumKey(&v38, v17++, (struct Common::StringBuffer *)&v45, v22);
            v13 = v32;
            v36 = v17;
            if ( (int)(v32 + 0x80000000) >= 0 && v32 != -2147024637 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x188,
                (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
                (const char *)v32);
              v18 = (char *)v46;
              goto LABEL_75;
            }
            if ( P )
              Common::GlobalHeap::Free(P);
            if ( (unsigned __int64)v37 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
              RegCloseKey(v37);
            if ( (unsigned __int64)v40 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
              RegCloseKey(v40);
            if ( v13 < 0 )
              goto LABEL_77;
          }
          while ( 1 )
          {
            hKey = 0LL;
            v24 = Common::RegistryKey::OpenSubKey(&v37, (const unsigned __int16 *)P, 131353LL, &hKey);
            v13 = v24;
            if ( v24 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x176,
                (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
                (const char *)(unsigned int)v24);
              goto LABEL_72;
            }
            v25 = 0LL;
            v26 = 0;
            *(_QWORD *)&v42[1] = 0LL;
            v44 = 0;
            for ( i = 0LL; ; v25 = i )
            {
              if ( v25 )
              {
                v28 = v26 ? v26 - 1 : 0;
                v27 = v28 + 1;
              }
              else
              {
                v27 = 0;
              }
              StringValue = Common::RegistryKey::GetStringValue(&hKey, L"ACID", v27, &v41, v25, 0LL);
              v13 = StringValue;
              if ( StringValue )
              {
                if ( StringValue != -2147024662 )
                  goto LABEL_41;
              }
              else if ( v41 <= v27 )
              {
                v13 = Common::StringBuffer::SetLength((Common::StringBuffer *)&v42[1], v41);
                goto LABEL_40;
              }
              v30 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)&v42[1], v41);
              v13 = v30;
              if ( v30 < 0 )
                break;
              v26 = v44;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x286,
              (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
              (const char *)(unsigned int)v30);
LABEL_40:
            v25 = i;
LABEL_41:
            if ( v13 < 0 )
            {
              v33 = 378LL;
              goto LABEL_67;
            }
            if ( CompareStringOrdinal(v25, -1, a3, -1, 1) == 2 )
              break;
            v13 = Common::RegistryKey::EnumKey(&v37, v23++, (struct Common::StringBuffer *)&v48, v31);
            if ( (int)(v13 + 0x80000000) >= 0 && v13 != -2147024637 )
            {
              v33 = 388LL;
LABEL_67:
              v35 = (unsigned int)v13;
              goto LABEL_68;
            }
            if ( v25 )
              Common::GlobalHeap::Free(v25);
            if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
              RegCloseKey(hKey);
            if ( v13 < 0 )
            {
              v17 = v36;
              v8 = NormalizedExtensionCategory;
              goto LABEL_51;
            }
          }
          v34 = StringCchCopyW((char *)a5, v42[0], v18);
          v13 = v34;
          if ( v34 >= 0 )
          {
            v13 = 0;
            goto LABEL_69;
          }
          v35 = (unsigned int)v34;
          v33 = 383LL;
LABEL_68:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v33,
            (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
            (const char *)v35);
LABEL_69:
          if ( v25 )
            Common::GlobalHeap::Free(v25);
LABEL_72:
          if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(hKey);
LABEL_75:
          if ( P )
            Common::GlobalHeap::Free(P);
LABEL_79:
          if ( (unsigned __int64)v37 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(v37);
LABEL_82:
          if ( (unsigned __int64)v40 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(v40);
        }
        else if ( v16 == -2147024637 )
        {
LABEL_77:
          v18 = (char *)v46;
          v13 = -2147023728;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x164,
            (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
            (const char *)(unsigned int)v16);
          v18 = (char *)v46;
        }
        if ( v18 )
          Common::GlobalHeap::Free(v18);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x15E,
          (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
          (const char *)(unsigned int)v14);
      }
      if ( (unsigned __int64)v38 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v38);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15B,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
        (const char *)(unsigned int)ExtensionRegPath);
    }
    if ( v53 )
      Common::GlobalHeap::Free(v53);
    return (unsigned int)v13;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x157,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
}
