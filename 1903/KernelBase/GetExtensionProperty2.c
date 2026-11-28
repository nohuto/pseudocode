/*
 * XREFs of GetExtensionProperty2 @ 0x1800E0E40
 * Callers:
 *     <none>
 * Callees:
 *     GetExtensionRegPath @ 0x1800046AC (GetExtensionRegPath.c)
 *     VerifyExtension @ 0x1800047C8 (VerifyExtension.c)
 *     GetNormalizedExtensionCategory @ 0x180004874 (GetNormalizedExtensionCategory.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020368 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x180021230 (-ParseApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180022080 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     RegGetValueW @ 0x1800318C0 (RegGetValueW.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180089420 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     memset_0 @ 0x180090E7F (memset_0.c)
 */

__int64 __fastcall GetExtensionProperty2(
        unsigned __int16 *lpString1,
        LPCWCH a2,
        const WCHAR *a3,
        const unsigned __int16 *a4,
        LPCWSTR lpValue,
        int a6,
        PVOID pvData,
        DWORD *a8)
{
  const WCHAR *NormalizedExtensionCategory; // r13
  int v12; // edx
  int v13; // eax
  __int64 v14; // rdx
  unsigned int v15; // ebx
  int ExtensionRegPath; // eax
  unsigned int ValueW; // eax
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v20; // [rsp+44h] [rbp-BCh] BYREF
  unsigned __int16 *v21; // [rsp+48h] [rbp-B8h]
  int v22[2]; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR lpSubKey; // [rsp+58h] [rbp-A8h]
  int v24; // [rsp+60h] [rbp-A0h]
  _DWORD v25[60]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v21 = lpString1;
  NormalizedExtensionCategory = GetNormalizedExtensionCategory(a3);
  if ( !lpString1
    || (memset_0(v25, 0, sizeof(v25)),
        pcbData = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        lpString1,
                        v12,
                        &pcbData,
                        v25)) )
  {
    v14 = 301LL;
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
    v14 = 302LL;
    goto LABEL_35;
  }
  if ( !VerifyExtension(NormalizedExtensionCategory, (__int64)a4) )
  {
    v14 = 303LL;
LABEL_35:
    v15 = -2147024809;
    goto LABEL_36;
  }
  if ( !a4 )
  {
    v15 = -2147467261;
    v14 = 304LL;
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
    v14 = 305LL;
    goto LABEL_35;
  }
  if ( !lpValue )
  {
    v15 = -2147467261;
    v14 = 306LL;
    goto LABEL_36;
  }
  if ( !*lpValue )
  {
    v14 = 307LL;
    goto LABEL_35;
  }
  if ( !pvData )
  {
    if ( !a6 )
      goto LABEL_18;
LABEL_21:
    v14 = 308LL;
    goto LABEL_35;
  }
  if ( !a6 )
    goto LABEL_21;
LABEL_18:
  v24 = 0;
  *(_QWORD *)v22 = 0LL;
  lpSubKey = 0LL;
  ExtensionRegPath = GetExtensionRegPath(v21, a2, NormalizedExtensionCategory, a4, (__int64)v22);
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
              (void *)0x144,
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
      (void *)0x137,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)ExtensionRegPath);
  }
  if ( lpSubKey )
    Common::GlobalHeap::Free((PVOID)lpSubKey);
  return v15;
}
