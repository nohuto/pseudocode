/*
 * XREFs of ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005F028
 * Callers:
 *     AppXPreCreationExtension @ 0x18005DD10 (AppXPreCreationExtension.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFAC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020358 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180020384 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180022EF4 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     GetPackageStatus @ 0x180023D30 (GetPackageStatus.c)
 *     OpenProcessToken @ 0x180025100 (OpenProcessToken.c)
 *     CloseHandle @ 0x18002DEA0 (CloseHandle.c)
 *     RegCloseKey @ 0x180033D90 (RegCloseKey.c)
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x1800370AC (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     LocalFree @ 0x1800370F0 (LocalFree.c)
 *     GetLastError @ 0x180043F20 (GetLastError.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005DEF4 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x18005E41C (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     EqualSid @ 0x18005F840 (EqualSid.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AllowFullTrustUWP@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18005F884 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AllowFullTrustUWP@@@wil@@CAX_NW4Repo.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DeployCentennialAppsOnWCOSWithVAILProxy@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18005FC0C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DeployCentennialAppsOnWCOSWithVAILPr.c)
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z @ 0x1800601EC (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18006049C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ??4?$AutoPtr@U_SID@@$1??$AutoPtrDeallocate@U_SID@@@Common@@YAXPEAU1@@Z@Common@@QEAAPEAU_SID@@PEAU2@@Z @ 0x180060638 (--4-$AutoPtr@U_SID@@$1--$AutoPtrDeallocate@U_SID@@@Common@@YAXPEAU1@@Z@Common@@QEAAPEAU_SID@@PEA.c)
 *     ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z @ 0x180060798 (-GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180089D00 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 */

__int64 __fastcall CreateProcessExtensions::PreCreationExtension(
        HANDLE TokenHandle,
        struct Common::COMMON_STRING *a2,
        struct _SECURITY_CAPABILITIES *a3,
        struct CreateProcessExtensions::ErrorContext *a4,
        struct _APPX_PROCESS_CONTEXT **a5)
{
  ARI::Internal *v5; // r14
  HANDLE v6; // rax
  int EffectivePackageMoniker; // eax
  int v10; // r13d
  int v11; // r14d
  PSID *v12; // r15
  void *v13; // rsi
  PVOID *v14; // rdi
  void *v15; // r13
  void *v16; // r12
  __int64 v17; // rdx
  _QWORD *v18; // rbx
  int v19; // eax
  int PackageInformationForCreateProcess; // eax
  int v21; // eax
  unsigned int *v22; // r8
  ReservedForLocalUse *v23; // r10
  void *v24; // rcx
  int v25; // eax
  bool v26; // zf
  PSID *v27; // r13
  struct CreateProcessExtensions::ErrorContext *v28; // r13
  __int16 v29; // ax
  ARI::Internal *v30; // rcx
  unsigned int PackageStatus; // eax
  NTSTATUS v32; // r13d
  void *v33; // rcx
  ULONG v34; // eax
  ULONG v35; // r13d
  void *v36; // rcx
  void *v37; // rdx
  __int64 v38; // r13
  _QWORD *v39; // rax
  bool v40; // al
  const unsigned __int16 *v41; // r8
  const wchar_t *v42; // rdx
  ARI::CreateProcessExtensions *v43; // rcx
  struct CreateProcessExtensions::ErrorContext *v44; // rax
  int ContextForChildProcess; // eax
  struct _APPX_PROCESS_CONTEXT **v46; // rax
  __int64 v47; // r13
  PVOID v48; // rcx
  HKEY v49; // rcx
  unsigned int v51; // eax
  PSID *v52; // rax
  signed int LastError; // eax
  __int64 v54; // rdx
  void *v55; // rcx
  void **ReturnLength; // [rsp+20h] [rbp-E0h]
  void **v57; // [rsp+30h] [rbp-D0h]
  bool v58; // [rsp+60h] [rbp-A0h]
  int v59; // [rsp+64h] [rbp-9Ch]
  void **v60; // [rsp+68h] [rbp-98h] BYREF
  void **v61; // [rsp+70h] [rbp-90h] BYREF
  PVOID P; // [rsp+78h] [rbp-88h] BYREF
  __int64 v63; // [rsp+80h] [rbp-80h] BYREF
  int v64; // [rsp+88h] [rbp-78h]
  unsigned int v65; // [rsp+8Ch] [rbp-74h] BYREF
  int v66; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v67; // [rsp+94h] [rbp-6Ch]
  unsigned __int16 *v68; // [rsp+98h] [rbp-68h]
  HLOCAL v69; // [rsp+A0h] [rbp-60h] BYREF
  HLOCAL hMem; // [rsp+A8h] [rbp-58h]
  HANDLE TokenHandlea; // [rsp+B0h] [rbp-50h]
  PVOID v72; // [rsp+B8h] [rbp-48h] BYREF
  HLOCAL v73; // [rsp+C0h] [rbp-40h] BYREF
  ULONG v74; // [rsp+C8h] [rbp-38h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+CCh] [rbp-34h] BYREF
  char SystemInformation[4]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v77; // [rsp+D4h] [rbp-2Ch]
  int v78; // [rsp+D8h] [rbp-28h] BYREF
  void *v79; // [rsp+E0h] [rbp-20h]
  ARI::Internal *v80; // [rsp+E8h] [rbp-18h]
  int v81[2]; // [rsp+F0h] [rbp-10h]
  HANDLE hObject; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v83; // [rsp+100h] [rbp+0h] BYREF
  ARI::Internal *v84; // [rsp+108h] [rbp+8h]
  int v85; // [rsp+110h] [rbp+10h]
  void *v86; // [rsp+118h] [rbp+18h] BYREF
  PVOID v87; // [rsp+120h] [rbp+20h] BYREF
  void *v88; // [rsp+128h] [rbp+28h] BYREF
  PSID *v89; // [rsp+130h] [rbp+30h]
  struct CreateProcessExtensions::ErrorContext *v90; // [rsp+138h] [rbp+38h]
  PSID Sid; // [rsp+140h] [rbp+40h]
  ULONG v92; // [rsp+148h] [rbp+48h] BYREF
  struct _APPX_PROCESS_CONTEXT **v93; // [rsp+150h] [rbp+50h]
  int v94; // [rsp+158h] [rbp+58h] BYREF
  void *v95; // [rsp+160h] [rbp+60h]
  _UNICODE_STRING UnicodeString; // [rsp+168h] [rbp+68h] BYREF
  __int64 v97; // [rsp+178h] [rbp+78h] BYREF
  __int64 v98; // [rsp+180h] [rbp+80h] BYREF
  PVOID v99; // [rsp+188h] [rbp+88h]
  int v100; // [rsp+190h] [rbp+90h]
  _BYTE CapabilitySid[80]; // [rsp+1A0h] [rbp+A0h] BYREF
  char CapabilityGroupSid[80]; // [rsp+1F0h] [rbp+F0h] BYREF
  PSID TokenInformation[10]; // [rsp+240h] [rbp+140h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  v5 = 0LL;
  TokenHandlea = TokenHandle;
  v6 = TokenHandle;
  v90 = a4;
  v93 = a5;
  v83 = 0LL;
  v84 = 0LL;
  v85 = 0;
  v98 = 0LL;
  v99 = 0LL;
  v100 = 0;
  v63 = 0LL;
  hObject = 0LL;
  *((_DWORD *)a4 + 1) = 200;
  if ( TokenHandle )
  {
LABEL_2:
    EffectivePackageMoniker = VerifyParametersAndGetEffectivePackageMoniker(
                                v6,
                                (unsigned int *)a2,
                                (__int64)a3,
                                (__int64)&v83,
                                (Common::StringBuffer *)&v98,
                                &v63,
                                (_DWORD *)&v63 + 1,
                                &v97);
    v10 = EffectivePackageMoniker;
    if ( EffectivePackageMoniker < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x371,
        (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
        (const char *)(unsigned int)EffectivePackageMoniker);
    }
    else
    {
      v11 = v63;
      wil::Feature<__WilFeatureTraits_Feature_AllowFullTrustUWP>::ReportUsageToService();
      if ( (_DWORD)v83 )
      {
        P = 0LL;
        Sid = 0LL;
        v94 = 0;
        v79 = 0LL;
        v12 = 0LL;
        v95 = 0LL;
        v13 = 0LL;
        v72 = 0LL;
        v14 = 0LL;
        v59 = 0;
        v66 = 0;
        v65 = 0;
        v73 = 0LL;
        v60 = 0LL;
        v69 = 0LL;
        hMem = 0LL;
        v61 = 0LL;
        v64 = 0;
        v86 = 0LL;
        Common::GlobalHeap::Alloc(0x68uLL, &v86);
        v15 = v86;
        *(_QWORD *)v81 = v86;
        if ( v86 )
        {
          memset_0(v86, 0, 0x68uLL);
        }
        else
        {
          v15 = 0LL;
          *(_QWORD *)v81 = 0LL;
        }
        v16 = v15;
        if ( !v15 )
        {
          v5 = v84;
          v10 = -2147024882;
          goto LABEL_62;
        }
        v87 = 0LL;
        Common::GlobalHeap::Alloc(0x18uLL, &v87);
        v18 = v87;
        if ( v87 )
        {
          *(_QWORD *)v87 = 0LL;
          v18[1] = 0LL;
          v18[2] = 0LL;
        }
        if ( v18 )
        {
          v19 = AppXMiniRepository::Open(TokenHandlea, v17, (struct AppXMiniRepository **)&v72);
          v10 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x3A0,
              (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
              (const char *)(unsigned int)v19);
            v14 = (PVOID *)v72;
          }
          else
          {
            v14 = (PVOID *)v72;
            LODWORD(v68) = HIDWORD(v63);
            if ( HIDWORD(v63) )
              goto LABEL_15;
            PackageInformationForCreateProcess = AppXMiniRepository::GetPackageInformationForCreateProcess(
                                                   (AppXMiniRepository *)v72,
                                                   (const struct Common::COMMON_STRING *)&v83,
                                                   (struct Common::COMMON_STRING *)&v94,
                                                   (void **)v18,
                                                   &v65,
                                                   (int *)&v61 + 1,
                                                   (struct _SID_AND_ATTRIBUTES **)v18 + 1,
                                                   (unsigned int *)v18 + 4);
            v10 = PackageInformationForCreateProcess;
            if ( PackageInformationForCreateProcess < 0 )
            {
              v54 = 942LL;
            }
            else
            {
              PackageInformationForCreateProcess = AppXMiniRepository::GetDevelopmentMode(
                                                     (AppXMiniRepository *)v14,
                                                     (const struct Common::COMMON_STRING *)&v83,
                                                     &v66);
              v10 = PackageInformationForCreateProcess;
              if ( PackageInformationForCreateProcess >= 0 )
              {
                v79 = v95;
                v59 = HIDWORD(v61);
LABEL_15:
                wil::Feature<__WilFeatureTraits_Feature_DeployCentennialAppsOnWCOSWithVAILProxy>::ReportUsageToService();
                v57 = (void **)&v61;
                ReturnLength = (void **)((char *)&v60 + 4);
                v80 = v84;
                v21 = QueryApplicationCapabilitiesEx(v84, &v73, &v60, &v69);
                v10 = v21;
                if ( v21 != -2147024444 )
                {
                  if ( v21 < 0 )
                    goto LABEL_115;
                  v23 = (ReservedForLocalUse *)(v18 + 1);
                  v24 = (void *)v18[1];
                  if ( v24 )
                  {
                    Common::GlobalHeap::Free(v24);
                    v23 = (ReservedForLocalUse *)(v18 + 1);
                    v18[1] = 0LL;
                  }
                  v25 = v59;
                  if ( v64 == 2 )
                    v25 = 1;
                  v26 = (_DWORD)v60 + HIDWORD(v60) + (_DWORD)v61 == 0;
                  *((_DWORD *)v18 + 4) = (_DWORD)v60 + HIDWORD(v60) + (_DWORD)v61;
                  v59 = v25;
                  HIDWORD(v61) = v25;
                  if ( !v26 )
                  {
                    LODWORD(v57) = (_DWORD)v61;
                    LODWORD(ReturnLength) = HIDWORD(v60);
                    v10 = ReservedForLocalUse::ReallocateCapabilityArray(
                            v23,
                            (struct _SID_AND_ATTRIBUTES **)v73,
                            (void **)(unsigned int)v60,
                            (unsigned int)v69,
                            ReturnLength,
                            (unsigned int)hMem,
                            v57,
                            0);
                    ReservedForLocalUse::FreeSidsInSidArray((HLOCAL *)v73, (void **)(unsigned int)v60);
                    ReservedForLocalUse::FreeSidsInSidArray((HLOCAL *)v69, (void **)HIDWORD(v60));
                    ReservedForLocalUse::FreeSidsInSidArray((HLOCAL *)hMem, (void **)(unsigned int)v61);
                  }
                  if ( v10 < 0 )
                  {
                    v55 = (void *)v18[1];
                    if ( v55 )
                      Common::GlobalHeap::Free(v55);
                    if ( *v18 )
                      Common::GlobalHeap::Free((PVOID)*v18);
                    goto LABEL_115;
                  }
                }
                if ( !(_DWORD)v68 )
                {
                  v13 = v79;
                  if ( v79 )
                    Common::GlobalHeap::Free(0LL);
                  Common::AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>::operator=(&P, *v18);
                  v27 = (PSID *)v18[1];
                  if ( v27 )
                  {
                    Common::GlobalHeap::Free(0LL);
                    v12 = v27;
                  }
                }
                v28 = v90;
                v29 = v65;
                *((_DWORD *)v90 + 1) = 300;
                if ( (v29 & 0x20) == 0 )
                {
                  if ( (v29 & 0x800) != 0 )
                    goto LABEL_109;
                  if ( (v29 & 0x307) != 0 )
                    goto LABEL_110;
                  if ( (v29 & 0x98) != 0 )
                    goto LABEL_111;
                  v30 = v80;
                  *((_DWORD *)v28 + 1) = 400;
                  PackageStatus = GetPackageStatus(v30, (const unsigned __int16 *)&v78, v22);
                  if ( PackageStatus )
                  {
                    v10 = wil::details::in1diag3::Return_Win32(
                            retaddr,
                            (void *)0x466,
                            (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                            (const char *)PackageStatus,
                            (unsigned int)ReturnLength);
                    goto LABEL_115;
                  }
                  if ( (v78 & 0x80000) == 0 )
                  {
                    if ( (v78 & 0x400000) == 0 )
                    {
                      if ( (v78 & 0x347) == 0 )
                      {
                        if ( (v78 & 0x98) == 0 )
                        {
                          *((_DWORD *)v28 + 1) = 500;
                          if ( v11 != 1 )
                            goto LABEL_45;
                          v74 = 76;
                          v32 = NtQueryInformationToken(
                                  TokenHandlea,
                                  TokenAppContainerSid,
                                  TokenInformation,
                                  0x4Cu,
                                  &v74);
                          if ( v32 < 0
                            || (v32 = RtlGetAppContainerSidType(TokenInformation[0], &AppContainerSidType), v32 < 0) )
                          {
LABEL_114:
                            v10 = v32 | 0x10000000;
                            goto LABEL_115;
                          }
                          v33 = (void *)*v18;
                          if ( AppContainerSidType != ChildAppContainerSidType )
                          {
                            if ( RtlEqualSid(v33, TokenInformation[0]) )
                            {
LABEL_45:
                              v38 = *(_QWORD *)v81;
                              *(_BYTE *)(*(_QWORD *)v81 + 88LL) &= ~1u;
                              v58 = !v59
                                 && *v18
                                 && v12
                                 && (!v66
                                  || NtQuerySystemInformation(
                                       SystemSecurityModelInformation,
                                       SystemInformation,
                                       4u,
                                       &v92) < 0
                                  || (SystemInformation[0] & 2) == 0);
                              wil::Feature<__WilFeatureTraits_Feature_AllowFullTrustUWP>::ReportUsageToService();
                              if ( v58 )
                              {
                                *(_DWORD *)&UnicodeString.Length = 1703960;
                                UnicodeString.Buffer = L"protectedApp";
                                if ( RtlDeriveCapabilitySidsFromName(&UnicodeString, CapabilityGroupSid, CapabilitySid) >= 0 )
                                {
                                  v51 = *((_DWORD *)v18 + 4);
                                  v67 = 0;
                                  v77 = v51;
                                  if ( v51 )
                                  {
                                    v52 = v12;
                                    v89 = v12;
                                    while ( !EqualSid(*v52, CapabilitySid) )
                                    {
                                      v52 = v89 + 2;
                                      ++v67;
                                      v89 += 2;
                                      if ( v67 >= v77 )
                                        goto LABEL_50;
                                    }
                                    *(_BYTE *)(v38 + 88) |= 1u;
                                  }
                                }
                              }
LABEL_50:
                              if ( v59 )
                              {
                                v39 = 0LL;
                              }
                              else
                              {
                                wil::Feature<__WilFeatureTraits_Feature_AllowFullTrustUWP>::ReportUsageToService();
                                v39 = v18;
                              }
                              *(_QWORD *)(v38 + 8) = v39;
                              if ( v11 == 3 )
                              {
                                *(_QWORD *)(v38 + 24) = 0LL;
                                Common::GlobalHeap::Free(v13);
                                v13 = 0LL;
                              }
                              else
                              {
                                *(_QWORD *)(v38 + 24) = v79;
                              }
                              v40 = v59 || v11 == 3;
                              *(_BYTE *)v38 = v40;
                              wil::Feature<__WilFeatureTraits_Feature_AllowFullTrustUWP>::ReportUsageToService();
                              v41 = (const unsigned __int16 *)(unsigned int)v68;
                              v26 = v11 == 2;
                              v5 = v80;
                              v42 = (const wchar_t *)v99;
                              v43 = (ARI::CreateProcessExtensions *)TokenHandlea;
                              *(_BYTE *)(v38 + 1) = v26;
                              v44 = v90;
                              *(_QWORD *)(v38 + 32) = v5;
                              *((_DWORD *)v44 + 1) = 600;
                              ContextForChildProcess = ARI::CreateProcessExtensions::LoadContextForChildProcess(
                                                         v43,
                                                         v42,
                                                         v41,
                                                         v38);
                              v10 = ContextForChildProcess;
                              if ( ContextForChildProcess < 0 )
                              {
                                wil::details::in1diag3::_Log_Hr(
                                  retaddr,
                                  (void *)0x505,
                                  (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                                  (const char *)(unsigned int)ContextForChildProcess);
                              }
                              else
                              {
                                v46 = v93;
                                v16 = 0LL;
                                v47 = *(_QWORD *)v81;
                                *v93 = *(struct _APPX_PROCESS_CONTEXT **)v81;
                                _InterlockedAdd((volatile signed __int32 *)(v47 + 56), 1u);
                                if ( *((_QWORD *)*v46 + 1) )
                                {
                                  P = 0LL;
                                  v12 = 0LL;
                                  v18 = 0LL;
                                }
                                v14 = (PVOID *)v72;
                                v13 = 0LL;
                                v5 = 0LL;
                                v10 = 0;
                              }
                              goto LABEL_61;
                            }
                            v10 = -2147024809;
                            goto LABEL_115;
                          }
                          if ( RtlIsParentOfChildAppContainer(v33, TokenInformation[0]) )
                          {
                            *((_DWORD *)v18 + 4) = 0;
                            v18[1] = 0LL;
                            Common::GlobalHeap::Free(v12);
                            v12 = 0LL;
                            v34 = RtlLengthSid(TokenInformation[0]);
                            v88 = 0LL;
                            v35 = v34;
                            Common::GlobalHeap::Alloc(v34, &v88);
                            v36 = v88;
                            *v18 = v88;
                            if ( v36 )
                            {
                              Common::GlobalHeap::Free(P);
                              v37 = (void *)*v18;
                              P = 0LL;
                              Common::AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>::operator=(&P, v37);
                              v32 = RtlCopySid(v35, (PSID)*v18, TokenInformation[0]);
                              if ( v32 >= 0 )
                                goto LABEL_45;
                              goto LABEL_114;
                            }
                            v10 = -2147024882;
                          }
                          else
                          {
                            v10 = -2147418113;
                          }
LABEL_115:
                          v5 = v80;
                          goto LABEL_61;
                        }
LABEL_111:
                        v10 = -2147009190;
                        goto LABEL_115;
                      }
LABEL_110:
                      v10 = -2147009284;
                      goto LABEL_115;
                    }
LABEL_109:
                    v10 = -2147009265;
                    goto LABEL_115;
                  }
                }
                v10 = -2147009280;
                goto LABEL_115;
              }
              v54 = 946LL;
            }
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)v54,
              (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
              (const char *)(unsigned int)PackageInformationForCreateProcess);
          }
        }
        else
        {
          v10 = -2147024882;
        }
        v5 = v84;
LABEL_61:
        Common::GlobalHeap::Free(v18);
LABEL_62:
        Common::GlobalHeap::Free(v16);
        LocalFree(hMem);
        LocalFree(v69);
        LocalFree(v73);
        if ( v14 )
        {
          Common::GlobalHeap::Free(v14[1]);
          v48 = v14[3];
          v14[1] = 0LL;
          Common::GlobalHeap::Free(v48);
          v49 = (HKEY)*v14;
          v14[3] = 0LL;
          *((_DWORD *)v14 + 4) = 0;
          if ( (unsigned __int64)v49 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(v49);
          Common::GlobalHeap::Free(v14);
        }
        Common::GlobalHeap::Free(v13);
        Common::GlobalHeap::Free(v12);
        if ( Sid )
          RtlFreeSid(Sid);
        Common::GlobalHeap::Free(P);
        goto LABEL_69;
      }
      *a5 = 0LL;
      v10 = 0;
    }
    v5 = v84;
    goto LABEL_69;
  }
  if ( OpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xBu, &hObject) )
  {
    v6 = hObject;
    TokenHandlea = hObject;
    goto LABEL_2;
  }
  LastError = GetLastError();
  v10 = LastError;
  if ( LastError > 0 )
    v10 = (unsigned __int16)LastError | 0x80070000;
LABEL_69:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  if ( v99 )
    Common::GlobalHeap::Free(v99);
  if ( v5 )
    Common::GlobalHeap::Free(v5);
  return (unsigned int)v10;
}
