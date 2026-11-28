/*
 * XREFs of _lambda_1d6a5376aa15f1e95b39863abd0150d8_::operator() @ 0x180113410
 * Callers:
 *     ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x180113D40 (-UnregisterSid@AppContainerRegistration@@SAJQEAX@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180010F2C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     RegCloseKey @ 0x1800342F0 (RegCloseKey.c)
 *     CloseHandle @ 0x180036740 (CloseHandle.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18003D424 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     RegDeleteTreeW @ 0x180063700 (RegDeleteTreeW.c)
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x18006FD3C (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z @ 0x18008EF84 (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z.c)
 *     ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z @ 0x18008F0C0 (-VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x18008F888 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 *     ?IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z @ 0x180090368 (-IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z.c)
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z @ 0x180090434 (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z.c)
 */

__int64 __fastcall lambda_1d6a5376aa15f1e95b39863abd0150d8_::operator()(__int64 a1)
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
  PSID *v16; // rcx
  int v17; // eax
  char *v18; // r14
  LSTATUS v19; // eax
  HANDLE hObject; // [rsp+30h] [rbp-20h] BYREF
  LPCWSTR lpSubKey[2]; // [rsp+38h] [rbp-18h] BYREF
  int v23; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  int v25; // [rsp+88h] [rbp+38h] BYREF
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
  EffectiveToken = AppContainerRegistration::IsAppContainerToken(hObject, &v25);
  v3 = EffectiveToken;
  if ( EffectiveToken < 0 )
  {
    v4 = 709LL;
    goto LABEL_5;
  }
  P = 0LL;
  v5 = a1 + 8;
  if ( !v25 )
  {
LABEL_10:
    AppContainerSidFromToken = AppContainerRegistration::CheckPolicyChildAppContainer(
                                 (const struct _GUID *)(*(_QWORD *)v5 + 8LL),
                                 hObject,
                                 (struct wil::CallContextInfo *)&v25,
                                 (struct _SID **)&P);
    v3 = AppContainerSidFromToken;
    if ( AppContainerSidFromToken < 0 )
    {
      v7 = 719LL;
      goto LABEL_12;
    }
    if ( !v25 )
    {
      v8 = P;
      goto LABEL_20;
    }
LABEL_14:
    v8 = P;
    v9 = AppContainerRegistration::VerifyChildParentAppContainerRelationship(
           (struct _GUID *)(*(_QWORD *)v5 + 8LL),
           **(void *const **)a1,
           (struct wil::CallContextInfo *)P,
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
      v16 = *(PSID **)a1;
      v23 = 0;
      *(_OWORD *)lpSubKey = 0LL;
      v17 = Common::SidHelper::ConvertSidToString(*v16, (struct Common::StringBuffer *)lpSubKey);
      v18 = (char *)lpSubKey[1];
      v3 = v17;
      if ( v17 >= 0 )
      {
        v19 = RegDeleteTreeW(v15, lpSubKey[1]);
        v3 = v19;
        if ( v19 > 0 )
          v3 = (unsigned __int16)v19 | 0x80070000;
        if ( (v3 & 0x80000000) == 0 )
          v3 = 0;
        else
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x2E2,
            (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            (const char *)v3,
            (int)"Sid %ws",
            v18);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2E0,
          (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
          (const char *)(unsigned int)v17);
      }
      if ( v18 )
        Common::GlobalHeap::Free(v18);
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
    if ( v25 )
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
