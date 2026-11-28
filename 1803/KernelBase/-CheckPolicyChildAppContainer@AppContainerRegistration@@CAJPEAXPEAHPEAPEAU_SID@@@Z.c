/*
 * XREFs of ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEAXPEAHPEAPEAU_SID@@@Z @ 0x1800D67D8
 * Callers:
 *     _lambda_c9763ac3349ec0c6001cf73e5098c66e_::operator() @ 0x1800D5ED8 (_lambda_c9763ac3349ec0c6001cf73e5098c66e_--operator().c)
 *     _lambda_f9bf5f6e6d67481dba0a34289b8d9168_::operator() @ 0x1800D65AC (_lambda_f9bf5f6e6d67481dba0a34289b8d9168_--operator().c)
 * Callees:
 *     GetPackageFamilyNameFromToken @ 0x180026CC0 (GetPackageFamilyNameFromToken.c)
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x180068748 (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18006F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x1800D0D28 (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800D5A88 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 */

__int64 __fastcall AppContainerRegistration::CheckPolicyChildAppContainer(HANDLE token, int *a2, struct _SID **a3)
{
  BOOL v6; // eax
  unsigned int PackageFamilyNameFromToken; // eax
  void **v8; // r8
  unsigned int v10; // eax
  UINT32 packageFamilyNameLength; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int64 v12; // [rsp+38h] [rbp-D0h] BYREF
  _PS_PKG_CLAIM v13; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+50h] [rbp-B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  AppModelPolicy_GetPolicy_Internal(token, 33, &packageFamilyNameLength, &v13, &v12);
  v6 = packageFamilyNameLength == 2162689;
  *a2 = v6;
  if ( !v6 )
    return 0LL;
  packageFamilyNameLength = 65;
  PackageFamilyNameFromToken = GetPackageFamilyNameFromToken(token, &packageFamilyNameLength, packageFamilyName);
  if ( PackageFamilyNameFromToken )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x1EA,
             (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
             (const char *)PackageFamilyNameFromToken);
  v10 = ARI::Internal::PackageSidFromFamilyName(packageFamilyName, (unsigned __int16 *)a3, v8);
  if ( v10 )
    return wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x1ED,
             (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
             (const char *)v10,
             (__int64)"Package %ws",
             (const char *)packageFamilyName);
  else
    return 0LL;
}
