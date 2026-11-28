/*
 * XREFs of _lambda_223aa9e089b972c4b6beca42c9dc9818_::operator() @ 0x1800E64F8
 * Callers:
 *     ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x1800E71DC (-UnregisterSid@AppContainerRegistration@@SAJQEAX@Z.c)
 * Callees:
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z @ 0x180005868 (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z.c)
 *     ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z @ 0x180005AFC (-VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z.c)
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z @ 0x18000777C (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z.c)
 *     ?IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z @ 0x180007864 (-IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x180007F04 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000AF64 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegDeleteTreeW @ 0x18000D1A0 (RegDeleteTreeW.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020358 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x1800246AC (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     CloseHandle @ 0x18002DEA0 (CloseHandle.c)
 *     RegCloseKey @ 0x180033D90 (RegCloseKey.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180045CC8 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 */

__int64 __fastcall lambda_223aa9e089b972c4b6beca42c9dc9818_::operator()(__int64 a1)
{
  int EffectiveToken; // eax
  unsigned int v3; // esi
  __int64 v4; // rdx
  bool v5; // r9
  __int64 v6; // rdi
  int AppContainerSidFromToken; // eax
  __int64 v8; // rdx
  PVOID v9; // rbx
  int v10; // eax
  __int64 v11; // r9
  __int64 v12; // rdx
  char *v13; // r9
  struct _GUID *v14; // rcx
  int v15; // eax
  HKEY v16; // rdi
  void **v17; // rcx
  void *v18; // rcx
  int v19; // eax
  char *v20; // r14
  LSTATUS v21; // eax
  HANDLE hObject; // [rsp+30h] [rbp-20h] BYREF
  __int64 v24; // [rsp+38h] [rbp-18h] BYREF
  LPCWSTR lpSubKey; // [rsp+40h] [rbp-10h]
  int v26; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  int v28; // [rsp+88h] [rbp+38h] BYREF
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
  EffectiveToken = AppContainerRegistration::IsAppContainerToken(hObject, &v28);
  v3 = EffectiveToken;
  if ( EffectiveToken < 0 )
  {
    v4 = 709LL;
    goto LABEL_5;
  }
  P = 0LL;
  v6 = a1 + 8;
  if ( !v28 )
  {
LABEL_10:
    AppContainerSidFromToken = AppContainerRegistration::CheckPolicyChildAppContainer(
                                 (const struct _GUID *)(*(_QWORD *)v6 + 8LL),
                                 hObject,
                                 (struct wil::CallContextInfo *)&v28,
                                 (struct _SID **)&P);
    v3 = AppContainerSidFromToken;
    if ( AppContainerSidFromToken < 0 )
    {
      v8 = 719LL;
      goto LABEL_12;
    }
    if ( !v28 )
    {
      v9 = P;
      goto LABEL_20;
    }
LABEL_14:
    v9 = P;
    v10 = AppContainerRegistration::VerifyChildParentAppContainerRelationship(
            (struct _GUID *)(*(_QWORD *)v6 + 8LL),
            **(void *const **)a1,
            (struct wil::CallContextInfo *)P,
            (int *)&hKey);
    v3 = v10;
    if ( v10 < 0 )
    {
      v11 = (unsigned int)v10;
      v12 = 727LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)v11);
      goto LABEL_33;
    }
    if ( !(_DWORD)hKey )
    {
      v3 = -2147024809;
      v12 = 729LL;
      v11 = 2147942487LL;
      goto LABEL_18;
    }
LABEL_20:
    v13 = *(char **)(a1 + 16);
    v14 = (struct _GUID *)(*(_QWORD *)v6 + 8LL);
    hKey = 0LL;
    v15 = AppContainerRegistration::OpenMappingsRegistryKey(v14, v9, (struct Common::RegistryKey *)&hKey, v13);
    v16 = hKey;
    v3 = v15;
    if ( v15 >= 0 )
    {
      v17 = *(void ***)a1;
      v26 = 0;
      v24 = 0LL;
      v18 = *v17;
      lpSubKey = 0LL;
      v19 = Common::SidHelper::ConvertSidToString(v18, (struct Common::StringBuffer *)&v24);
      v20 = (char *)lpSubKey;
      v3 = v19;
      if ( v19 >= 0 )
      {
        v21 = RegDeleteTreeW(v16, lpSubKey);
        v3 = v21;
        if ( v21 > 0 )
          v3 = (unsigned __int16)v21 | 0x80070000;
        if ( (v3 & 0x80000000) == 0 )
          v3 = 0;
        else
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x2E2,
            (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            (const char *)v3,
            (int)"Sid %ws",
            v20);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2E0,
          (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
          (const char *)(unsigned int)v19);
      }
      if ( v20 )
        Common::GlobalHeap::Free(v20);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2DD,
        (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v15);
    }
    if ( (unsigned __int64)v16 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v16);
    goto LABEL_33;
  }
  AppContainerSidFromToken = AppContainerRegistration::GetAppContainerSidFromToken(
                               (const struct _GUID *)(*(_QWORD *)v6 + 8LL),
                               hObject,
                               &P,
                               v5);
  v3 = AppContainerSidFromToken;
  if ( AppContainerSidFromToken >= 0 )
  {
    if ( v28 )
      goto LABEL_14;
    goto LABEL_10;
  }
  v8 = 714LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)(unsigned int)AppContainerSidFromToken);
  v9 = P;
LABEL_33:
  Common::GlobalHeap::Free(v9);
LABEL_34:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return v3;
}
