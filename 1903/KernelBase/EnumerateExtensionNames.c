/*
 * XREFs of EnumerateExtensionNames @ 0x180004540
 * Callers:
 *     <none>
 * Callees:
 *     GetExtensionRegPath @ 0x1800046AC (GetExtensionRegPath.c)
 *     VerifyExtension @ 0x1800047C8 (VerifyExtension.c)
 *     GetNormalizedExtensionCategory @ 0x180004874 (GetNormalizedExtensionCategory.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x18001FC44 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020368 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180022080 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800286F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RegCloseKey @ 0x180033BB0 (RegCloseKey.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800460BC (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     memset_0 @ 0x180090E7F (memset_0.c)
 */

__int64 __fastcall EnumerateExtensionNames(
        unsigned int a1,
        LPCWCH lpString1,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int16 *a6)
{
  const WCHAR *NormalizedExtensionCategory; // rbx
  int ExtensionRegPath; // eax
  unsigned int v11; // ebx
  int v12; // eax
  struct _FILETIME *v13; // r9
  __int64 v15; // rdx
  int v16; // eax
  PVOID v17; // rdi
  int v18; // eax
  unsigned int v19; // esi
  int v20; // [rsp+20h] [rbp-E0h]
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  int v22[2]; // [rsp+40h] [rbp-C0h] BYREF
  PVOID P; // [rsp+48h] [rbp-B8h]
  int v24; // [rsp+50h] [rbp-B0h]
  __int64 v25; // [rsp+58h] [rbp-A8h] BYREF
  PVOID v26; // [rsp+60h] [rbp-A0h]
  int v27; // [rsp+68h] [rbp-98h]
  _BYTE v28[240]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  NormalizedExtensionCategory = (const WCHAR *)GetNormalizedExtensionCategory(a4);
  if ( !lpString1
    || (memset_0(v28, 0, sizeof(v28)),
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(lpString1)) )
  {
    v15 = 439LL;
    goto LABEL_26;
  }
  if ( !(unsigned __int8)VerifyExtension(NormalizedExtensionCategory) )
  {
    v15 = 440LL;
LABEL_26:
    v11 = -2147024809;
    goto LABEL_27;
  }
  if ( !(_DWORD)a5 )
  {
    v15 = 441LL;
    goto LABEL_26;
  }
  if ( !a6 )
  {
    v11 = -2147467261;
    v15 = 442LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)v11,
      v20);
    return v11;
  }
  v24 = 0;
  *(_QWORD *)v22 = 0LL;
  P = 0LL;
  ExtensionRegPath = GetExtensionRegPath(lpString1, a3, NormalizedExtensionCategory, 0LL);
  v11 = ExtensionRegPath;
  if ( ExtensionRegPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1BD,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)ExtensionRegPath,
      (int)v22);
  }
  else
  {
    hKey = 0LL;
    v12 = Common::RegistryKey::Open((Common::RegistryKey *)&hKey, HKEY_LOCAL_MACHINE, (PCWSTR)P, 0x20119u);
    v11 = v12;
    if ( v12 >= 0 )
    {
      v27 = 0;
      v25 = 0LL;
      v26 = 0LL;
      v16 = Common::RegistryKey::EnumKey((Common::RegistryKey *)&hKey, a1, (struct Common::StringBuffer *)&v25, v13);
      v17 = v26;
      v11 = v16;
      if ( v16 >= 0 )
      {
        v18 = StringCchCopyW(a6, (unsigned int)a5, (const unsigned __int16 *)v26);
        v19 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1C9,
            (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
            (const char *)(unsigned int)v18,
            (int)v22);
          v11 = v19;
        }
      }
      else if ( v16 != -2147024637 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1C5,
          (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
          (const char *)(unsigned int)v16,
          (int)v22);
      }
      if ( v17 )
        Common::GlobalHeap::Free(v17);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C0,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
        (const char *)(unsigned int)v12,
        (int)v22);
    }
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
  }
  if ( P )
    Common::GlobalHeap::Free(P);
  return v11;
}
