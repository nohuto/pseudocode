/*
 * XREFs of GetExtensionApplicationUserModelId @ 0x18010C340
 * Callers:
 *     GetProtocolAumid @ 0x18010E3F0 (GetProtocolAumid.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180010F2C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     RegCloseKey @ 0x1800342F0 (RegCloseKey.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     CompareStringOrdinal @ 0x18003BAD0 (CompareStringOrdinal.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18003BE80 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18003D830 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18003DADC (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18003DDA0 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18003DE10 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x18003E454 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18007C544 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     GetExtensionRegPath @ 0x18008B7B8 (GetExtensionRegPath.c)
 *     VerifyExtension @ 0x18008B904 (VerifyExtension.c)
 *     GetNormalizedExtensionCategory @ 0x18008B978 (GetNormalizedExtensionCategory.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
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
  LSTATUS v18; // eax
  LSTATUS v19; // eax
  struct _FILETIME *v20; // r9
  struct _FILETIME *v21; // r9
  DWORD v22; // r13d
  LSTATUS v23; // eax
  int v24; // eax
  WCHAR *v25; // rdi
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
  _DWORD v42[5]; // [rsp+5Ch] [rbp-A4h] BYREF
  int i; // [rsp+70h] [rbp-90h]
  PVOID v44[2]; // [rsp+78h] [rbp-88h] BYREF
  int v45; // [rsp+88h] [rbp-78h]
  PVOID P[2]; // [rsp+90h] [rbp-70h] BYREF
  int v47; // [rsp+A0h] [rbp-60h]
  const wchar_t *NormalizedExtensionCategory; // [rsp+A8h] [rbp-58h]
  unsigned __int16 *v49; // [rsp+B0h] [rbp-50h]
  PVOID v50[2]; // [rsp+B8h] [rbp-48h] BYREF
  int v51; // [rsp+C8h] [rbp-38h]
  _DWORD v52[60]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v49 = a5;
  v42[0] = a4;
  NormalizedExtensionCategory = GetNormalizedExtensionCategory(a2);
  v8 = NormalizedExtensionCategory;
  if ( !lpString1
    || (memset_0(v52, 0, sizeof(v52)),
        v36 = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        lpString1,
                        v9,
                        &v36,
                        v52)) )
  {
    v10 = 253LL;
    goto LABEL_93;
  }
  if ( !VerifyExtension(v8) )
  {
    v10 = 254LL;
LABEL_93:
    v11 = -2147024809;
    goto LABEL_94;
  }
  if ( !a3 )
  {
    v11 = -2147467261;
    v10 = 255LL;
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
    v10 = 256LL;
    goto LABEL_93;
  }
  if ( !a4 )
  {
    v10 = 257LL;
    goto LABEL_93;
  }
  if ( !a5 )
  {
    v11 = -2147467261;
    v10 = 258LL;
    goto LABEL_94;
  }
  v51 = 0;
  *(_OWORD *)v50 = 0LL;
  ExtensionRegPath = GetExtensionRegPath(lpString1, 0LL, 0LL, 0LL, (unsigned int *)v50);
  v11 = ExtensionRegPath;
  if ( ExtensionRegPath >= 0 )
  {
    v38 = 0LL;
    v13 = Common::RegistryKey::Open(&v38, HKEY_LOCAL_MACHINE, (PCWSTR)v50[1], 0x20119u);
    v11 = v13;
    if ( v13 >= 0 )
    {
      v45 = 0;
      *(_OWORD *)v44 = 0LL;
      v15 = Common::RegistryKey::EnumKey(&v38, 0, (struct Common::StringBuffer *)v44, v14);
      v16 = 1;
      v11 = v15;
      v36 = 1;
      if ( v15 >= 0 )
      {
        while ( 1 )
        {
          v17 = (char *)v44[1];
          v40 = 0LL;
          v18 = Common::RegistryKey::OpenSubKey(&v38, (const unsigned __int16 *)v44[1], 0x20119u, &v40);
          v11 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x113,
              (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
              (const char *)(unsigned int)v18);
            goto LABEL_84;
          }
          v37 = 0LL;
          v19 = Common::RegistryKey::OpenSubKey(&v40, v8, 0x20119u, &v37);
          v11 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x117,
              (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
              (const char *)(unsigned int)v19);
            goto LABEL_81;
          }
          v47 = 0;
          *(_OWORD *)P = 0LL;
          v11 = Common::RegistryKey::EnumKey(&v37, 0, (struct Common::StringBuffer *)P, v20);
          v22 = 1;
          if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147024637 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x11D,
              (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
              (const char *)(unsigned int)v11);
            goto LABEL_78;
          }
          if ( v11 >= 0 )
            break;
LABEL_54:
          v31 = Common::RegistryKey::EnumKey(&v38, v16++, (struct Common::StringBuffer *)v44, v21);
          v11 = v31;
          v36 = v16;
          if ( (int)(v31 + 0x80000000) >= 0 && v31 != -2147024637 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x133,
              (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
              (const char *)v31);
            v17 = (char *)v44[1];
            goto LABEL_78;
          }
          if ( P[1] )
            Common::GlobalHeap::Free(P[1]);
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
          v23 = Common::RegistryKey::OpenSubKey(&v37, (const unsigned __int16 *)P[1], 0x20119u, &hKey);
          v11 = v23;
          if ( v23 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x121,
              (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
              (const char *)(unsigned int)v23);
            goto LABEL_75;
          }
          v24 = 0;
          *(_OWORD *)&v42[1] = 0LL;
          for ( i = 0; ; v24 = i )
          {
            v25 = *(WCHAR **)&v42[3];
            if ( *(_QWORD *)&v42[3] )
            {
              if ( v24 )
                v27 = v24 - 1;
              else
                v27 = 0;
              v26 = v27 + 1;
            }
            else
            {
              v26 = 0;
            }
            StringValue = Common::RegistryKey::GetStringValue(
                            &hKey,
                            L"ACID",
                            v26,
                            &v41,
                            *(unsigned __int16 **)&v42[3],
                            0LL);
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
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x282,
            (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
            (const char *)(unsigned int)v29);
LABEL_43:
          v25 = *(WCHAR **)&v42[3];
LABEL_44:
          if ( v11 < 0 )
          {
            v32 = 293LL;
            goto LABEL_70;
          }
          if ( CompareStringOrdinal(v25, -1, a3, -1, 1) == 2 )
            break;
          v11 = Common::RegistryKey::EnumKey(&v37, v22++, (struct Common::StringBuffer *)P, v30);
          if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147024637 )
          {
            v32 = 303LL;
LABEL_70:
            v34 = (unsigned int)v11;
            goto LABEL_71;
          }
          if ( v25 )
            Common::GlobalHeap::Free(v25);
          if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(hKey);
          if ( v11 < 0 )
          {
            v16 = v36;
            v8 = NormalizedExtensionCategory;
            goto LABEL_54;
          }
        }
        v33 = StringCchCopyW((char *)v49, v42[0], v17);
        v11 = v33;
        if ( v33 >= 0 )
        {
          v11 = 0;
          goto LABEL_72;
        }
        v34 = (unsigned int)v33;
        v32 = 298LL;
LABEL_71:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v32,
          (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
          (const char *)v34);
LABEL_72:
        if ( v25 )
          Common::GlobalHeap::Free(v25);
LABEL_75:
        if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(hKey);
LABEL_78:
        if ( P[1] )
          Common::GlobalHeap::Free(P[1]);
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
            (void *)0x10F,
            (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
            (const char *)(unsigned int)v15);
        v17 = (char *)v44[1];
      }
      if ( v17 )
        Common::GlobalHeap::Free(v17);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x109,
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
      (void *)0x106,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)ExtensionRegPath);
  }
  if ( v50[1] )
    Common::GlobalHeap::Free(v50[1]);
  return (unsigned int)v11;
}
