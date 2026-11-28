/*
 * XREFs of CouldMultiUserAppsBehaviorBePossibleForPackage @ 0x180080D60
 * Callers:
 *     <none>
 * Callees:
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180020590 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     CompareStringOrdinal @ 0x180020B60 (CompareStringOrdinal.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180021260 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800457E8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 */

__int64 __fastcall CouldMultiUserAppsBehaviorBePossibleForPackage(WCHAR *lpString1, int *a2)
{
  int v4; // ebx
  int v6; // edx
  unsigned int v7; // eax
  __int64 v8; // rdi
  int v9; // edx
  DWORD pulDeviceFamily; // [rsp+30h] [rbp-D0h] BYREF
  LPCWCH lpString2; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD v12[60]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR String1[72]; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  if ( !lpString1 || !a2 )
    return 2147942487LL;
  if ( !RtlIsMultiUsersInSessionSku() )
  {
    v4 = 0;
LABEL_5:
    *a2 = v4;
    return 0LL;
  }
  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily != 10 )
  {
    v4 = 1;
    goto LABEL_17;
  }
  LODWORD(lpString2) = 65;
  memset_0(v12, 0, sizeof(v12));
  pulDeviceFamily = 240;
  v7 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
         lpString1,
         v6,
         &pulDeviceFamily,
         v12);
  if ( !v7 )
  {
    v7 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromId(
           (__int64)v12,
           &lpString2,
           String1);
    if ( !v7 )
    {
      v8 = 0LL;
      lpString2 = L"microsoft.windowsstore_8wekyb3d8bbwe";
      v4 = 1;
      while ( CompareStringOrdinal(String1, -1, *(LPCWCH *)&v12[2 * v8 - 2], -1, 1) != 2 )
      {
        if ( ++v8 )
          goto LABEL_17;
      }
      v4 = 0;
LABEL_17:
      memset_0(v12, 0, sizeof(v12));
      LODWORD(lpString2) = 240;
      if ( !(unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                            lpString1,
                            v9,
                            (unsigned int *)&lpString2,
                            v12) )
        goto LABEL_5;
      return 2147942487LL;
    }
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x4D,
           (__int64)"onecore\\base\\appmodel\\runtime\\src\\multiuserapplications.cpp",
           (const char *)v7);
}
