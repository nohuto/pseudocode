/*
 * XREFs of _lambda_086a4c36dfebb25f64c9c35c8a30669d_::operator() @ 0x18008FBBC
 * Callers:
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x18008F68C (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18000F874 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetCurrentThreadId @ 0x1800105B0 (GetCurrentThreadId.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180010F2C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x180010F5C (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x180011834 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180019B18 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     SetLastError_0 @ 0x18001C180 (SetLastError_0.c)
 *     GetLastError @ 0x18002CF50 (GetLastError.c)
 *     RegCloseKey @ 0x1800342F0 (RegCloseKey.c)
 *     CloseHandle @ 0x180036740 (CloseHandle.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18003D424 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18003DADC (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18003DDA0 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18003DE10 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     RegSetKeySecurity @ 0x1800627C0 (RegSetKeySecurity.c)
 *     RegDeleteTreeW @ 0x180063700 (RegDeleteTreeW.c)
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x18006FD3C (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18007C544 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x180086AF8 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z @ 0x18008BAD0 (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAP.c)
 *     ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x18008DBB8 (-CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK.c)
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z @ 0x18008EF84 (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z.c)
 *     ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z @ 0x18008F0C0 (-VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x18008F888 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z @ 0x180090134 (-SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z.c)
 *     ?IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z @ 0x180090368 (-IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800903A8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z @ 0x180090434 (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180104E80 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x18010B5BC (--1RegistryKey@Common@@QEAA@XZ.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_32be0c4cfb360722586609531905d77b___::_ThreadFailureCallbackFn__lambda_32be0c4cfb360722586609531905d77b___ @ 0x1801133AC (wil--details--ThreadFailureCallbackFn__lambda_32be0c4cfb360722586609531905d77b___--_ThreadFailur.c)
 */

__int64 __fastcall lambda_086a4c36dfebb25f64c9c35c8a30669d_::operator()(__int64 a1)
{
  signed int EffectiveToken; // eax
  int v3; // esi
  HKEY v4; // rbx
  int IsAppContainerToken; // eax
  __int64 *v6; // r15
  int AppContainerSidFromToken; // eax
  char *v8; // r9
  struct _GUID *v9; // rcx
  int v10; // eax
  PSID *v11; // rcx
  int v12; // eax
  const char *v13; // rdi
  unsigned int v14; // eax
  LSTATUS v15; // eax
  unsigned int v16; // r9d
  int v17; // eax
  int CurrentUserSid; // eax
  __int64 v20; // r9
  HKEY v21; // rdi
  int SubKey; // eax
  char *v23; // rax
  void **v24; // r9
  __int64 v25; // rcx
  char v26; // r13
  int v27; // eax
  LSTATUS v28; // eax
  unsigned int v29; // r9d
  unsigned int v30; // r9d
  struct wil::CallContextInfo *v31; // r8
  int v32; // r13d
  int v33; // eax
  PVOID v34; // r15
  unsigned int v35; // r12d
  int StringValue; // eax
  unsigned int v37; // r9d
  void *v38; // rdx
  unsigned int v39; // r8d
  _QWORD **v40; // rcx
  _QWORD *v41; // rax
  int v42; // eax
  int v43; // eax
  __int64 v44; // rdx
  __int64 v45; // r9
  int v46; // r13d
  int v47; // eax
  __int64 v48; // rdx
  __int64 v49; // rdx
  unsigned __int64 v50; // r9
  unsigned int v51; // eax
  __int64 v52; // r9
  PSECURITY_DESCRIPTOR v53; // r13
  DWORD LastError; // esi
  char *v55; // rax
  void **v56; // r9
  __int64 v57; // rcx
  int v58; // eax
  unsigned __int64 v59; // r9
  __int64 v60; // rdx
  LSTATUS v61; // eax
  __int64 v62; // rdx
  unsigned __int64 v63; // r9
  __int64 v64; // rdx
  struct _SECURITY_ATTRIBUTES *v65; // [rsp+20h] [rbp-99h]
  int v66; // [rsp+20h] [rbp-99h]
  struct _SECURITY_ATTRIBUTES *const v67; // [rsp+20h] [rbp-99h]
  void **v68; // [rsp+30h] [rbp-89h]
  HKEY v69; // [rsp+40h] [rbp-79h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-71h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+50h] [rbp-69h] BYREF
  HKEY v72; // [rsp+58h] [rbp-61h] BYREF
  HANDLE hObject; // [rsp+60h] [rbp-59h] BYREF
  PVOID P[2]; // [rsp+68h] [rbp-51h] BYREF
  int v75; // [rsp+78h] [rbp-41h]
  struct _GUID *v76; // [rsp+80h] [rbp-39h] BYREF
  LPCWSTR lpSubKey[2]; // [rsp+88h] [rbp-31h] BYREF
  int v78; // [rsp+98h] [rbp-21h]
  _QWORD v79[2]; // [rsp+A0h] [rbp-19h] BYREF
  _QWORD v80[3]; // [rsp+B0h] [rbp-9h] BYREF
  int v81; // [rsp+C8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]
  int v83; // [rsp+128h] [rbp+6Fh] BYREF
  SECURITY_INFORMATION SecurityInformation; // [rsp+130h] [rbp+77h] BYREF
  HKEY v85; // [rsp+138h] [rbp+7Fh] BYREF

  hObject = 0LL;
  EffectiveToken = Common::ImpersonationContext::GetEffectiveToken(&hObject);
  v3 = EffectiveToken;
  if ( EffectiveToken >= 0 )
  {
    v4 = 0LL;
    v69 = 0LL;
    IsAppContainerToken = AppContainerRegistration::IsAppContainerToken(hObject, &v83);
    v3 = IsAppContainerToken;
    if ( IsAppContainerToken < 0 )
    {
      v45 = (unsigned int)IsAppContainerToken;
      v44 = 571LL;
LABEL_65:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v44,
        (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)v45);
LABEL_18:
      Common::GlobalHeap::Free(v4);
      goto LABEL_19;
    }
    v6 = (__int64 *)(a1 + 24);
    if ( v83 )
    {
      AppContainerSidFromToken = AppContainerRegistration::GetAppContainerSidFromToken(
                                   (const struct _GUID *)(*v6 + 8),
                                   hObject,
                                   (void **)&v69);
      v3 = AppContainerSidFromToken;
      if ( AppContainerSidFromToken < 0 )
      {
        v48 = 575LL;
        goto LABEL_80;
      }
      if ( v83 )
      {
LABEL_62:
        v4 = v69;
        v43 = AppContainerRegistration::VerifyChildParentAppContainerRelationship(
                (struct _GUID *)(*v6 + 8),
                **(void *const **)a1,
                (struct wil::CallContextInfo *)v69,
                (int *)&v85);
        v3 = v43;
        if ( v43 < 0 )
        {
          v45 = (unsigned int)v43;
          v44 = 588LL;
        }
        else
        {
          if ( (_DWORD)v85 )
          {
LABEL_7:
            v8 = *(char **)(a1 + 32);
            v9 = (struct _GUID *)(*v6 + 8);
            v72 = 0LL;
            v10 = AppContainerRegistration::OpenMappingsRegistryKey(v9, v4, (struct Common::RegistryKey *)&v72, v8);
            v3 = v10;
            if ( v10 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x251,
                (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                (const char *)(unsigned int)v10);
LABEL_16:
              if ( (unsigned __int64)v72 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                RegCloseKey(v72);
              goto LABEL_18;
            }
            v11 = *(PSID **)a1;
            v78 = 0;
            *(_OWORD *)lpSubKey = 0LL;
            v12 = Common::SidHelper::ConvertSidToString(*v11, (struct Common::StringBuffer *)lpSubKey);
            v3 = v12;
            if ( v12 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x254,
                (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                (const char *)(unsigned int)v12);
LABEL_14:
              if ( lpSubKey[1] )
                Common::GlobalHeap::Free((PVOID)lpSubKey[1]);
              goto LABEL_16;
            }
            v13 = (const char *)lpSubKey[1];
            v14 = StringCchPrintfA(*(char **)(a1 + 32), 260LL, "SidKeyPath %ws", lpSubKey[1]);
            wil::details::in1diag3::Log_IfFailedMsg(
              retaddr,
              (void *)0x258,
              (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
              (const char *)v14,
              (__int64)&stru_1801EC320,
              v13);
            hKey = 0LL;
            v15 = Common::RegistryKey::OpenSubKey(&v72, lpSubKey[1], 0x2001Fu, &hKey);
            if ( v15 >= 0 )
            {
              v17 = Common::RegistryKey::SetStringValue(
                      (Common::RegistryKey *)&hKey,
                      L"DisplayName",
                      **(const struct Common::COMMON_STRING ***)(a1 + 16),
                      v16);
              v3 = v17;
              if ( v17 < 0 )
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x25E,
                  (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                  (const char *)(unsigned int)v17);
              else
                v3 = wil::details::in1diag3::Return_Win32(
                       retaddr,
                       (void *)0x260,
                       (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                       (const char *)0xB7,
                       (unsigned int)v65);
LABEL_12:
              if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                RegCloseKey(hKey);
              goto LABEL_14;
            }
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x25B,
              (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
              (const char *)(unsigned int)v15);
            v85 = 0LL;
            CurrentUserSid = Common::SidHelper::GetCurrentUserSid((void **)&v85);
            v21 = v85;
            v3 = CurrentUserSid;
            if ( CurrentUserSid < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x264,
                (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                (const char *)(unsigned int)CurrentUserSid);
            }
            else
            {
              SubKey = Common::RegistryKey::CreateSubKey(
                         (Common::RegistryKey *)&v72,
                         lpSubKey[1],
                         0xF003Fu,
                         v20,
                         v65,
                         (struct Common::AutoHandleHKEY *)&hKey);
              v3 = SubKey;
              if ( SubKey >= 0 )
              {
                v23 = *(char **)(a1 + 32);
                v24 = *(void ***)a1;
                v25 = *v6;
                v26 = 1;
                pSecurityDescriptor = 0LL;
                v27 = AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
                        (const struct _GUID *)(v25 + 8),
                        v21,
                        v4,
                        *v24,
                        0x20019u,
                        &SecurityInformation,
                        &pSecurityDescriptor,
                        v23);
                v3 = v27;
                if ( v27 < 0 )
                {
                  v49 = 631LL;
                }
                else
                {
                  v28 = RegSetKeySecurity(hKey, SecurityInformation, pSecurityDescriptor);
                  v3 = v28;
                  if ( v28 > 0 )
                    v3 = (unsigned __int16)v28 | 0x80070000;
                  if ( v3 < 0 )
                  {
                    v50 = (unsigned int)v3;
                    v49 = 633LL;
LABEL_91:
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)v49,
                      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                      (const char *)v50);
                    goto LABEL_55;
                  }
                  v27 = Common::RegistryKey::SetStringValue(
                          (Common::RegistryKey *)&hKey,
                          L"DisplayName",
                          **(const struct Common::COMMON_STRING ***)(a1 + 16),
                          v29);
                  v3 = v27;
                  if ( v27 < 0 )
                  {
                    v49 = 635LL;
                  }
                  else
                  {
                    v27 = Common::RegistryKey::SetStringValue(
                            (Common::RegistryKey *)&hKey,
                            L"Moniker",
                            **(const struct Common::COMMON_STRING ***)(a1 + 8),
                            v30);
                    v3 = v27;
                    if ( v27 >= 0 )
                    {
                      if ( v83 )
                      {
                        v76 = (struct _GUID *)(*v6 + 8);
                        v32 = 0;
                        v79[0] = off_180134078;
                        v79[1] = &v76;
                        *(_OWORD *)P = 0LL;
                        v75 = 0;
                        wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
                          (wil::details::ThreadFailureCallbackHolder *)v80,
                          (struct wil::details::IFailureCallback *)v79,
                          v31);
                        v69 = 0LL;
                        v33 = AppContainerRegistration::OpenAppContainerKey(v76, v4, (struct Common::RegistryKey *)&v69);
                        v3 = v33;
                        if ( v33 < 0 )
                        {
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)0x121,
                            (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                            (const char *)(unsigned int)v33);
                          Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v69);
                          wil::details::ThreadFailureCallbackFn__lambda_32be0c4cfb360722586609531905d77b___::_ThreadFailureCallbackFn__lambda_32be0c4cfb360722586609531905d77b___(v79);
                          v34 = P[1];
                        }
                        else
                        {
                          while ( 1 )
                          {
                            v34 = P[1];
                            if ( P[1] )
                            {
                              v46 = v32 ? v32 - 1 : 0;
                              v35 = v46 + 1;
                            }
                            else
                            {
                              v35 = 0;
                            }
                            StringValue = Common::RegistryKey::GetStringValue(
                                            &v69,
                                            L"Moniker",
                                            v35,
                                            (unsigned int *)&v85,
                                            (unsigned __int16 *)P[1],
                                            0LL);
                            v3 = StringValue;
                            if ( !StringValue && (unsigned int)v85 <= v35 )
                              break;
                            if ( StringValue != -2147024662 && (StringValue || (unsigned int)v85 <= v35) )
                              goto LABEL_39;
                            if ( (unsigned int)v85 > 0x7F )
                            {
                              v62 = 641LL;
LABEL_112:
                              v3 = -2147016669;
                              wil::details::in1diag3::Return_Hr(
                                retaddr,
                                (void *)v62,
                                (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
                                (const char *)0x80072023LL);
LABEL_113:
                              LODWORD(v68) = 127;
                              wil::details::in1diag3::Return_HrMsg(
                                retaddr,
                                (void *)0x123,
                                (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                                (const char *)(unsigned int)v3,
                                (int)"Name %ws len %u",
                                L"Moniker",
                                v68);
                              Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v69);
                              wil::details::ThreadFailureCallbackFn__lambda_32be0c4cfb360722586609531905d77b___::_ThreadFailureCallbackFn__lambda_32be0c4cfb360722586609531905d77b___(v79);
                              goto LABEL_50;
                            }
                            v47 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)P, (unsigned int)v85);
                            v3 = v47;
                            if ( v47 < 0 )
                            {
                              wil::details::in1diag3::Return_Hr(
                                retaddr,
                                (void *)0x282,
                                (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
                                (const char *)(unsigned int)v47);
                              goto LABEL_38;
                            }
                            v32 = v75;
                          }
                          if ( (unsigned int)v85 > 0x7F )
                          {
                            v62 = 635LL;
                            goto LABEL_112;
                          }
                          v3 = Common::StringBuffer::SetLength((Common::StringBuffer *)P, (unsigned int)v85);
LABEL_38:
                          v34 = P[1];
LABEL_39:
                          if ( v3 < 0 )
                            goto LABEL_113;
                          if ( (unsigned __int64)v69 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                            RegCloseKey(v69);
                          if ( v81 )
                          {
                            if ( v81 != GetCurrentThreadId() )
                              wil::details::in1diag3::Log_Hr(retaddr, v38, v39, (const char *)0x8007029CLL, v66);
                            v81 = 0;
                            v40 = (_QWORD **)v80[0];
                            while ( 1 )
                            {
                              v41 = *v40;
                              if ( !*v40 )
                                break;
                              if ( v41 == v80 )
                              {
                                *v40 = (_QWORD *)v80[2];
                                break;
                              }
                              v40 = (_QWORD **)(v41 + 2);
                              v80[0] = v41 + 2;
                            }
                          }
                          v3 = 0;
                        }
LABEL_50:
                        if ( v3 < 0 )
                        {
                          v63 = (unsigned int)v3;
                          v64 = 673LL;
                        }
                        else
                        {
                          v42 = Common::RegistryKey::SetStringValue(
                                  (Common::RegistryKey *)&hKey,
                                  L"ParentMoniker",
                                  (const struct Common::COMMON_STRING *)P,
                                  v37);
                          v3 = v42;
                          if ( v42 >= 0 )
                          {
                            if ( v34 )
                              Common::GlobalHeap::Free(v34);
LABEL_54:
                            v26 = 0;
                            v3 = 0;
LABEL_55:
                            if ( pSecurityDescriptor )
                              Common::GlobalHeap::Free(pSecurityDescriptor);
                            if ( v26 )
                              RegDeleteTreeW(v72, lpSubKey[1]);
                            goto LABEL_59;
                          }
                          v63 = (unsigned int)v42;
                          v64 = 675LL;
                        }
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)v64,
                          (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                          (const char *)v63);
                        if ( v34 )
                          Common::GlobalHeap::Free(v34);
                      }
                      else
                      {
                        v51 = StringCchPrintfA(*(char **)(a1 + 32), 260LL, "CreateRACRegKey %ws", L"Children");
                        wil::details::in1diag3::Log_IfFailedMsg(
                          retaddr,
                          (void *)0x283,
                          (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                          (const char *)v51,
                          (__int64)&stru_1801EC320,
                          L"Children");
                        v85 = 0LL;
                        v3 = Common::RegistryKey::CreateSubKey(
                               (Common::RegistryKey *)&hKey,
                               L"Children",
                               0xF003Fu,
                               v52,
                               v67,
                               (struct Common::AutoHandleHKEY *)&v85);
                        if ( v3 >= 0 )
                        {
                          v53 = pSecurityDescriptor;
                          if ( pSecurityDescriptor )
                          {
                            LastError = GetLastError();
                            Common::GlobalHeap::Free(v53);
                            SetLastError_0(LastError);
                          }
                          v55 = *(char **)(a1 + 32);
                          v56 = *(void ***)a1;
                          v57 = *v6;
                          pSecurityDescriptor = 0LL;
                          v58 = AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
                                  (const struct _GUID *)(v57 + 8),
                                  v21,
                                  v4,
                                  *v56,
                                  0xF003Fu,
                                  &SecurityInformation,
                                  &pSecurityDescriptor,
                                  v55);
                          v3 = v58;
                          if ( v58 >= 0 )
                          {
                            v61 = RegSetKeySecurity(v85, SecurityInformation, pSecurityDescriptor);
                            v3 = v61;
                            if ( v61 > 0 )
                              v3 = (unsigned __int16)v61 | 0x80070000;
                            if ( v3 >= 0 )
                            {
                              if ( (unsigned __int64)v85 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                                RegCloseKey(v85);
                              goto LABEL_54;
                            }
                            v59 = (unsigned int)v3;
                            v60 = 663LL;
                          }
                          else
                          {
                            v59 = (unsigned int)v58;
                            v60 = 661LL;
                          }
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)v60,
                            (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                            (const char *)v59);
                        }
                        else
                        {
                          wil::details::in1diag3::Return_HrMsg(
                            retaddr,
                            (void *)0x28B,
                            (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                            (const char *)(unsigned int)v3,
                            (int)"Key %ws",
                            L"Children");
                        }
                        if ( (unsigned __int64)v85 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                          RegCloseKey(v85);
                      }
                      v26 = 1;
                      goto LABEL_55;
                    }
                    v49 = 637LL;
                  }
                }
                v50 = (unsigned int)v27;
                goto LABEL_91;
              }
              wil::details::in1diag3::Return_HrMsg(
                retaddr,
                (void *)0x266,
                (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                (const char *)(unsigned int)SubKey,
                (int)"Sid %ws",
                (const char *)lpSubKey[1]);
            }
LABEL_59:
            Common::GlobalHeap::Free(v21);
            goto LABEL_12;
          }
          v3 = -2147024809;
          v44 = 589LL;
          v45 = 2147942487LL;
        }
        goto LABEL_65;
      }
    }
    AppContainerSidFromToken = AppContainerRegistration::CheckPolicyChildAppContainer(
                                 (const struct _GUID *)(*v6 + 8),
                                 hObject,
                                 &v83,
                                 (struct _SID **)&v69);
    v3 = AppContainerSidFromToken;
    if ( AppContainerSidFromToken >= 0 )
    {
      if ( !v83 )
      {
        v4 = v69;
        goto LABEL_7;
      }
      goto LABEL_62;
    }
    v48 = 580LL;
LABEL_80:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v48,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)AppContainerSidFromToken);
    v4 = v69;
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x237,
    (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)(unsigned int)EffectiveToken);
LABEL_19:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return (unsigned int)v3;
}
