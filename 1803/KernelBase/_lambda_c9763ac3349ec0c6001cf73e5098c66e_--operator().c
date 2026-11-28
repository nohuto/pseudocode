/*
 * XREFs of _lambda_c9763ac3349ec0c6001cf73e5098c66e_::operator() @ 0x1800D5ED8
 * Callers:
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x1800D76DC (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180001C74 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x180026C78 (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     _TlgWrite @ 0x180028768 (_TlgWrite.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     CloseHandle @ 0x180034F30 (CloseHandle.c)
 *     GetLastError @ 0x18003A280 (GetLastError.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18003E99C (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18003FD18 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180040138 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     RegSetKeySecurity @ 0x180055FA0 (RegSetKeySecurity.c)
 *     RegDeleteTreeW @ 0x180056120 (RegDeleteTreeW.c)
 *     _TlgCreateWsz @ 0x1800654E4 (_TlgCreateWsz.c)
 *     ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x180066860 (-LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18006F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x1800D3880 (-CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z @ 0x1800D3BC0 (-SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z.c)
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEAXPEAHPEAPEAU_SID@@@Z @ 0x1800D67D8 (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEAXPEAHPEAPEAU_SID@@@Z.c)
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAX@Z @ 0x1800D68D4 (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAP.c)
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z @ 0x1800D70E0 (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z.c)
 *     ?IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z @ 0x1800D721C (-IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x1800D7264 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJQEAX0PEAH@Z @ 0x1800D7B88 (-VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJQEAX0PEAH@Z.c)
 */

__int64 __fastcall lambda_c9763ac3349ec0c6001cf73e5098c66e_::operator()(void ***a1)
{
  signed int EffectiveToken; // eax
  int v3; // r14d
  PSECURITY_DESCRIPTOR v4; // rbx
  int IsAppContainerToken; // eax
  __int64 v6; // r9
  __int64 v7; // rdx
  int AppContainerSidFromToken; // eax
  __int64 v9; // rdx
  int v10; // eax
  const struct _GUID *v11; // rcx
  int v12; // eax
  PSID *v13; // rcx
  int v14; // eax
  LSTATUS v15; // eax
  int CurrentUserSid; // eax
  __int64 v17; // r9
  int v18; // eax
  const struct _GUID *v19; // rcx
  char v20; // r12
  void *v21; // r9
  LSTATUS v22; // eax
  PSECURITY_DESCRIPTOR v23; // rdi
  __int64 v24; // rdx
  LSTATUS v25; // eax
  unsigned __int64 v26; // r9
  __int64 v27; // r9
  DWORD LastError; // r14d
  const struct _GUID *v29; // rcx
  void *v30; // r9
  int v31; // eax
  LSTATUS v32; // eax
  void **v33; // rcx
  int v34; // eax
  __int64 v35; // rdx
  LSTATUS v36; // eax
  struct _SECURITY_ATTRIBUTES *cData; // [rsp+20h] [rbp-79h]
  struct _SECURITY_ATTRIBUTES *cDataa; // [rsp+20h] [rbp-79h]
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+40h] [rbp-59h] BYREF
  int v41; // [rsp+48h] [rbp-51h] BYREF
  SECURITY_INFORMATION SecurityInformation; // [rsp+4Ch] [rbp-4Dh] BYREF
  HKEY hKey; // [rsp+50h] [rbp-49h] BYREF
  HKEY v44; // [rsp+58h] [rbp-41h] BYREF
  HANDLE hObject; // [rsp+60h] [rbp-39h] BYREF
  HKEY v46; // [rsp+68h] [rbp-31h] BYREF
  PVOID v47; // [rsp+70h] [rbp-29h] BYREF
  __int64 v48; // [rsp+78h] [rbp-21h] BYREF
  LPCWSTR pwsz; // [rsp+80h] [rbp-19h]
  int v50; // [rsp+88h] [rbp-11h]
  int pData[2]; // [rsp+90h] [rbp-9h] BYREF
  PVOID P; // [rsp+98h] [rbp-1h]
  int v53; // [rsp+A0h] [rbp+7h]
  _BYTE v54[16]; // [rsp+B0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  hObject = 0LL;
  EffectiveToken = Common::ImpersonationContext::GetEffectiveToken(&hObject);
  v3 = EffectiveToken;
  if ( EffectiveToken < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x209,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)EffectiveToken);
    goto LABEL_83;
  }
  v4 = 0LL;
  pSecurityDescriptor = 0LL;
  IsAppContainerToken = AppContainerRegistration::IsAppContainerToken(hObject, &v41);
  v3 = IsAppContainerToken;
  if ( IsAppContainerToken < 0 )
  {
    v6 = (unsigned int)IsAppContainerToken;
    v7 = 525LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)v6);
    goto LABEL_82;
  }
  if ( !v41 )
  {
LABEL_9:
    AppContainerSidFromToken = AppContainerRegistration::CheckPolicyChildAppContainer(
                                 hObject,
                                 &v41,
                                 (struct _SID **)&pSecurityDescriptor);
    v3 = AppContainerSidFromToken;
    if ( AppContainerSidFromToken < 0 )
    {
      v9 = 534LL;
      goto LABEL_11;
    }
    if ( !v41 )
    {
      v4 = pSecurityDescriptor;
      goto LABEL_19;
    }
LABEL_13:
    v4 = pSecurityDescriptor;
    v10 = AppContainerRegistration::VerifyChildParentAppContainerRelationship(
            **a1,
            pSecurityDescriptor,
            (int *)&SecurityInformation);
    v3 = v10;
    if ( v10 < 0 )
    {
      v6 = (unsigned int)v10;
      v7 = 541LL;
      goto LABEL_17;
    }
    if ( !SecurityInformation )
    {
      v3 = -2147024809;
      v7 = 542LL;
      v6 = 2147942487LL;
      goto LABEL_17;
    }
LABEL_19:
    v11 = (const struct _GUID *)(a1[3] + 1);
    v44 = 0LL;
    v12 = AppContainerRegistration::OpenMappingsRegistryKey(v11, v4, (struct Common::RegistryKey *)&v44);
    v3 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x222,
        (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v12);
LABEL_80:
      if ( (unsigned __int64)v44 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v44);
      goto LABEL_82;
    }
    v13 = *a1;
    v50 = 0;
    v48 = 0LL;
    pwsz = 0LL;
    v14 = Common::SidHelper::ConvertSidToString(*v13, (struct Common::StringBuffer *)&v48);
    v3 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x225,
        (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v14);
LABEL_78:
      if ( pwsz )
        Common::GlobalHeap::Free((PVOID)pwsz);
      goto LABEL_80;
    }
    if ( dword_18023D000 > 5u )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v54, pwsz);
      TlgWrite(
        (TraceLoggingHProvider)&dword_18023D000,
        &unk_18020B869,
        (LPCGUID)(a1[3] + 1),
        0LL,
        3u,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
    hKey = 0LL;
    v15 = Common::RegistryKey::OpenSubKey(&v44, pwsz, 0x2001Fu, &hKey);
    if ( v15 >= 0 )
    {
      v36 = Common::RegistryKey::SetStringValue(&hKey, L"DisplayName", (const struct Common::COMMON_STRING *)*a1[2]);
      v3 = v36;
      if ( v36 >= 0 )
        v3 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x230,
               (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
               (const char *)0xB7);
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x22E,
          (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
          (const char *)(unsigned int)v36);
LABEL_76:
      if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(hKey);
      goto LABEL_78;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x22B,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v15);
    v47 = 0LL;
    CurrentUserSid = Common::SidHelper::GetCurrentUserSid(&v47);
    v3 = CurrentUserSid;
    if ( CurrentUserSid < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x234,
        (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)CurrentUserSid);
LABEL_72:
      Common::GlobalHeap::Free(v47);
      goto LABEL_76;
    }
    v18 = Common::RegistryKey::CreateSubKey((Common::RegistryKey *)&v44, pwsz, 0xF003Fu, v17, cData, &hKey);
    v3 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x236,
        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v18,
        (int)"Sid %ws",
        (const char *)pwsz);
      goto LABEL_72;
    }
    v19 = (const struct _GUID *)(a1[3] + 1);
    v20 = 1;
    v21 = **a1;
    pSecurityDescriptor = 0LL;
    v22 = AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
            v19,
            v47,
            v4,
            v21,
            0x20019u,
            &SecurityInformation,
            &pSecurityDescriptor);
    v23 = pSecurityDescriptor;
    v3 = v22;
    if ( v22 < 0 )
    {
      v24 = 582LL;
LABEL_40:
      v26 = (unsigned int)v22;
      goto LABEL_41;
    }
    v25 = RegSetKeySecurity(hKey, SecurityInformation, pSecurityDescriptor);
    v3 = v25;
    if ( v25 > 0 )
      v3 = (unsigned __int16)v25 | 0x80070000;
    if ( v3 < 0 )
    {
      v26 = (unsigned int)v3;
      v24 = 584LL;
LABEL_41:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)v26);
LABEL_68:
      if ( v23 )
        Common::GlobalHeap::Free(v23);
      if ( v20 )
        RegDeleteTreeW(v44, pwsz);
      goto LABEL_72;
    }
    v22 = Common::RegistryKey::SetStringValue(&hKey, L"DisplayName", (const struct Common::COMMON_STRING *)*a1[2]);
    v3 = v22;
    if ( v22 < 0 )
    {
      v24 = 586LL;
      goto LABEL_40;
    }
    v22 = Common::RegistryKey::SetStringValue(&hKey, L"Moniker", (const struct Common::COMMON_STRING *)*a1[1]);
    v3 = v22;
    if ( v22 < 0 )
    {
      v24 = 588LL;
      goto LABEL_40;
    }
    if ( !v41 )
    {
      if ( dword_18023D000 > 5u )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v54, L"Children");
        TlgWrite(
          (TraceLoggingHProvider)&dword_18023D000,
          &unk_18020B9B4,
          (LPCGUID)(a1[3] + 1),
          0LL,
          3u,
          (EVENT_DATA_DESCRIPTOR *)pData);
      }
      v46 = 0LL;
      v3 = Common::RegistryKey::CreateSubKey((Common::RegistryKey *)&hKey, L"Children", 0xF003Fu, v27, cDataa, &v46);
      if ( v3 < 0 )
      {
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x259,
          (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
          (const char *)(unsigned int)v3,
          (int)"Key %ws",
          (const char *)L"Children");
        goto LABEL_55;
      }
      if ( v23 )
      {
        LastError = GetLastError();
        Common::GlobalHeap::Free(v23);
        SetLastError_0(LastError);
      }
      v29 = (const struct _GUID *)(a1[3] + 1);
      v30 = **a1;
      pSecurityDescriptor = 0LL;
      v31 = AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
              v29,
              v47,
              v4,
              v30,
              0xF003Fu,
              &SecurityInformation,
              &pSecurityDescriptor);
      v3 = v31;
      if ( v31 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x262,
          (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
          (const char *)(unsigned int)v31);
        v23 = pSecurityDescriptor;
        goto LABEL_55;
      }
      v23 = pSecurityDescriptor;
      v32 = RegSetKeySecurity(v46, SecurityInformation, pSecurityDescriptor);
      v3 = v32;
      if ( v32 > 0 )
        v3 = (unsigned __int16)v32 | 0x80070000;
      if ( v3 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x264,
          (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
          (const char *)(unsigned int)v3);
LABEL_55:
        if ( (unsigned __int64)v46 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(v46);
        goto LABEL_68;
      }
      if ( (unsigned __int64)v46 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v46);
LABEL_67:
      v20 = 0;
      v3 = 0;
      goto LABEL_68;
    }
    v33 = a1[3];
    v53 = 0;
    *(_QWORD *)pData = 0LL;
    P = 0LL;
    v34 = AppContainerRegistration::LookupStringValue(
            (const struct _GUID *)(v33 + 1),
            v4,
            L"Moniker",
            0x7Fu,
            (struct Common::StringBuffer *)pData);
    v3 = v34;
    if ( v34 >= 0 )
    {
      v34 = Common::RegistryKey::SetStringValue(&hKey, L"ParentMoniker", (const struct Common::COMMON_STRING *)pData);
      v3 = v34;
      if ( v34 >= 0 )
      {
        if ( P )
          Common::GlobalHeap::Free(P);
        goto LABEL_67;
      }
      v35 = 624LL;
    }
    else
    {
      v35 = 622LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v35,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v34);
    if ( P )
      Common::GlobalHeap::Free(P);
    goto LABEL_68;
  }
  AppContainerSidFromToken = AppContainerRegistration::GetAppContainerSidFromToken(hObject, &pSecurityDescriptor);
  v3 = AppContainerSidFromToken;
  if ( AppContainerSidFromToken >= 0 )
  {
    if ( v41 )
      goto LABEL_13;
    goto LABEL_9;
  }
  v9 = 529LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)(unsigned int)AppContainerSidFromToken);
  v4 = pSecurityDescriptor;
LABEL_82:
  Common::GlobalHeap::Free(v4);
LABEL_83:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return (unsigned int)v3;
}
