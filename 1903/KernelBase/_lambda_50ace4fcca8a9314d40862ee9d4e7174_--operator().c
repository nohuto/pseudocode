/*
 * XREFs of _lambda_50ace4fcca8a9314d40862ee9d4e7174_::operator() @ 0x18000824C
 * Callers:
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x18000FE2C (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 * Callees:
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z @ 0x180001008 (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAP.c)
 *     ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x18000558C (-CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK.c)
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z @ 0x180005868 (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z.c)
 *     ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z @ 0x180005AFC (-VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z.c)
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z @ 0x18000778C (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z.c)
 *     ?IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z @ 0x180007874 (-IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x180007950 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x180007DE4 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x180007F14 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z @ 0x180008788 (-SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000AF74 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFBC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x18000B3D0 (-LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 *     RegDeleteTreeW @ 0x18000D1B0 (RegDeleteTreeW.c)
 *     RegSetKeySecurity @ 0x18000DE00 (RegSetKeySecurity.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020368 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x1800246DC (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180026D78 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     CloseHandle @ 0x18002DCC0 (CloseHandle.c)
 *     RegCloseKey @ 0x180033BB0 (RegCloseKey.c)
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     GetLastError @ 0x180043AA0 (GetLastError.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180045C84 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x1800483DC (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180089420 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall lambda_50ace4fcca8a9314d40862ee9d4e7174_::operator()(void ***a1)
{
  int EffectiveToken; // eax
  signed int v3; // r14d
  PSECURITY_DESCRIPTOR v4; // rbx
  int IsAppContainerToken; // eax
  bool v6; // r9
  void ***v7; // r12
  int AppContainerSidFromToken; // eax
  char *v9; // r9
  struct _GUID *v10; // rcx
  int v11; // eax
  PSID *v12; // rcx
  int v13; // eax
  const char *v14; // rdi
  unsigned int v15; // eax
  int v16; // eax
  unsigned int v17; // r9d
  int CurrentUserSid; // eax
  __int64 v19; // r9
  int SubKey; // eax
  const struct _GUID *v21; // rcx
  void *v22; // r9
  int v23; // eax
  PSECURITY_DESCRIPTOR v24; // rdi
  LSTATUS v25; // eax
  unsigned int v26; // r9d
  unsigned int v27; // r9d
  const struct _GUID *v28; // rcx
  int v29; // eax
  unsigned int v30; // r9d
  char v31; // r15
  int v33; // eax
  int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // r9
  unsigned int v37; // eax
  __int64 v38; // r9
  int v39; // eax
  DWORD LastError; // r14d
  char *v41; // rax
  void **v42; // r9
  const struct _GUID *v43; // rcx
  int v44; // eax
  LSTATUS v45; // eax
  __int64 v46; // rdx
  __int64 v47; // rdx
  unsigned __int64 v48; // r9
  __int64 v49; // rdx
  int v50; // [rsp+20h] [rbp-59h]
  unsigned int v51; // [rsp+20h] [rbp-59h]
  struct _SECURITY_ATTRIBUTES *v52; // [rsp+20h] [rbp-59h]
  int v53; // [rsp+20h] [rbp-59h]
  int v54; // [rsp+20h] [rbp-59h]
  struct _SECURITY_ATTRIBUTES *const v55; // [rsp+20h] [rbp-59h]
  int v56; // [rsp+20h] [rbp-59h]
  unsigned __int16 *v57; // [rsp+38h] [rbp-41h]
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+40h] [rbp-39h] BYREF
  HKEY v59; // [rsp+48h] [rbp-31h] BYREF
  HANDLE hObject; // [rsp+50h] [rbp-29h] BYREF
  HKEY v61; // [rsp+58h] [rbp-21h] BYREF
  PVOID v62; // [rsp+60h] [rbp-19h] BYREF
  __int64 v63; // [rsp+68h] [rbp-11h] BYREF
  LPCWSTR lpSubKey; // [rsp+70h] [rbp-9h]
  int v65; // [rsp+78h] [rbp-1h]
  int v66[2]; // [rsp+80h] [rbp+7h] BYREF
  PVOID P; // [rsp+88h] [rbp+Fh]
  int v68; // [rsp+90h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  int v70; // [rsp+E8h] [rbp+6Fh] BYREF
  SECURITY_INFORMATION SecurityInformation; // [rsp+F0h] [rbp+77h] BYREF
  HKEY hKey; // [rsp+F8h] [rbp+7Fh] BYREF

  hObject = 0LL;
  EffectiveToken = Common::ImpersonationContext::GetEffectiveToken(&hObject);
  v3 = EffectiveToken;
  if ( EffectiveToken >= 0 )
  {
    v4 = 0LL;
    pSecurityDescriptor = 0LL;
    IsAppContainerToken = AppContainerRegistration::IsAppContainerToken(hObject, &v70);
    v3 = IsAppContainerToken;
    if ( IsAppContainerToken < 0 )
    {
      v36 = (unsigned int)IsAppContainerToken;
      v35 = 571LL;
LABEL_46:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v35,
        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)v36,
        v50);
LABEL_35:
      Common::GlobalHeap::Free(v4);
      goto LABEL_36;
    }
    v7 = a1 + 3;
    if ( v70 )
    {
      AppContainerSidFromToken = AppContainerRegistration::GetAppContainerSidFromToken(
                                   (const struct _GUID *)(*v7 + 1),
                                   hObject,
                                   &pSecurityDescriptor,
                                   v6);
      v3 = AppContainerSidFromToken;
      if ( AppContainerSidFromToken < 0 )
      {
        v46 = 575LL;
        goto LABEL_60;
      }
      if ( v70 )
      {
LABEL_43:
        v4 = pSecurityDescriptor;
        v34 = AppContainerRegistration::VerifyChildParentAppContainerRelationship(
                (struct _GUID *)(*v7 + 1),
                **a1,
                (struct wil::CallContextInfo *)pSecurityDescriptor,
                (int *)&SecurityInformation);
        v3 = v34;
        if ( v34 < 0 )
        {
          v36 = (unsigned int)v34;
          v35 = 588LL;
        }
        else
        {
          if ( SecurityInformation )
          {
LABEL_7:
            v9 = (char *)a1[4];
            v10 = (struct _GUID *)(*v7 + 1);
            v59 = 0LL;
            v11 = AppContainerRegistration::OpenMappingsRegistryKey(v10, v4, (struct Common::RegistryKey *)&v59, v9);
            v3 = v11;
            if ( v11 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x251,
                (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                (const char *)(unsigned int)v11,
                v50);
LABEL_33:
              if ( (unsigned __int64)v59 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                RegCloseKey(v59);
              goto LABEL_35;
            }
            v12 = *a1;
            v65 = 0;
            v63 = 0LL;
            lpSubKey = 0LL;
            v13 = Common::SidHelper::ConvertSidToString(*v12, (struct Common::StringBuffer *)&v63);
            v3 = v13;
            if ( v13 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x254,
                (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                (const char *)(unsigned int)v13,
                v50);
LABEL_31:
              if ( lpSubKey )
                Common::GlobalHeap::Free((PVOID)lpSubKey);
              goto LABEL_33;
            }
            v14 = (const char *)lpSubKey;
            v15 = StringCchPrintfA((char *)a1[4], 260LL, "SidKeyPath %ws", lpSubKey);
            wil::details::in1diag3::Log_IfFailedMsg(
              retaddr,
              (void *)0x258,
              (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
              (const char *)v15,
              (__int64)&stru_1801ABEF0,
              v14);
            hKey = 0LL;
            v16 = Common::RegistryKey::OpenSubKey(&v59, lpSubKey, 131103LL, &hKey);
            if ( v16 >= 0 )
            {
              v33 = Common::RegistryKey::SetStringValue(
                      (Common::RegistryKey *)&hKey,
                      L"DisplayName",
                      (const struct Common::COMMON_STRING *)*a1[2],
                      v17);
              v3 = v33;
              if ( v33 < 0 )
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x25E,
                  (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                  (const char *)(unsigned int)v33,
                  v51);
              else
                v3 = wil::details::in1diag3::Return_Win32(
                       retaddr,
                       (void *)0x260,
                       (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                       (const char *)0xB7,
                       v51);
LABEL_29:
              if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                RegCloseKey(hKey);
              goto LABEL_31;
            }
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x25B,
              (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
              (const char *)(unsigned int)v16,
              v51);
            v62 = 0LL;
            CurrentUserSid = Common::SidHelper::GetCurrentUserSid(&v62);
            v3 = CurrentUserSid;
            if ( CurrentUserSid < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x264,
                (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                (const char *)(unsigned int)CurrentUserSid,
                (int)v52);
            }
            else
            {
              SubKey = Common::RegistryKey::CreateSubKey(
                         (Common::RegistryKey *)&v59,
                         lpSubKey,
                         983103LL,
                         v19,
                         v52,
                         (struct Common::AutoHandleHKEY *)&hKey);
              v3 = SubKey;
              if ( SubKey >= 0 )
              {
                v21 = (const struct _GUID *)(*v7 + 1);
                v57 = (unsigned __int16 *)a1[4];
                v22 = **a1;
                pSecurityDescriptor = 0LL;
                v23 = AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
                        v21,
                        v62,
                        v4,
                        v22,
                        0x20019u,
                        &SecurityInformation,
                        &pSecurityDescriptor,
                        (char *)v57);
                v24 = pSecurityDescriptor;
                v3 = v23;
                if ( v23 < 0 )
                {
                  v47 = 631LL;
                }
                else
                {
                  v25 = RegSetKeySecurity(hKey, SecurityInformation, pSecurityDescriptor);
                  v3 = v25;
                  if ( v25 > 0 )
                    v3 = (unsigned __int16)v25 | 0x80070000;
                  if ( v3 < 0 )
                  {
                    v48 = (unsigned int)v3;
                    v47 = 633LL;
LABEL_71:
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)v47,
                      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                      (const char *)v48,
                      v53);
                    goto LABEL_81;
                  }
                  v23 = Common::RegistryKey::SetStringValue(
                          (Common::RegistryKey *)&hKey,
                          L"DisplayName",
                          (const struct Common::COMMON_STRING *)*a1[2],
                          v26);
                  v3 = v23;
                  if ( v23 < 0 )
                  {
                    v47 = 635LL;
                  }
                  else
                  {
                    v23 = Common::RegistryKey::SetStringValue(
                            (Common::RegistryKey *)&hKey,
                            L"Moniker",
                            (const struct Common::COMMON_STRING *)*a1[1],
                            v27);
                    v3 = v23;
                    if ( v23 >= 0 )
                    {
                      if ( v70 )
                      {
                        v28 = (const struct _GUID *)(*v7 + 1);
                        v68 = 0;
                        *(_QWORD *)v66 = 0LL;
                        P = 0LL;
                        v29 = AppContainerRegistration::LookupStringValue(
                                v28,
                                v4,
                                L"Moniker",
                                0x7Fu,
                                (struct Common::StringBuffer *)v66);
                        v3 = v29;
                        if ( v29 < 0 )
                        {
                          v49 = 673LL;
                        }
                        else
                        {
                          v29 = Common::RegistryKey::SetStringValue(
                                  (Common::RegistryKey *)&hKey,
                                  L"ParentMoniker",
                                  (const struct Common::COMMON_STRING *)v66,
                                  v30);
                          v3 = v29;
                          if ( v29 >= 0 )
                          {
                            if ( P )
                              Common::GlobalHeap::Free(P);
LABEL_23:
                            v31 = 0;
                            v3 = 0;
LABEL_24:
                            if ( v24 )
                              Common::GlobalHeap::Free(v24);
                            if ( v31 )
                              RegDeleteTreeW(v59, lpSubKey);
                            goto LABEL_28;
                          }
                          v49 = 675LL;
                        }
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)v49,
                          (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                          (const char *)(unsigned int)v29,
                          v54);
                        if ( P )
                          Common::GlobalHeap::Free(P);
                      }
                      else
                      {
                        v37 = StringCchPrintfA((char *)a1[4], 260LL, "CreateRACRegKey %ws", L"Children");
                        wil::details::in1diag3::Log_IfFailedMsg(
                          retaddr,
                          (void *)0x283,
                          (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                          (const char *)v37,
                          (__int64)&stru_1801ABEF0,
                          L"Children");
                        v61 = 0LL;
                        v39 = Common::RegistryKey::CreateSubKey(
                                (Common::RegistryKey *)&hKey,
                                L"Children",
                                983103LL,
                                v38,
                                v55,
                                (struct Common::AutoHandleHKEY *)&v61);
                        v3 = v39;
                        if ( v39 < 0 )
                        {
                          wil::details::in1diag3::Return_HrMsg(
                            retaddr,
                            (void *)0x28B,
                            (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                            (const char *)(unsigned int)v39,
                            (int)"Key %ws",
                            L"Children");
                        }
                        else
                        {
                          if ( v24 )
                          {
                            LastError = GetLastError();
                            Common::GlobalHeap::Free(v24);
                            SetLastError_0(LastError);
                          }
                          v41 = (char *)a1[4];
                          v42 = *a1;
                          v43 = (const struct _GUID *)(*v7 + 1);
                          pSecurityDescriptor = 0LL;
                          v44 = AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
                                  v43,
                                  v62,
                                  v4,
                                  *v42,
                                  0xF003Fu,
                                  &SecurityInformation,
                                  &pSecurityDescriptor,
                                  v41);
                          v3 = v44;
                          if ( v44 < 0 )
                          {
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              (void *)0x295,
                              (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                              (const char *)(unsigned int)v44,
                              v56);
                            v24 = pSecurityDescriptor;
                          }
                          else
                          {
                            v24 = pSecurityDescriptor;
                            v45 = RegSetKeySecurity(v61, SecurityInformation, pSecurityDescriptor);
                            v3 = v45;
                            if ( v45 > 0 )
                              v3 = (unsigned __int16)v45 | 0x80070000;
                            if ( v3 >= 0 )
                            {
                              if ( (unsigned __int64)v61 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                                RegCloseKey(v61);
                              goto LABEL_23;
                            }
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              (void *)0x297,
                              (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                              (const char *)(unsigned int)v3,
                              v56);
                          }
                        }
                        if ( (unsigned __int64)v61 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                          RegCloseKey(v61);
                      }
LABEL_81:
                      v31 = 1;
                      goto LABEL_24;
                    }
                    v47 = 637LL;
                  }
                }
                v48 = (unsigned int)v23;
                goto LABEL_71;
              }
              wil::details::in1diag3::Return_HrMsg(
                retaddr,
                (void *)0x266,
                (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                (const char *)(unsigned int)SubKey,
                (int)"Sid %ws",
                (const char *)lpSubKey);
            }
LABEL_28:
            Common::GlobalHeap::Free(v62);
            goto LABEL_29;
          }
          v3 = -2147024809;
          v35 = 589LL;
          v36 = 2147942487LL;
        }
        goto LABEL_46;
      }
    }
    AppContainerSidFromToken = AppContainerRegistration::CheckPolicyChildAppContainer(
                                 (const struct _GUID *)(*v7 + 1),
                                 hObject,
                                 (struct wil::CallContextInfo *)&v70,
                                 (struct _SID **)&pSecurityDescriptor);
    v3 = AppContainerSidFromToken;
    if ( AppContainerSidFromToken >= 0 )
    {
      if ( !v70 )
      {
        v4 = pSecurityDescriptor;
        goto LABEL_7;
      }
      goto LABEL_43;
    }
    v46 = 580LL;
LABEL_60:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v46,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)AppContainerSidFromToken,
      v50);
    v4 = pSecurityDescriptor;
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x237,
    (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)(unsigned int)EffectiveToken,
    v50);
LABEL_36:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return (unsigned int)v3;
}
