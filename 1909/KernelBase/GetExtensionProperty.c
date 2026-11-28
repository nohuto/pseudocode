/*
 * XREFs of GetExtensionProperty @ 0x1800E0360
 * Callers:
 *     GetProtocolProperty @ 0x1800E1B50 (GetProtocolProperty.c)
 * Callees:
 *     GetExtensionRegPath @ 0x1800046AC (GetExtensionRegPath.c)
 *     VerifyExtension @ 0x1800047C8 (VerifyExtension.c)
 *     GetNormalizedExtensionCategory @ 0x180004874 (GetNormalizedExtensionCategory.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020358 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x180021220 (-ParseApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z.c)
 *     CompareStringOrdinal @ 0x180021AB0 (CompareStringOrdinal.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180022070 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     RegCloseKey @ 0x180033D90 (RegCloseKey.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x180046100 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x180046248 (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 */

__int64 __fastcall GetExtensionProperty(
        WCHAR *lpString1,
        LPCWCH a2,
        const WCHAR *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned int a6,
        unsigned __int16 *a7)
{
  const WCHAR *v10; // rdi
  int v11; // edx
  int v12; // eax
  int v13; // ebx
  char v14; // al
  __int64 v16; // rdx
  unsigned int v17; // ebx
  int ExtensionRegPath; // eax
  int StringValue; // eax
  __int64 v20; // rdx
  unsigned int v21; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v22; // [rsp+34h] [rbp-CCh] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  const unsigned __int16 *NormalizedExtensionCategory; // [rsp+40h] [rbp-C0h]
  int v25[2]; // [rsp+48h] [rbp-B8h] BYREF
  PVOID P; // [rsp+50h] [rbp-B0h]
  int v27; // [rsp+58h] [rbp-A8h]
  _DWORD v28[60]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  NormalizedExtensionCategory = GetNormalizedExtensionCategory(a3);
  v10 = NormalizedExtensionCategory;
  if ( !lpString1
    || (memset_0(v28, 0, sizeof(v28)),
        v21 = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        lpString1,
                        v11,
                        &v21,
                        v28)) )
  {
    v16 = 254LL;
    goto LABEL_37;
  }
  if ( !a2
    || (v22 = 0,
        v21 = 0,
        v12 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::ParseApplicationUserModelId(
                a2,
                &v22,
                0LL,
                &v21,
                0LL),
        v12 != 122)
    && v12 )
  {
    v16 = 255LL;
    goto LABEL_37;
  }
  v13 = CompareStringOrdinal(v10, -1, L"windows.appUriHandler", -1, 1) - 2;
  v14 = VerifyExtension(v10, (__int64)a4);
  if ( v13 )
  {
    if ( !v14 )
    {
      v16 = 264LL;
LABEL_37:
      v17 = -2147024809;
      goto LABEL_38;
    }
  }
  else if ( !v14 )
  {
    return 2147942487LL;
  }
  if ( a4 )
  {
    if ( !*a4 )
    {
      v16 = 268LL;
      goto LABEL_37;
    }
    if ( !a5 )
    {
      v17 = -2147467261;
      v16 = 269LL;
      goto LABEL_38;
    }
    if ( !*a5 )
    {
      v16 = 270LL;
      goto LABEL_37;
    }
    if ( !a6 )
    {
      v16 = 271LL;
      goto LABEL_37;
    }
    if ( !a7 )
    {
      v17 = -2147467261;
      v16 = 272LL;
      goto LABEL_38;
    }
    *(_QWORD *)v25 = 0LL;
    P = 0LL;
    v27 = 0;
    ExtensionRegPath = GetExtensionRegPath(lpString1, a2, NormalizedExtensionCategory, a4, (__int64)v25);
    v17 = ExtensionRegPath;
    if ( ExtensionRegPath < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x113,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
        (const char *)(unsigned int)ExtensionRegPath);
LABEL_33:
      if ( P )
        Common::GlobalHeap::Free(P);
      return v17;
    }
    hKey = 0LL;
    StringValue = Common::RegistryKey::Open(&hKey, HKEY_LOCAL_MACHINE, (PCWSTR)P, 0x20119u);
    v17 = StringValue;
    if ( StringValue >= 0 )
    {
      StringValue = Common::RegistryKey::GetStringValue(&hKey, a5, a6, 0LL, a7, 0LL);
      v17 = StringValue;
      if ( StringValue >= 0 )
      {
        v17 = 0;
LABEL_31:
        if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(hKey);
        goto LABEL_33;
      }
      v20 = 280LL;
    }
    else
    {
      v20 = 278LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)StringValue);
    goto LABEL_31;
  }
  v17 = -2147467261;
  v16 = 267LL;
LABEL_38:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
    (const char *)v17);
  return v17;
}
