/*
 * XREFs of _lambda_f9bf5f6e6d67481dba0a34289b8d9168_::operator() @ 0x1800D65AC
 * Callers:
 *     ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x1800D79C8 (-UnregisterSid@AppContainerRegistration@@SAJQEAX@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180001C74 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x180026C78 (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     CloseHandle @ 0x180034F30 (CloseHandle.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180040138 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     RegDeleteTreeW @ 0x180056120 (RegDeleteTreeW.c)
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEAXPEAHPEAPEAU_SID@@@Z @ 0x1800D67D8 (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEAXPEAHPEAPEAU_SID@@@Z.c)
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z @ 0x1800D70E0 (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z.c)
 *     ?IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z @ 0x1800D721C (-IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x1800D7264 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJQEAX0PEAH@Z @ 0x1800D7B88 (-VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJQEAX0PEAH@Z.c)
 */

__int64 __fastcall lambda_f9bf5f6e6d67481dba0a34289b8d9168_::operator()(__int64 a1)
{
  signed int EffectiveToken; // eax
  unsigned int v3; // esi
  __int64 v4; // rdx
  int AppContainerSidFromToken; // eax
  __int64 v6; // rdx
  PVOID v7; // rbx
  int v8; // eax
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  HKEY v13; // rdi
  void **v14; // rcx
  void *v15; // rcx
  int v16; // eax
  char *v17; // r14
  LSTATUS v18; // eax
  HANDLE hObject; // [rsp+30h] [rbp-20h] BYREF
  __int64 v21; // [rsp+38h] [rbp-18h] BYREF
  LPCWSTR lpSubKey; // [rsp+40h] [rbp-10h]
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
    v4 = 647LL;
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
    v4 = 650LL;
    goto LABEL_5;
  }
  P = 0LL;
  if ( !v25 )
  {
LABEL_10:
    AppContainerSidFromToken = AppContainerRegistration::CheckPolicyChildAppContainer(hObject, &v25, (struct _SID **)&P);
    v3 = AppContainerSidFromToken;
    if ( AppContainerSidFromToken < 0 )
    {
      v6 = 660LL;
      goto LABEL_12;
    }
    if ( !v25 )
    {
      v7 = P;
      goto LABEL_20;
    }
LABEL_14:
    v7 = P;
    v8 = AppContainerRegistration::VerifyChildParentAppContainerRelationship(**(PSID **)a1, P, (int *)&hKey);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = (unsigned int)v8;
      v10 = 667LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)v9);
      goto LABEL_33;
    }
    if ( !(_DWORD)hKey )
    {
      v3 = -2147024809;
      v10 = 668LL;
      v9 = 2147942487LL;
      goto LABEL_18;
    }
LABEL_20:
    v11 = *(_QWORD *)(a1 + 8);
    hKey = 0LL;
    v12 = AppContainerRegistration::OpenMappingsRegistryKey(
            (const struct _GUID *)(v11 + 8),
            v7,
            (struct Common::RegistryKey *)&hKey);
    v13 = hKey;
    v3 = v12;
    if ( v12 >= 0 )
    {
      v14 = *(void ***)a1;
      v23 = 0;
      v21 = 0LL;
      v15 = *v14;
      lpSubKey = 0LL;
      v16 = Common::SidHelper::ConvertSidToString(v15, (struct Common::StringBuffer *)&v21);
      v17 = (char *)lpSubKey;
      v3 = v16;
      if ( v16 >= 0 )
      {
        v18 = RegDeleteTreeW(v13, lpSubKey);
        v3 = v18;
        if ( v18 > 0 )
          v3 = (unsigned __int16)v18 | 0x80070000;
        if ( (v3 & 0x80000000) == 0 )
          v3 = 0;
        else
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x2A5,
            (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            (const char *)v3,
            (int)"Sid %ws",
            v17);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2A3,
          (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
          (const char *)(unsigned int)v16);
      }
      if ( v17 )
        Common::GlobalHeap::Free(v17);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A0,
        (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v12);
    }
    if ( (unsigned __int64)v13 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v13);
    goto LABEL_33;
  }
  AppContainerSidFromToken = AppContainerRegistration::GetAppContainerSidFromToken(hObject, &P);
  v3 = AppContainerSidFromToken;
  if ( AppContainerSidFromToken >= 0 )
  {
    if ( v25 )
      goto LABEL_14;
    goto LABEL_10;
  }
  v6 = 655LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)(unsigned int)AppContainerSidFromToken);
  v7 = P;
LABEL_33:
  Common::GlobalHeap::Free(v7);
LABEL_34:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return v3;
}
