/*
 * XREFs of GetExtensionProperty2 @ 0x1800CDC30
 * Callers:
 *     <none>
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegGetValueW @ 0x18002FF20 (RegGetValueW.c)
 *     ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x180040A6C (-ParseApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180041AE0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18006F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 *     GetExtensionRegPath @ 0x1800CCDC8 (GetExtensionRegPath.c)
 *     GetNormalizedExtensionCategory @ 0x1800CCF50 (GetNormalizedExtensionCategory.c)
 *     VerifyExtension @ 0x1800CD03C (VerifyExtension.c)
 */

__int64 __fastcall GetExtensionProperty2(
        unsigned __int16 *lpString1,
        unsigned __int16 *a2,
        const WCHAR *a3,
        unsigned __int16 *a4,
        LPCWSTR lpValue,
        int a6,
        PVOID pvData,
        DWORD *a8)
{
  WCHAR *NormalizedExtensionCategory; // r13
  int v12; // edx
  int v13; // eax
  __int64 v14; // rdx
  unsigned int v15; // ebx
  int ExtensionRegPath; // eax
  unsigned int ValueW; // eax
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  int v20; // [rsp+44h] [rbp-BCh] BYREF
  unsigned __int16 *v21; // [rsp+48h] [rbp-B8h]
  __int64 v22; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR lpSubKey; // [rsp+58h] [rbp-A8h]
  int v24; // [rsp+60h] [rbp-A0h]
  _DWORD v25[60]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v21 = lpString1;
  NormalizedExtensionCategory = (WCHAR *)GetNormalizedExtensionCategory(a3);
  if ( !lpString1
    || (memset_0(v25, 0, sizeof(v25)),
        pcbData = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        lpString1,
                        v12,
                        &pcbData,
                        v25)) )
  {
    v14 = 289LL;
    goto LABEL_35;
  }
  if ( !a2
    || (v20 = 0,
        pcbData = 0,
        v13 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::ParseApplicationUserModelId(
                a2,
                &v20,
                0LL,
                &pcbData,
                0LL),
        v13 != 122)
    && v13 )
  {
    v14 = 290LL;
    goto LABEL_35;
  }
  if ( !VerifyExtension(NormalizedExtensionCategory, (__int64)a4) )
  {
    v14 = 291LL;
LABEL_35:
    v15 = -2147024809;
    goto LABEL_36;
  }
  if ( !a4 )
  {
    v15 = -2147467261;
    v14 = 292LL;
LABEL_36:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)v15);
    return v15;
  }
  if ( !*a4 )
  {
    v14 = 293LL;
    goto LABEL_35;
  }
  if ( !lpValue )
  {
    v15 = -2147467261;
    v14 = 294LL;
    goto LABEL_36;
  }
  if ( !*lpValue )
  {
    v14 = 295LL;
    goto LABEL_35;
  }
  if ( !pvData )
  {
    if ( !a6 )
      goto LABEL_18;
LABEL_21:
    v14 = 296LL;
    goto LABEL_35;
  }
  if ( !a6 )
    goto LABEL_21;
LABEL_18:
  v24 = 0;
  v22 = 0LL;
  lpSubKey = 0LL;
  ExtensionRegPath = GetExtensionRegPath(
                       v21,
                       a2,
                       NormalizedExtensionCategory,
                       a4,
                       (int (**)(Common::StringBufferBuilder *__hidden, unsigned int))&v22);
  v15 = ExtensionRegPath;
  if ( ExtensionRegPath >= 0 )
  {
    pcbData = 2 * a6;
    ValueW = RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey, lpValue, 2u, 0LL, pvData, &pcbData);
    if ( ValueW == 234 )
    {
      if ( a8 )
        *a8 = pcbData >> 1;
      v15 = -2147024662;
    }
    else if ( ValueW )
    {
      v15 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x138,
              (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
              (const char *)ValueW);
    }
    else
    {
      if ( a8 )
        *a8 = pcbData >> 1;
      v15 = 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12B,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)ExtensionRegPath);
  }
  if ( lpSubKey )
    Common::GlobalHeap::Free((PVOID)lpSubKey);
  return v15;
}
