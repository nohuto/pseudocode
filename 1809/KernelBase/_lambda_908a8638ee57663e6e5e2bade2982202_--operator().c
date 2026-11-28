/*
 * XREFs of _lambda_908a8638ee57663e6e5e2bade2982202_::operator() @ 0x18000E73C
 * Callers:
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x18000E2DC (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 * Callees:
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z @ 0x180001DC0 (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAP.c)
 *     ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x180008220 (-CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK.c)
 *     RegDeleteTreeW @ 0x18000D7F0 (RegDeleteTreeW.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x18000E4D8 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18000EB84 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z @ 0x18000EBA4 (-SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x18000EBEC (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18000EC68 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z @ 0x18000EF68 (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z.c)
 *     ?IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z @ 0x18000F050 (-IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z.c)
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x18000F1B8 (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000F250 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     RegSetKeySecurity @ 0x18000F740 (RegSetKeySecurity.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18001D3B0 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     GetLastError @ 0x18001D550 (GetLastError.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18001E374 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     CloseHandle @ 0x18002AE50 (CloseHandle.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800457E8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x180045B68 (-LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z @ 0x1800E9794 (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z.c)
 *     ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z @ 0x1800E9D5C (-VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z.c)
 */

__int64 __fastcall lambda_908a8638ee57663e6e5e2bade2982202_::operator()(void ***a1)
{
  int EffectiveToken; // eax
  signed int v3; // r14d
  PSECURITY_DESCRIPTOR v4; // rbx
  int IsAppContainerToken; // eax
  void ***v6; // r12
  int AppContainerSidFromToken; // eax
  char *v8; // r9
  struct _GUID *v9; // rcx
  int v10; // eax
  PSID *v11; // rcx
  int v12; // eax
  const char *v13; // rdi
  unsigned int v14; // eax
  int v15; // eax
  unsigned int v16; // r9d
  int v17; // eax
  int CurrentUserSid; // eax
  __int64 v20; // r9
  int SubKey; // eax
  const struct _GUID *v22; // rcx
  void *v23; // r9
  int v24; // eax
  PSECURITY_DESCRIPTOR v25; // rdi
  LSTATUS v26; // eax
  unsigned int v27; // r9d
  unsigned int v28; // r9d
  unsigned int v29; // eax
  __int64 v30; // r9
  int v31; // eax
  DWORD LastError; // r14d
  char *v33; // rax
  void **v34; // r9
  const struct _GUID *v35; // rcx
  int v36; // eax
  LSTATUS v37; // eax
  char v38; // r15
  __int64 v39; // r9
  __int64 v40; // rdx
  __int64 v41; // rdx
  int v42; // eax
  __int64 v43; // rdx
  unsigned __int64 v44; // r9
  const struct _GUID *v45; // rcx
  int v46; // eax
  unsigned int v47; // r9d
  __int64 v48; // rdx
  int v49; // [rsp+20h] [rbp-59h]
  unsigned int v50; // [rsp+20h] [rbp-59h]
  struct _SECURITY_ATTRIBUTES *v51; // [rsp+20h] [rbp-59h]
  int v52; // [rsp+20h] [rbp-59h]
  struct _SECURITY_ATTRIBUTES *const v53; // [rsp+20h] [rbp-59h]
  int v54; // [rsp+20h] [rbp-59h]
  int v55; // [rsp+20h] [rbp-59h]
  unsigned __int16 *v56; // [rsp+38h] [rbp-41h]
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+40h] [rbp-39h] BYREF
  HKEY v58; // [rsp+48h] [rbp-31h] BYREF
  HANDLE hObject; // [rsp+50h] [rbp-29h] BYREF
  HKEY v60; // [rsp+58h] [rbp-21h] BYREF
  PVOID P; // [rsp+60h] [rbp-19h] BYREF
  __int64 v62; // [rsp+68h] [rbp-11h] BYREF
  LPCWSTR lpSubKey; // [rsp+70h] [rbp-9h]
  int v64; // [rsp+78h] [rbp-1h]
  int v65[2]; // [rsp+80h] [rbp+7h] BYREF
  PVOID v66; // [rsp+88h] [rbp+Fh]
  int v67; // [rsp+90h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  int v69; // [rsp+E8h] [rbp+6Fh] BYREF
  SECURITY_INFORMATION SecurityInformation; // [rsp+F0h] [rbp+77h] BYREF
  HKEY hKey; // [rsp+F8h] [rbp+7Fh] BYREF

  hObject = 0LL;
  EffectiveToken = Common::ImpersonationContext::GetEffectiveToken(&hObject);
  v3 = EffectiveToken;
  if ( EffectiveToken >= 0 )
  {
    v4 = 0LL;
    pSecurityDescriptor = 0LL;
    IsAppContainerToken = AppContainerRegistration::IsAppContainerToken(hObject, &v69);
    v3 = IsAppContainerToken;
    if ( IsAppContainerToken < 0 )
    {
      v39 = (unsigned int)IsAppContainerToken;
      v40 = 571LL;
LABEL_57:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v40,
        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)v39,
        v49);
      goto LABEL_18;
    }
    v6 = a1 + 3;
    if ( v69 )
    {
      AppContainerSidFromToken = AppContainerRegistration::GetAppContainerSidFromToken(
                                   (const struct _GUID *)(*v6 + 1),
                                   hObject,
                                   &pSecurityDescriptor);
      v3 = AppContainerSidFromToken;
      if ( AppContainerSidFromToken < 0 )
      {
        v41 = 575LL;
        goto LABEL_54;
      }
      if ( v69 )
      {
LABEL_51:
        v4 = pSecurityDescriptor;
        v42 = AppContainerRegistration::VerifyChildParentAppContainerRelationship(
                (const struct _GUID *)(*v6 + 1),
                **a1,
                pSecurityDescriptor,
                (int *)&SecurityInformation);
        v3 = v42;
        if ( v42 >= 0 )
        {
          if ( SecurityInformation )
          {
LABEL_7:
            v8 = (char *)a1[4];
            v9 = (struct _GUID *)(*v6 + 1);
            v58 = 0LL;
            v10 = AppContainerRegistration::OpenMappingsRegistryKey(v9, v4, (struct Common::RegistryKey *)&v58, v8);
            v3 = v10;
            if ( v10 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x251,
                (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                (const char *)(unsigned int)v10,
                v49);
LABEL_16:
              if ( (unsigned __int64)v58 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                RegCloseKey(v58);
              goto LABEL_18;
            }
            v11 = *a1;
            v64 = 0;
            v62 = 0LL;
            lpSubKey = 0LL;
            v12 = Common::SidHelper::ConvertSidToString(*v11, (struct Common::StringBuffer *)&v62);
            v3 = v12;
            if ( v12 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x254,
                (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                (const char *)(unsigned int)v12,
                v49);
LABEL_14:
              if ( lpSubKey )
                Common::GlobalHeap::Free((PVOID)lpSubKey);
              goto LABEL_16;
            }
            v13 = (const char *)lpSubKey;
            v14 = StringCchPrintfA((char *)a1[4], 0x104uLL, "SidKeyPath %ws", lpSubKey);
            wil::details::in1diag3::Log_IfFailedMsg(
              retaddr,
              (void *)0x258,
              (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
              (const char *)v14,
              (__int64)&stru_1801A8370,
              v13);
            hKey = 0LL;
            v15 = Common::RegistryKey::OpenSubKey(
                    (Common::RegistryKey *)&v58,
                    lpSubKey,
                    0x2001Fu,
                    (struct Common::AutoHandleHKEY *)&hKey);
            if ( v15 >= 0 )
            {
              v17 = Common::RegistryKey::SetStringValue(
                      (Common::RegistryKey *)&hKey,
                      L"DisplayName",
                      (const struct Common::COMMON_STRING *)*a1[2],
                      v16);
              v3 = v17;
              if ( v17 < 0 )
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x25E,
                  (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                  (const char *)(unsigned int)v17,
                  v50);
              else
                v3 = wil::details::in1diag3::Return_Win32(
                       retaddr,
                       (void *)0x260,
                       (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                       (const char *)0xB7,
                       v50);
LABEL_12:
              if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                RegCloseKey(hKey);
              goto LABEL_14;
            }
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x25B,
              (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
              (const char *)(unsigned int)v15,
              v50);
            P = 0LL;
            CurrentUserSid = Common::SidHelper::GetCurrentUserSid(&P);
            v3 = CurrentUserSid;
            if ( CurrentUserSid < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x264,
                (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                (const char *)(unsigned int)CurrentUserSid,
                (int)v51);
            }
            else
            {
              SubKey = Common::RegistryKey::CreateSubKey(
                         (Common::RegistryKey *)&v58,
                         lpSubKey,
                         983103LL,
                         v20,
                         v51,
                         (struct Common::AutoHandleHKEY *)&hKey);
              v3 = SubKey;
              if ( SubKey >= 0 )
              {
                v22 = (const struct _GUID *)(*v6 + 1);
                v56 = (unsigned __int16 *)a1[4];
                v23 = **a1;
                pSecurityDescriptor = 0LL;
                v24 = AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
                        v22,
                        P,
                        v4,
                        v23,
                        0x20019u,
                        &SecurityInformation,
                        &pSecurityDescriptor,
                        (char *)v56);
                v25 = pSecurityDescriptor;
                v3 = v24;
                if ( v24 < 0 )
                {
                  v43 = 631LL;
                }
                else
                {
                  v26 = RegSetKeySecurity(hKey, SecurityInformation, pSecurityDescriptor);
                  v3 = v26;
                  if ( v26 > 0 )
                    v3 = (unsigned __int16)v26 | 0x80070000;
                  if ( v3 < 0 )
                  {
                    v44 = (unsigned int)v3;
                    v43 = 633LL;
LABEL_67:
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)v43,
                      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                      (const char *)v44,
                      v52);
                    goto LABEL_79;
                  }
                  v24 = Common::RegistryKey::SetStringValue(
                          (Common::RegistryKey *)&hKey,
                          L"DisplayName",
                          (const struct Common::COMMON_STRING *)*a1[2],
                          v27);
                  v3 = v24;
                  if ( v24 < 0 )
                  {
                    v43 = 635LL;
                  }
                  else
                  {
                    v24 = Common::RegistryKey::SetStringValue(
                            (Common::RegistryKey *)&hKey,
                            L"Moniker",
                            (const struct Common::COMMON_STRING *)*a1[1],
                            v28);
                    v3 = v24;
                    if ( v24 >= 0 )
                    {
                      if ( v69 )
                      {
                        v45 = (const struct _GUID *)(*v6 + 1);
                        v67 = 0;
                        *(_QWORD *)v65 = 0LL;
                        v66 = 0LL;
                        v46 = AppContainerRegistration::LookupStringValue(
                                v45,
                                v4,
                                L"Moniker",
                                0x7Fu,
                                (struct Common::StringBuffer *)v65);
                        v3 = v46;
                        if ( v46 >= 0 )
                        {
                          v46 = Common::RegistryKey::SetStringValue(
                                  (Common::RegistryKey *)&hKey,
                                  L"ParentMoniker",
                                  (const struct Common::COMMON_STRING *)v65,
                                  v47);
                          v3 = v46;
                          if ( v46 >= 0 )
                          {
                            if ( v66 )
                              Common::GlobalHeap::Free(v66);
                            goto LABEL_40;
                          }
                          v48 = 675LL;
                        }
                        else
                        {
                          v48 = 673LL;
                        }
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)v48,
                          (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                          (const char *)(unsigned int)v46,
                          v55);
                        if ( v66 )
                          Common::GlobalHeap::Free(v66);
                      }
                      else
                      {
                        v29 = StringCchPrintfA((char *)a1[4], 0x104uLL, "CreateRACRegKey %ws", L"Children");
                        wil::details::in1diag3::Log_IfFailedMsg(
                          retaddr,
                          (void *)0x283,
                          (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                          (const char *)v29,
                          (__int64)&stru_1801A8370,
                          L"Children");
                        v60 = 0LL;
                        v31 = Common::RegistryKey::CreateSubKey(
                                (Common::RegistryKey *)&hKey,
                                L"Children",
                                983103LL,
                                v30,
                                v53,
                                (struct Common::AutoHandleHKEY *)&v60);
                        v3 = v31;
                        if ( v31 < 0 )
                        {
                          wil::details::in1diag3::Return_HrMsg(
                            retaddr,
                            (void *)0x28B,
                            (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                            (const char *)(unsigned int)v31,
                            (int)"Key %ws",
                            L"Children");
                        }
                        else
                        {
                          if ( v25 )
                          {
                            LastError = GetLastError();
                            Common::GlobalHeap::Free(v25);
                            SetLastError_0(LastError);
                          }
                          v33 = (char *)a1[4];
                          v34 = *a1;
                          v35 = (const struct _GUID *)(*v6 + 1);
                          pSecurityDescriptor = 0LL;
                          v36 = AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
                                  v35,
                                  P,
                                  v4,
                                  *v34,
                                  0xF003Fu,
                                  &SecurityInformation,
                                  &pSecurityDescriptor,
                                  v33);
                          v3 = v36;
                          if ( v36 < 0 )
                          {
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              (void *)0x295,
                              (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                              (const char *)(unsigned int)v36,
                              v54);
                            v25 = pSecurityDescriptor;
                          }
                          else
                          {
                            v25 = pSecurityDescriptor;
                            v37 = RegSetKeySecurity(v60, SecurityInformation, pSecurityDescriptor);
                            v3 = v37;
                            if ( v37 > 0 )
                              v3 = (unsigned __int16)v37 | 0x80070000;
                            if ( v3 >= 0 )
                            {
                              if ( (unsigned __int64)v60 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                                RegCloseKey(v60);
LABEL_40:
                              v38 = 0;
                              v3 = 0;
LABEL_41:
                              if ( v25 )
                                Common::GlobalHeap::Free(v25);
                              if ( v38 )
                                RegDeleteTreeW(v58, lpSubKey);
                              goto LABEL_45;
                            }
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              (void *)0x297,
                              (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                              (const char *)(unsigned int)v3,
                              v54);
                          }
                        }
                        if ( (unsigned __int64)v60 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                          RegCloseKey(v60);
                      }
LABEL_79:
                      v38 = 1;
                      goto LABEL_41;
                    }
                    v43 = 637LL;
                  }
                }
                v44 = (unsigned int)v24;
                goto LABEL_67;
              }
              wil::details::in1diag3::Return_HrMsg(
                retaddr,
                (void *)0x266,
                (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                (const char *)(unsigned int)SubKey,
                (int)"Sid %ws",
                (const char *)lpSubKey);
            }
LABEL_45:
            Common::GlobalHeap::Free(P);
            goto LABEL_12;
          }
          v3 = -2147024809;
          v40 = 589LL;
          v39 = 2147942487LL;
        }
        else
        {
          v39 = (unsigned int)v42;
          v40 = 588LL;
        }
        goto LABEL_57;
      }
    }
    AppContainerSidFromToken = AppContainerRegistration::CheckPolicyChildAppContainer(
                                 (const struct _GUID *)(*v6 + 1),
                                 hObject,
                                 &v69,
                                 (struct _SID **)&pSecurityDescriptor);
    v3 = AppContainerSidFromToken;
    if ( AppContainerSidFromToken >= 0 )
    {
      if ( !v69 )
      {
        v4 = pSecurityDescriptor;
        goto LABEL_7;
      }
      goto LABEL_51;
    }
    v41 = 580LL;
LABEL_54:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v41,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)AppContainerSidFromToken,
      v49);
    v4 = pSecurityDescriptor;
LABEL_18:
    Common::GlobalHeap::Free(v4);
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x237,
    (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)(unsigned int)EffectiveToken,
    v49);
LABEL_19:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return (unsigned int)v3;
}
