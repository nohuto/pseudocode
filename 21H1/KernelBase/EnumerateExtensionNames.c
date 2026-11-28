/*
 * XREFs of EnumerateExtensionNames @ 0x180085450
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800261B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RegCloseKey @ 0x18002FCB0 (RegCloseKey.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x180038E64 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18003974C (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18003E340 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18004133C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetExtensionRegPath @ 0x180085614 (GetExtensionRegPath.c)
 *     VerifyExtension @ 0x180085760 (VerifyExtension.c)
 *     GetNormalizedExtensionCategory @ 0x1800857D4 (GetNormalizedExtensionCategory.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     memset_0 @ 0x180091CFF (memset_0.c)
 */

__int64 __fastcall EnumerateExtensionNames(
        DWORD a1,
        WCHAR *lpString1,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int16 *a6)
{
  const WCHAR *NormalizedExtensionCategory; // rbx
  int v10; // edx
  int ExtensionRegPath; // eax
  unsigned int v12; // ebx
  LSTATUS v13; // eax
  struct _FILETIME *v14; // r9
  int v15; // eax
  PVOID v16; // rdi
  int v18; // eax
  unsigned int v19; // esi
  __int64 v20; // rdx
  unsigned int v21; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  PVOID P[2]; // [rsp+40h] [rbp-C0h]
  int v24; // [rsp+50h] [rbp-B0h]
  PVOID v25[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v26; // [rsp+68h] [rbp-98h]
  _DWORD v27[60]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  NormalizedExtensionCategory = (const WCHAR *)GetNormalizedExtensionCategory(a4);
  if ( !lpString1
    || (memset_0(v27, 0, sizeof(v27)),
        v21 = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        lpString1,
                        v10,
                        &v21,
                        v27)) )
  {
    v20 = 344LL;
    goto LABEL_26;
  }
  if ( !(unsigned __int8)VerifyExtension(NormalizedExtensionCategory) )
  {
    v20 = 345LL;
LABEL_26:
    v12 = -2147024809;
    goto LABEL_27;
  }
  if ( !(_DWORD)a5 )
  {
    v20 = 346LL;
    goto LABEL_26;
  }
  if ( !a6 )
  {
    v12 = -2147467261;
    v20 = 347LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)v12);
    return v12;
  }
  v24 = 0;
  *(_OWORD *)P = 0LL;
  ExtensionRegPath = GetExtensionRegPath(lpString1, a3, NormalizedExtensionCategory, 0LL);
  v12 = ExtensionRegPath;
  if ( ExtensionRegPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15E,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)ExtensionRegPath);
  }
  else
  {
    hKey = 0LL;
    v13 = Common::RegistryKey::Open(&hKey, HKEY_LOCAL_MACHINE, (PCWSTR)P[1], 0x20119u);
    v12 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x161,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
        (const char *)(unsigned int)v13);
    }
    else
    {
      v26 = 0;
      *(_OWORD *)v25 = 0LL;
      v15 = Common::RegistryKey::EnumKey(&hKey, a1, (struct Common::StringBuffer *)v25, v14);
      v16 = v25[1];
      v12 = v15;
      if ( v15 >= 0 )
      {
        v18 = StringCchCopyW((char *)a6, (unsigned int)a5, (char *)v25[1]);
        v19 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x16A,
            (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
            (const char *)(unsigned int)v18);
          v12 = v19;
        }
      }
      else if ( v15 != -2147024637 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x166,
          (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
          (const char *)(unsigned int)v15);
      }
      if ( v16 )
        Common::GlobalHeap::Free(v16);
    }
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
  }
  if ( P[1] )
    Common::GlobalHeap::Free(P[1]);
  return v12;
}
