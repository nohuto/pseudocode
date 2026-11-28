/*
 * XREFs of _lambda_086a4c36dfebb25f64c9c35c8a30669d_::operator() @ 0x180088BC8
 * Callers:
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x1800886BC (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 * Callees:
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800184A0 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     SetLastError_0 @ 0x18001AB10 (SetLastError_0.c)
 *     CloseHandle @ 0x18002A350 (CloseHandle.c)
 *     RegCloseKey @ 0x1800300C0 (RegCloseKey.c)
 *     GetLastError @ 0x180034EE0 (GetLastError.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180039750 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x180039E08 (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18003A0C0 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18003A130 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x18003A4CC (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x18003F640 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x1800415E4 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18004174C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180041E10 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041F40 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetCurrentThreadId @ 0x1800422B0 (GetCurrentThreadId.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004287C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045008 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegSetKeySecurity @ 0x180065D30 (RegSetKeySecurity.c)
 *     RegDeleteTreeW @ 0x18006C570 (RegDeleteTreeW.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x180075514 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x18007F588 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z @ 0x180084560 (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAP.c)
 *     ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x180086AA8 (-CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK.c)
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z @ 0x180087FB4 (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z.c)
 *     ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z @ 0x1800880F0 (-VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x180088894 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z @ 0x180089140 (-SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z.c)
 *     ?IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z @ 0x180089374 (-IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800893B4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z @ 0x180089440 (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800E25E0 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800E8E2C (--1RegistryKey@Common@@QEAA@XZ.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_32be0c4cfb360722586609531905d77b___::_ThreadFailureCallbackFn__lambda_32be0c4cfb360722586609531905d77b___ @ 0x1800F0C2C (wil--details--ThreadFailureCallbackFn__lambda_32be0c4cfb360722586609531905d77b___--_ThreadFailur.c)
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
  bool v33; // r9
  int v34; // eax
  PVOID v35; // r15
  unsigned int v36; // r12d
  int StringValue; // eax
  unsigned int v38; // r9d
  void *v39; // rdx
  unsigned int v40; // r8d
  _QWORD **v41; // rcx
  _QWORD *v42; // rax
  int v43; // eax
  int v44; // eax
  __int64 v45; // rdx
  __int64 v46; // r9
  int v47; // r13d
  int v48; // eax
  __int64 v49; // rdx
  __int64 v50; // rdx
  unsigned __int64 v51; // r9
  unsigned int v52; // eax
  __int64 v53; // r9
  PSECURITY_DESCRIPTOR v54; // r13
  DWORD LastError; // esi
  char *v56; // rax
  void **v57; // r9
  __int64 v58; // rcx
  int v59; // eax
  unsigned __int64 v60; // r9
  __int64 v61; // rdx
  LSTATUS v62; // eax
  __int64 v63; // rdx
  unsigned __int64 v64; // r9
  __int64 v65; // rdx
  struct _SECURITY_ATTRIBUTES *v66; // [rsp+20h] [rbp-99h]
  int v67; // [rsp+20h] [rbp-99h]
  struct _SECURITY_ATTRIBUTES *const v68; // [rsp+20h] [rbp-99h]
  void **v69; // [rsp+30h] [rbp-89h]
  HKEY v70; // [rsp+40h] [rbp-79h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-71h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+50h] [rbp-69h] BYREF
  HKEY v73; // [rsp+58h] [rbp-61h] BYREF
  HANDLE hObject; // [rsp+60h] [rbp-59h] BYREF
  PVOID P[2]; // [rsp+68h] [rbp-51h] BYREF
  int v76; // [rsp+78h] [rbp-41h]
  struct _GUID *v77; // [rsp+80h] [rbp-39h] BYREF
  LPCWSTR lpSubKey[2]; // [rsp+88h] [rbp-31h] BYREF
  int v79; // [rsp+98h] [rbp-21h]
  _QWORD v80[2]; // [rsp+A0h] [rbp-19h] BYREF
  _QWORD v81[3]; // [rsp+B0h] [rbp-9h] BYREF
  int v82; // [rsp+C8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]
  int v84; // [rsp+128h] [rbp+6Fh] BYREF
  SECURITY_INFORMATION SecurityInformation; // [rsp+130h] [rbp+77h] BYREF
  HKEY v86; // [rsp+138h] [rbp+7Fh] BYREF

  hObject = 0LL;
  EffectiveToken = Common::ImpersonationContext::GetEffectiveToken(&hObject);
  v3 = EffectiveToken;
  if ( EffectiveToken >= 0 )
  {
    v4 = 0LL;
    v70 = 0LL;
    IsAppContainerToken = AppContainerRegistration::IsAppContainerToken(hObject, &v84);
    v3 = IsAppContainerToken;
    if ( IsAppContainerToken < 0 )
    {
      v46 = (unsigned int)IsAppContainerToken;
      v45 = 571LL;
LABEL_65:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v45,
        (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)v46);
LABEL_18:
      Common::GlobalHeap::Free(v4);
      goto LABEL_19;
    }
    v6 = (__int64 *)(a1 + 24);
    if ( v84 )
    {
      AppContainerSidFromToken = AppContainerRegistration::GetAppContainerSidFromToken(
                                   (const struct _GUID *)(*v6 + 8),
                                   hObject,
                                   (void **)&v70);
      v3 = AppContainerSidFromToken;
      if ( AppContainerSidFromToken < 0 )
      {
        v49 = 575LL;
        goto LABEL_80;
      }
      if ( v84 )
      {
LABEL_62:
        v4 = v70;
        v44 = AppContainerRegistration::VerifyChildParentAppContainerRelationship(
                (struct _GUID *)(*v6 + 8),
                **(void *const **)a1,
                (struct wil::CallContextInfo *)v70,
                (int *)&v86);
        v3 = v44;
        if ( v44 < 0 )
        {
          v46 = (unsigned int)v44;
          v45 = 588LL;
        }
        else
        {
          if ( (_DWORD)v86 )
          {
LABEL_7:
            v8 = *(char **)(a1 + 32);
            v9 = (struct _GUID *)(*v6 + 8);
            v73 = 0LL;
            v10 = AppContainerRegistration::OpenMappingsRegistryKey(v9, v4, (struct Common::RegistryKey *)&v73, v8);
            v3 = v10;
            if ( v10 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x251,
                (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                (const char *)(unsigned int)v10);
LABEL_16:
              if ( (unsigned __int64)v73 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                RegCloseKey(v73);
              goto LABEL_18;
            }
            v11 = *(PSID **)a1;
            v79 = 0;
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
              (__int64)&stru_1801C6410,
              v13);
            hKey = 0LL;
            v15 = Common::RegistryKey::OpenSubKey(&v73, lpSubKey[1], 0x2001Fu, &hKey);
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
                       (unsigned int)v66);
LABEL_12:
              if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                RegCloseKey(hKey);
              goto LABEL_14;
            }
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              603LL,
              (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
              (const char *)(unsigned int)v15);
            v86 = 0LL;
            CurrentUserSid = Common::SidHelper::GetCurrentUserSid((void **)&v86);
            v21 = v86;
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
                         (Common::RegistryKey *)&v73,
                         lpSubKey[1],
                         0xF003Fu,
                         v20,
                         v66,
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
                  v50 = 631LL;
                }
                else
                {
                  v28 = RegSetKeySecurity(hKey, SecurityInformation, pSecurityDescriptor);
                  v3 = v28;
                  if ( v28 > 0 )
                    v3 = (unsigned __int16)v28 | 0x80070000;
                  if ( v3 < 0 )
                  {
                    v51 = (unsigned int)v3;
                    v50 = 633LL;
LABEL_91:
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)v50,
                      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                      (const char *)v51);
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
                    v50 = 635LL;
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
                      if ( v84 )
                      {
                        v77 = (struct _GUID *)(*v6 + 8);
                        v32 = 0;
                        v80[0] = off_1801122C0;
                        v80[1] = &v77;
                        *(_OWORD *)P = 0LL;
                        v76 = 0;
                        wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
                          (wil::details::ThreadFailureCallbackHolder *)v81,
                          (struct wil::details::IFailureCallback *)v80,
                          v31);
                        v70 = 0LL;
                        v34 = AppContainerRegistration::OpenAppContainerKey(
                                v77,
                                v4,
                                (struct Common::RegistryKey *)&v70,
                                v33);
                        v3 = v34;
                        if ( v34 < 0 )
                        {
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)0x121,
                            (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                            (const char *)(unsigned int)v34);
                          Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v70);
                          wil::details::ThreadFailureCallbackFn__lambda_32be0c4cfb360722586609531905d77b___::_ThreadFailureCallbackFn__lambda_32be0c4cfb360722586609531905d77b___(v80);
                          v35 = P[1];
                        }
                        else
                        {
                          while ( 1 )
                          {
                            v35 = P[1];
                            if ( P[1] )
                            {
                              v47 = v32 ? v32 - 1 : 0;
                              v36 = v47 + 1;
                            }
                            else
                            {
                              v36 = 0;
                            }
                            StringValue = Common::RegistryKey::GetStringValue(
                                            &v70,
                                            L"Moniker",
                                            v36,
                                            (unsigned int *)&v86,
                                            (unsigned __int16 *)P[1],
                                            0LL);
                            v3 = StringValue;
                            if ( !StringValue && (unsigned int)v86 <= v36 )
                              break;
                            if ( StringValue != -2147024662 && (StringValue || (unsigned int)v86 <= v36) )
                              goto LABEL_39;
                            if ( (unsigned int)v86 > 0x7F )
                            {
                              v63 = 641LL;
LABEL_112:
                              v3 = -2147016669;
                              wil::details::in1diag3::Return_Hr(
                                retaddr,
                                (void *)v63,
                                (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
                                (const char *)0x80072023LL);
LABEL_113:
                              LODWORD(v69) = 127;
                              wil::details::in1diag3::Return_HrMsg(
                                retaddr,
                                (void *)0x123,
                                (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                                (const char *)(unsigned int)v3,
                                (__int64)"Name %ws len %u",
                                L"Moniker",
                                v69);
                              Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v70);
                              wil::details::ThreadFailureCallbackFn__lambda_32be0c4cfb360722586609531905d77b___::_ThreadFailureCallbackFn__lambda_32be0c4cfb360722586609531905d77b___(v80);
                              goto LABEL_50;
                            }
                            v48 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)P, (unsigned int)v86);
                            v3 = v48;
                            if ( v48 < 0 )
                            {
                              wil::details::in1diag3::Return_Hr(
                                retaddr,
                                (void *)0x282,
                                (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
                                (const char *)(unsigned int)v48);
                              goto LABEL_38;
                            }
                            v32 = v76;
                          }
                          if ( (unsigned int)v86 > 0x7F )
                          {
                            v63 = 635LL;
                            goto LABEL_112;
                          }
                          v3 = Common::StringBuffer::SetLength((Common::StringBuffer *)P, (unsigned int)v86);
LABEL_38:
                          v35 = P[1];
LABEL_39:
                          if ( v3 < 0 )
                            goto LABEL_113;
                          if ( (unsigned __int64)v70 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                            RegCloseKey(v70);
                          if ( v82 )
                          {
                            if ( v82 != GetCurrentThreadId() )
                              wil::details::in1diag3::Log_Hr(retaddr, v39, v40, (const char *)0x8007029CLL, v67);
                            v82 = 0;
                            v41 = (_QWORD **)v81[0];
                            while ( 1 )
                            {
                              v42 = *v41;
                              if ( !*v41 )
                                break;
                              if ( v42 == v81 )
                              {
                                *v41 = (_QWORD *)v81[2];
                                break;
                              }
                              v41 = (_QWORD **)(v42 + 2);
                              v81[0] = v42 + 2;
                            }
                          }
                          v3 = 0;
                        }
LABEL_50:
                        if ( v3 < 0 )
                        {
                          v64 = (unsigned int)v3;
                          v65 = 673LL;
                        }
                        else
                        {
                          v43 = Common::RegistryKey::SetStringValue(
                                  (Common::RegistryKey *)&hKey,
                                  L"ParentMoniker",
                                  (const struct Common::COMMON_STRING *)P,
                                  v38);
                          v3 = v43;
                          if ( v43 >= 0 )
                          {
                            if ( v35 )
                              Common::GlobalHeap::Free(v35);
LABEL_54:
                            v26 = 0;
                            v3 = 0;
LABEL_55:
                            if ( pSecurityDescriptor )
                              Common::GlobalHeap::Free(pSecurityDescriptor);
                            if ( v26 )
                              RegDeleteTreeW(v73, lpSubKey[1]);
                            goto LABEL_59;
                          }
                          v64 = (unsigned int)v43;
                          v65 = 675LL;
                        }
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)v65,
                          (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                          (const char *)v64);
                        if ( v35 )
                          Common::GlobalHeap::Free(v35);
                      }
                      else
                      {
                        v52 = StringCchPrintfA(*(char **)(a1 + 32), 260LL, "CreateRACRegKey %ws", L"Children");
                        wil::details::in1diag3::Log_IfFailedMsg(
                          retaddr,
                          (void *)0x283,
                          (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                          (const char *)v52,
                          (__int64)&stru_1801C6410,
                          L"Children");
                        v86 = 0LL;
                        v3 = Common::RegistryKey::CreateSubKey(
                               (Common::RegistryKey *)&hKey,
                               L"Children",
                               0xF003Fu,
                               v53,
                               v68,
                               (struct Common::AutoHandleHKEY *)&v86);
                        if ( v3 >= 0 )
                        {
                          v54 = pSecurityDescriptor;
                          if ( pSecurityDescriptor )
                          {
                            LastError = GetLastError();
                            Common::GlobalHeap::Free(v54);
                            SetLastError_0(LastError);
                          }
                          v56 = *(char **)(a1 + 32);
                          v57 = *(void ***)a1;
                          v58 = *v6;
                          pSecurityDescriptor = 0LL;
                          v59 = AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
                                  (const struct _GUID *)(v58 + 8),
                                  v21,
                                  v4,
                                  *v57,
                                  0xF003Fu,
                                  &SecurityInformation,
                                  &pSecurityDescriptor,
                                  v56);
                          v3 = v59;
                          if ( v59 >= 0 )
                          {
                            v62 = RegSetKeySecurity(v86, SecurityInformation, pSecurityDescriptor);
                            v3 = v62;
                            if ( v62 > 0 )
                              v3 = (unsigned __int16)v62 | 0x80070000;
                            if ( v3 >= 0 )
                            {
                              if ( (unsigned __int64)v86 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                                RegCloseKey(v86);
                              goto LABEL_54;
                            }
                            v60 = (unsigned int)v3;
                            v61 = 663LL;
                          }
                          else
                          {
                            v60 = (unsigned int)v59;
                            v61 = 661LL;
                          }
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)v61,
                            (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                            (const char *)v60);
                        }
                        else
                        {
                          wil::details::in1diag3::Return_HrMsg(
                            retaddr,
                            (void *)0x28B,
                            (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                            (const char *)(unsigned int)v3,
                            (__int64)"Key %ws",
                            L"Children");
                        }
                        if ( (unsigned __int64)v86 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                          RegCloseKey(v86);
                      }
                      v26 = 1;
                      goto LABEL_55;
                    }
                    v50 = 637LL;
                  }
                }
                v51 = (unsigned int)v27;
                goto LABEL_91;
              }
              wil::details::in1diag3::Return_HrMsg(
                retaddr,
                (void *)0x266,
                (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                (const char *)(unsigned int)SubKey,
                (__int64)"Sid %ws",
                (const char *)lpSubKey[1]);
            }
LABEL_59:
            Common::GlobalHeap::Free(v21);
            goto LABEL_12;
          }
          v3 = -2147024809;
          v45 = 589LL;
          v46 = 2147942487LL;
        }
        goto LABEL_65;
      }
    }
    AppContainerSidFromToken = AppContainerRegistration::CheckPolicyChildAppContainer(
                                 (const struct _GUID *)(*v6 + 8),
                                 hObject,
                                 &v84,
                                 (struct _SID **)&v70);
    v3 = AppContainerSidFromToken;
    if ( AppContainerSidFromToken >= 0 )
    {
      if ( !v84 )
      {
        v4 = v70;
        goto LABEL_7;
      }
      goto LABEL_62;
    }
    v49 = 580LL;
LABEL_80:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v49,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)AppContainerSidFromToken);
    v4 = v70;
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
