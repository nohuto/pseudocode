/*
 * XREFs of GetExtensionProperty @ 0x180085810
 * Callers:
 *     GetProtocolProperty @ 0x1800EBC90 (GetProtocolProperty.c)
 * Callees:
 *     RegCloseKey @ 0x1800300C0 (RegCloseKey.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x180039B5C (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x180039E08 (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x18003DA54 (-ParseApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z.c)
 *     CompareStringOrdinal @ 0x18003E3A0 (CompareStringOrdinal.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18003E750 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18004174C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041F40 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetExtensionRegPath @ 0x180085C04 (GetExtensionRegPath.c)
 *     VerifyExtension @ 0x180085D50 (VerifyExtension.c)
 *     GetNormalizedExtensionCategory @ 0x180085DC4 (GetNormalizedExtensionCategory.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009248F (memset_0.c)
 */

__int64 __fastcall GetExtensionProperty(
        WCHAR *lpString1,
        LPCWCH a2,
        __int64 a3,
        _WORD *a4,
        unsigned __int16 *a5,
        unsigned int a6,
        unsigned __int16 *a7)
{
  const WCHAR *NormalizedExtensionCategory; // rbx
  int v11; // edx
  int v12; // eax
  int ExtensionRegPath; // eax
  unsigned int v14; // ebx
  int StringValue; // eax
  __int64 v16; // rdx
  __int64 v18; // rdx
  unsigned int v19; // [rsp+30h] [rbp-D0h] BYREF
  int v20; // [rsp+34h] [rbp-CCh] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  PVOID P[2]; // [rsp+40h] [rbp-C0h]
  int v23; // [rsp+50h] [rbp-B0h]
  _DWORD v24[60]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  NormalizedExtensionCategory = (const WCHAR *)GetNormalizedExtensionCategory(a3);
  if ( !lpString1
    || (memset_0(v24, 0, sizeof(v24)),
        v19 = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        lpString1,
                        v11,
                        &v19,
                        v24)) )
  {
    v18 = 159LL;
    goto LABEL_39;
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
    v18 = 160LL;
    goto LABEL_39;
  }
  if ( CompareStringOrdinal(NormalizedExtensionCategory, -1, L"windows.appUriHandler", -1, 1) != 2 )
  {
    if ( !(unsigned __int8)VerifyExtension(NormalizedExtensionCategory) )
    {
      v18 = 169LL;
      goto LABEL_39;
    }
LABEL_7:
    if ( !a4 )
    {
      v14 = -2147467261;
      v18 = 172LL;
      goto LABEL_40;
    }
    if ( *a4 )
    {
      if ( !a5 )
      {
        v14 = -2147467261;
        v18 = 174LL;
        goto LABEL_40;
      }
      if ( *a5 )
      {
        if ( a6 )
        {
          if ( a7 )
          {
            v23 = 0;
            *(_OWORD *)P = 0LL;
            ExtensionRegPath = GetExtensionRegPath(lpString1, a2, NormalizedExtensionCategory, a4);
            v14 = ExtensionRegPath;
            if ( ExtensionRegPath < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xB4,
                (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
                (const char *)(unsigned int)ExtensionRegPath);
LABEL_20:
              if ( P[1] )
                Common::GlobalHeap::Free(P[1]);
              return v14;
            }
            hKey = 0LL;
            StringValue = Common::RegistryKey::Open(&hKey, HKEY_LOCAL_MACHINE, (PCWSTR)P[1], 0x20119u);
            v14 = StringValue;
            if ( StringValue < 0 )
            {
              v16 = 183LL;
            }
            else
            {
              StringValue = Common::RegistryKey::GetStringValue(&hKey, a5, a6, 0LL, a7, 0LL);
              v14 = StringValue;
              if ( StringValue >= 0 )
              {
                v14 = 0;
LABEL_18:
                if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                  RegCloseKey(hKey);
                goto LABEL_20;
              }
              v16 = 185LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v16,
              (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
              (const char *)(unsigned int)StringValue);
            goto LABEL_18;
          }
          v14 = -2147467261;
          v18 = 177LL;
LABEL_40:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v18,
            (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
            (const char *)v14);
          return v14;
        }
        v18 = 176LL;
      }
      else
      {
        v18 = 175LL;
      }
    }
    else
    {
      v18 = 173LL;
    }
LABEL_39:
    v14 = -2147024809;
    goto LABEL_40;
  }
  if ( (unsigned __int8)VerifyExtension(NormalizedExtensionCategory) )
    goto LABEL_7;
  return 2147942487LL;
}
