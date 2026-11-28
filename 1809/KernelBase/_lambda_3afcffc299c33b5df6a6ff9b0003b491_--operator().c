/*
 * XREFs of _lambda_3afcffc299c33b5df6a6ff9b0003b491_::operator() @ 0x1800E8B60
 * Callers:
 *     ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x1800E9AAC (-UnregisterSid@AppContainerRegistration@@SAJQEAX@Z.c)
 * Callees:
 *     RegDeleteTreeW @ 0x18000D7F0 (RegDeleteTreeW.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x18000E4D8 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z @ 0x18000EF68 (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z.c)
 *     ?IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z @ 0x18000F050 (-IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z.c)
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x18000F1B8 (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000F250 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18001E374 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     CloseHandle @ 0x18002AE50 (CloseHandle.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z @ 0x1800E9794 (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z.c)
 *     ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z @ 0x1800E9D5C (-VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z.c)
 */

__int64 __fastcall lambda_3afcffc299c33b5df6a6ff9b0003b491_::operator()(__int64 a1)
{
  int EffectiveToken; // eax
  unsigned int v3; // esi
  __int64 v4; // rdx
  __int64 v5; // rdi
  int AppContainerSidFromToken; // eax
  __int64 v7; // rdx
  PVOID v8; // rbx
  int v9; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  char *v12; // r9
  struct _GUID *v13; // rcx
  int v14; // eax
  HKEY v15; // rdi
  void **v16; // rcx
  void *v17; // rcx
  int v18; // eax
  char *v19; // r14
  LSTATUS v20; // eax
  HANDLE hObject; // [rsp+30h] [rbp-20h] BYREF
  __int64 v23; // [rsp+38h] [rbp-18h] BYREF
  LPCWSTR lpSubKey; // [rsp+40h] [rbp-10h]
  int v25; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  int v27; // [rsp+88h] [rbp+38h] BYREF
  HKEY hKey; // [rsp+90h] [rbp+40h] BYREF
  PVOID P; // [rsp+98h] [rbp+48h] BYREF

  hObject = 0LL;
  EffectiveToken = Common::ImpersonationContext::GetEffectiveToken(&hObject);
  v3 = EffectiveToken;
  if ( EffectiveToken < 0 )
  {
    v4 = 706LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)EffectiveToken);
    goto LABEL_34;
  }
  EffectiveToken = AppContainerRegistration::IsAppContainerToken(hObject, &v27);
  v3 = EffectiveToken;
  if ( EffectiveToken < 0 )
  {
    v4 = 709LL;
    goto LABEL_5;
  }
  P = 0LL;
  v5 = a1 + 8;
  if ( !v27 )
  {
LABEL_10:
    AppContainerSidFromToken = AppContainerRegistration::CheckPolicyChildAppContainer(
                                 (const struct _GUID *)(*(_QWORD *)v5 + 8LL),
                                 hObject,
                                 (struct wil::CallContextInfo *)&v27,
                                 (struct _SID **)&P);
    v3 = AppContainerSidFromToken;
    if ( AppContainerSidFromToken < 0 )
    {
      v7 = 719LL;
      goto LABEL_12;
    }
    if ( !v27 )
    {
      v8 = P;
      goto LABEL_20;
    }
LABEL_14:
    v8 = P;
    v9 = AppContainerRegistration::VerifyChildParentAppContainerRelationship(
           (const struct _GUID *)(*(_QWORD *)v5 + 8LL),
           **(void *const **)a1,
           P,
           (int *)&hKey);
    v3 = v9;
    if ( v9 < 0 )
    {
      v10 = (unsigned int)v9;
      v11 = 727LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)v10);
      goto LABEL_33;
    }
    if ( !(_DWORD)hKey )
    {
      v3 = -2147024809;
      v11 = 729LL;
      v10 = 2147942487LL;
      goto LABEL_18;
    }
LABEL_20:
    v12 = *(char **)(a1 + 16);
    v13 = (struct _GUID *)(*(_QWORD *)v5 + 8LL);
    hKey = 0LL;
    v14 = AppContainerRegistration::OpenMappingsRegistryKey(v13, v8, (struct Common::RegistryKey *)&hKey, v12);
    v15 = hKey;
    v3 = v14;
    if ( v14 >= 0 )
    {
      v16 = *(void ***)a1;
      v25 = 0;
      v23 = 0LL;
      v17 = *v16;
      lpSubKey = 0LL;
      v18 = Common::SidHelper::ConvertSidToString(v17, (struct Common::StringBuffer *)&v23);
      v19 = (char *)lpSubKey;
      v3 = v18;
      if ( v18 >= 0 )
      {
        v20 = RegDeleteTreeW(v15, lpSubKey);
        v3 = v20;
        if ( v20 > 0 )
          v3 = (unsigned __int16)v20 | 0x80070000;
        if ( (v3 & 0x80000000) == 0 )
          v3 = 0;
        else
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x2E2,
            (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            (const char *)v3,
            (int)"Sid %ws",
            v19);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2E0,
          (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
          (const char *)(unsigned int)v18);
      }
      if ( v19 )
        Common::GlobalHeap::Free(v19);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2DD,
        (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v14);
    }
    if ( (unsigned __int64)v15 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v15);
    goto LABEL_33;
  }
  AppContainerSidFromToken = AppContainerRegistration::GetAppContainerSidFromToken(
                               (const struct _GUID *)(*(_QWORD *)v5 + 8LL),
                               hObject,
                               &P);
  v3 = AppContainerSidFromToken;
  if ( AppContainerSidFromToken >= 0 )
  {
    if ( v27 )
      goto LABEL_14;
    goto LABEL_10;
  }
  v7 = 714LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)(unsigned int)AppContainerSidFromToken);
  v8 = P;
LABEL_33:
  Common::GlobalHeap::Free(v8);
LABEL_34:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return v3;
}
