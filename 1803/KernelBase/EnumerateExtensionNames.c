/*
 * XREFs of EnumerateExtensionNames @ 0x1800CD100
 * Callers:
 *     <none>
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800384E0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18003FF8C (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x180040004 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180041AE0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 *     GetExtensionRegPath @ 0x1800CCDC8 (GetExtensionRegPath.c)
 *     GetNormalizedExtensionCategory @ 0x1800CCF50 (GetNormalizedExtensionCategory.c)
 *     VerifyExtension @ 0x1800CD03C (VerifyExtension.c)
 */

__int64 __fastcall EnumerateExtensionNames(
        DWORD a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        const WCHAR *a4,
        unsigned __int64 a5,
        unsigned __int16 *a6)
{
  WCHAR *NormalizedExtensionCategory; // rbx
  int v10; // edx
  __int64 v11; // rdx
  unsigned int v12; // ebx
  int ExtensionRegPath; // eax
  LSTATUS v14; // eax
  struct _FILETIME *v15; // r9
  int v16; // eax
  PVOID v17; // rdi
  int v18; // eax
  unsigned int v19; // esi
  unsigned int v21; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+40h] [rbp-C0h] BYREF
  PVOID v24; // [rsp+48h] [rbp-B8h]
  int v25; // [rsp+50h] [rbp-B0h]
  __int64 v26; // [rsp+58h] [rbp-A8h] BYREF
  PVOID P; // [rsp+60h] [rbp-A0h]
  int v28; // [rsp+68h] [rbp-98h]
  _DWORD v29[60]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  NormalizedExtensionCategory = (WCHAR *)GetNormalizedExtensionCategory(a4);
  if ( !a2
    || (memset_0(v29, 0, sizeof(v29)),
        v21 = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        a2,
                        v10,
                        &v21,
                        v29)) )
  {
    v11 = 427LL;
    goto LABEL_25;
  }
  if ( !VerifyExtension(NormalizedExtensionCategory, 0LL) )
  {
    v11 = 428LL;
LABEL_25:
    v12 = -2147024809;
    goto LABEL_26;
  }
  if ( !(_DWORD)a5 )
  {
    v11 = 429LL;
    goto LABEL_25;
  }
  if ( !a6 )
  {
    v12 = -2147467261;
    v11 = 430LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)v12);
    return v12;
  }
  v25 = 0;
  v23 = 0LL;
  v24 = 0LL;
  ExtensionRegPath = GetExtensionRegPath(
                       a2,
                       a3,
                       NormalizedExtensionCategory,
                       0LL,
                       (int (**)(Common::StringBufferBuilder *__hidden, unsigned int))&v23);
  v12 = ExtensionRegPath;
  if ( ExtensionRegPath >= 0 )
  {
    hKey = 0LL;
    v14 = Common::RegistryKey::Open(&hKey, HKEY_LOCAL_MACHINE, (PCWSTR)v24, 0x20119u);
    v12 = v14;
    if ( v14 >= 0 )
    {
      v28 = 0;
      v26 = 0LL;
      P = 0LL;
      v16 = Common::RegistryKey::EnumKey(&hKey, a1, (struct Common::StringBuffer *)&v26, v15);
      v17 = P;
      v12 = v16;
      if ( v16 >= 0 )
      {
        v18 = StringCchCopyW((char *)a6, (unsigned int)a5, (char *)P);
        v19 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1BD,
            (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
            (const char *)(unsigned int)v18);
          v12 = v19;
        }
      }
      else if ( v16 != -2147024637 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B9,
          (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
          (const char *)(unsigned int)v16);
      }
      if ( v17 )
        Common::GlobalHeap::Free(v17);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B4,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
        (const char *)(unsigned int)v14);
    }
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B1,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)ExtensionRegPath);
  }
  if ( v24 )
    Common::GlobalHeap::Free(v24);
  return v12;
}
