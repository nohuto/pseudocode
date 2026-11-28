/*
 * XREFs of GetExtensionProperty @ 0x1800E1160
 * Callers:
 *     GetProtocolProperty @ 0x1800E28E0 (GetProtocolProperty.c)
 * Callees:
 *     GetNormalizedExtensionCategory @ 0x180001228 (GetNormalizedExtensionCategory.c)
 *     VerifyExtension @ 0x180001268 (VerifyExtension.c)
 *     GetExtensionRegPath @ 0x18000148C (GetExtensionRegPath.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001E674 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18001E7BC (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x180020344 (-ParseApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180021260 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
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
  const WCHAR *NormalizedExtensionCategory; // r12
  int v11; // edx
  int v12; // eax
  __int64 v13; // rdx
  unsigned int v14; // ebx
  int ExtensionRegPath; // eax
  int StringValue; // eax
  __int64 v17; // rdx
  unsigned int v19; // [rsp+30h] [rbp-D0h] BYREF
  int v20; // [rsp+34h] [rbp-CCh] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  int v22[2]; // [rsp+40h] [rbp-C0h] BYREF
  PVOID P; // [rsp+48h] [rbp-B8h]
  int v24; // [rsp+50h] [rbp-B0h]
  _DWORD v25[60]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  NormalizedExtensionCategory = GetNormalizedExtensionCategory(a3);
  if ( !lpString1
    || (memset_0(v25, 0, sizeof(v25)),
        v19 = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        lpString1,
                        v11,
                        &v19,
                        v25)) )
  {
    v13 = 254LL;
    goto LABEL_34;
  }
  if ( !a2
    || (v20 = 0,
        v19 = 0,
        v12 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::ParseApplicationUserModelId(
                a2,
                &v20,
                0LL,
                &v19,
                0LL),
        v12 != 122)
    && v12 )
  {
    v13 = 255LL;
    goto LABEL_34;
  }
  if ( !VerifyExtension(NormalizedExtensionCategory, (__int64)a4) )
  {
    v13 = 256LL;
LABEL_34:
    v14 = -2147024809;
    goto LABEL_35;
  }
  if ( !a4 )
  {
    v14 = -2147467261;
    v13 = 257LL;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)v14);
    return v14;
  }
  if ( !*a4 )
  {
    v13 = 258LL;
    goto LABEL_34;
  }
  if ( !a5 )
  {
    v14 = -2147467261;
    v13 = 259LL;
    goto LABEL_35;
  }
  if ( !*a5 )
  {
    v13 = 260LL;
    goto LABEL_34;
  }
  if ( !a6 )
  {
    v13 = 261LL;
    goto LABEL_34;
  }
  if ( !a7 )
  {
    v14 = -2147467261;
    v13 = 262LL;
    goto LABEL_35;
  }
  v24 = 0;
  *(_QWORD *)v22 = 0LL;
  P = 0LL;
  ExtensionRegPath = GetExtensionRegPath(lpString1, a2, NormalizedExtensionCategory, a4, (__int64)v22);
  v14 = ExtensionRegPath;
  if ( ExtensionRegPath >= 0 )
  {
    hKey = 0LL;
    StringValue = Common::RegistryKey::Open(&hKey, HKEY_LOCAL_MACHINE, (PCWSTR)P);
    v14 = StringValue;
    if ( StringValue >= 0 )
    {
      StringValue = Common::RegistryKey::GetStringValue(&hKey, a5, a6, 0LL, a7, 0LL);
      v14 = StringValue;
      if ( StringValue >= 0 )
      {
        v14 = 0;
LABEL_28:
        if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(hKey);
        goto LABEL_30;
      }
      v17 = 270LL;
    }
    else
    {
      v17 = 268LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)StringValue);
    goto LABEL_28;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x109,
    (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
    (const char *)(unsigned int)ExtensionRegPath);
LABEL_30:
  if ( P )
    Common::GlobalHeap::Free(P);
  return v14;
}
