/*
 * XREFs of ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z @ 0x18000778C
 * Callers:
 *     _lambda_50ace4fcca8a9314d40862ee9d4e7174_::operator() @ 0x18000824C (_lambda_50ace4fcca8a9314d40862ee9d4e7174_--operator().c)
 *     _lambda_223aa9e089b972c4b6beca42c9dc9818_::operator() @ 0x1800E6B58 (_lambda_223aa9e089b972c4b6beca42c9dc9818_--operator().c)
 * Callees:
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x18000504C (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x18000B0C0 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18000BEC4 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     GetCurrentThreadId @ 0x18000BFE0 (GetCurrentThreadId.c)
 *     GetPackageFamilyNameFromToken @ 0x180023150 (GetPackageFamilyNameFromToken.c)
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x180074C54 (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180089420 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DAF50 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppContainerRegistration::CheckPolicyChildAppContainer(
        const struct _GUID *a1,
        void *a2,
        struct wil::CallContextInfo *a3,
        struct _SID **a4)
{
  BOOL v7; // eax
  unsigned int v8; // ebx
  void *v9; // rdx
  unsigned int v10; // r8d
  _QWORD **v11; // rax
  _QWORD *v12; // rcx
  unsigned int PackageFamilyNameFromToken; // eax
  void **v15; // r8
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int *v18; // [rsp+20h] [rbp-E0h]
  UINT32 packageFamilyNameLength; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v20[2]; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v21[3]; // [rsp+48h] [rbp-B8h] BYREF
  int v22; // [rsp+60h] [rbp-A0h]
  unsigned int v23; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v24[8]; // [rsp+78h] [rbp-88h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]
  const struct _GUID *v27; // [rsp+150h] [rbp+50h] BYREF

  v27 = a1;
  v20[0] = off_180107000;
  v20[1] = &v27;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v21,
    (struct wil::details::IFailureCallback *)v20,
    a3,
    (bool)a4);
  v18 = &v23;
  AppModelPolicy_GetPolicy_Internal(a2, 33LL, &packageFamilyNameLength, v24);
  v7 = packageFamilyNameLength == 2162689;
  *(_DWORD *)a3 = v7;
  if ( !v7 )
    goto LABEL_2;
  packageFamilyNameLength = 65;
  PackageFamilyNameFromToken = GetPackageFamilyNameFromToken(a2, &packageFamilyNameLength, packageFamilyName);
  if ( PackageFamilyNameFromToken )
  {
    v16 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x212,
            (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            (const char *)PackageFamilyNameFromToken,
            (unsigned int)&v23);
  }
  else
  {
    v17 = ARI::Internal::PackageSidFromFamilyName(packageFamilyName, (unsigned __int16 *)a4, v15);
    if ( !v17 )
    {
LABEL_2:
      v8 = 0;
      goto LABEL_3;
    }
    v16 = wil::details::in1diag3::Return_Win32Msg(
            retaddr,
            (void *)0x215,
            (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            (const char *)v17,
            (unsigned int)"Package %ws",
            (const char *)packageFamilyName);
  }
  v8 = v16;
LABEL_3:
  if ( v22 )
  {
    if ( v22 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(retaddr, v9, v10, (const char *)0x8007029CLL, (int)v18);
    v22 = 0;
    v11 = (_QWORD **)v21[0];
    while ( 1 )
    {
      v12 = *v11;
      if ( !*v11 )
        break;
      if ( v12 == v21 )
      {
        *v11 = (_QWORD *)v21[2];
        return v8;
      }
      v11 = (_QWORD **)(v12 + 2);
      v21[0] = v12 + 2;
    }
  }
  return v8;
}
