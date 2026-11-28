/*
 * XREFs of CouldMultiUserAppsBehaviorBePossibleForPackage @ 0x180072660
 * Callers:
 *     <none>
 * Callees:
 *     CompareStringOrdinal @ 0x180041190 (CompareStringOrdinal.c)
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180041770 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180041AE0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18006F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 */

__int64 __fastcall CouldMultiUserAppsBehaviorBePossibleForPackage(WCHAR *lpString1, _DWORD *a2)
{
  int v2; // ebx
  unsigned __int8 v6; // si
  int v7; // edx
  unsigned int v8; // eax
  __int64 v9; // rdi
  int v10; // edx
  DWORD pulDeviceFamily; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v12; // [rsp+34h] [rbp-CCh] BYREF
  LPCWCH lpString2[3]; // [rsp+38h] [rbp-C8h]
  _DWORD v14[60]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String1[72]; // [rsp+140h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v2 = 0;
  if ( !lpString1 || !a2 )
    return 2147942487LL;
  if ( !RtlIsMultiUsersInSessionSku() )
  {
LABEL_4:
    *a2 = v2;
    return 0LL;
  }
  pulDeviceFamily = 0;
  v6 = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily != 10 )
  {
LABEL_14:
    v6 = 1;
LABEL_15:
    memset_0(v14, 0, sizeof(v14));
    v12 = 240;
    if ( !(unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                          lpString1,
                          v10,
                          &v12,
                          v14) )
    {
      v2 = v6;
      goto LABEL_4;
    }
    return 2147942487LL;
  }
  v12 = 65;
  memset_0(v14, 0, sizeof(v14));
  pulDeviceFamily = 240;
  v8 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
         lpString1,
         v7,
         &pulDeviceFamily,
         v14);
  if ( !v8 )
  {
    v8 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromId(
           (__int64)v14,
           &v12,
           String1);
    if ( !v8 )
    {
      v9 = 0LL;
      lpString2[0] = L"signinapp_cw5n1h2txyewy";
      lpString2[1] = L"HoloShell_cw5n1h2txyewy";
      while ( CompareStringOrdinal(String1, -1, lpString2[v9], -1, 1) != 2 )
      {
        if ( (unsigned __int64)++v9 >= 2 )
          goto LABEL_15;
      }
      goto LABEL_14;
    }
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x4C,
           (__int64)"onecore\\base\\appmodel\\runtime\\src\\multiuserapplications.cpp",
           (const char *)v8);
}
