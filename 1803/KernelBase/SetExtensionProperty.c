/*
 * XREFs of SetExtensionProperty @ 0x1800CDF20
 * Callers:
 *     SetProtocolProperty @ 0x1800CFAA0 (SetProtocolProperty.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x180040A6C (-ParseApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180041AE0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 *     GetExtensionRegPath @ 0x1800CCDC8 (GetExtensionRegPath.c)
 *     GetNormalizedExtensionCategory @ 0x1800CCF50 (GetNormalizedExtensionCategory.c)
 *     VerifyExtension @ 0x1800CD03C (VerifyExtension.c)
 *     ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x1800D37F8 (-Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z @ 0x1800D3B24 (-SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z.c)
 */

__int64 __fastcall SetExtensionProperty(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        const WCHAR *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6)
{
  WCHAR *NormalizedExtensionCategory; // r15
  int v10; // edx
  int v11; // eax
  __int64 v12; // rdx
  unsigned int v13; // ebx
  int ExtensionRegPath; // eax
  int v15; // eax
  unsigned int v16; // r9d
  __int64 v17; // rdx
  unsigned int v19; // [rsp+20h] [rbp-E0h]
  struct _SECURITY_ATTRIBUTES *v20; // [rsp+28h] [rbp-D8h]
  unsigned int *v21; // [rsp+30h] [rbp-D0h]
  unsigned int v22; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+44h] [rbp-BCh] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v25[2]; // [rsp+50h] [rbp-B0h] BYREF
  PVOID P; // [rsp+58h] [rbp-A8h]
  int v27; // [rsp+60h] [rbp-A0h]
  _DWORD v28[60]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  NormalizedExtensionCategory = (WCHAR *)GetNormalizedExtensionCategory(a3);
  if ( !a1
    || (memset_0(v28, 0, sizeof(v28)),
        v22 = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        a1,
                        v10,
                        &v22,
                        v28)) )
  {
    v12 = 218LL;
    goto LABEL_32;
  }
  if ( !a2
    || (v23 = 0,
        v22 = 0,
        v11 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::ParseApplicationUserModelId(
                a2,
                &v23,
                0LL,
                &v22,
                0LL),
        v11 != 122)
    && v11 )
  {
    v12 = 219LL;
    goto LABEL_32;
  }
  if ( !VerifyExtension(NormalizedExtensionCategory, (__int64)a4) )
  {
    v12 = 220LL;
LABEL_32:
    v13 = -2147024809;
    goto LABEL_33;
  }
  if ( !a4 )
  {
    v13 = -2147467261;
    v12 = 221LL;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)v13);
    return v13;
  }
  if ( !*a4 )
  {
    v12 = 222LL;
    goto LABEL_32;
  }
  if ( !a5 )
  {
    v13 = -2147467261;
    v12 = 223LL;
    goto LABEL_33;
  }
  if ( !*a5 )
  {
    v12 = 224LL;
    goto LABEL_32;
  }
  if ( !a6 )
  {
    v13 = -2147467261;
    v12 = 225LL;
    goto LABEL_33;
  }
  v27 = 0;
  *(_QWORD *)v25 = 0LL;
  P = 0LL;
  ExtensionRegPath = GetExtensionRegPath(
                       a1,
                       a2,
                       NormalizedExtensionCategory,
                       a4,
                       (int (**)(Common::StringBufferBuilder *__hidden, unsigned int))v25);
  v13 = ExtensionRegPath;
  if ( ExtensionRegPath >= 0 )
  {
    hKey = 0LL;
    v15 = Common::RegistryKey::Create(
            (Common::RegistryKey *)&hKey,
            HKEY_LOCAL_MACHINE,
            (const unsigned __int16 *)P,
            0x20106u,
            v19,
            v20,
            v21);
    v13 = v15;
    if ( v15 >= 0 )
    {
      v15 = Common::RegistryKey::SetStringValue((Common::RegistryKey *)&hKey, a5, a6, v16);
      v13 = v15;
      if ( v15 >= 0 )
      {
        v13 = 0;
LABEL_26:
        if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(hKey);
        goto LABEL_28;
      }
      v17 = 232LL;
    }
    else
    {
      v17 = 231LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE4,
    (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
    (const char *)(unsigned int)ExtensionRegPath);
LABEL_28:
  if ( P )
    Common::GlobalHeap::Free(P);
  return v13;
}
