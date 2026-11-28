/*
 * XREFs of ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180022ED0
 * Callers:
 *     AppXPreCreationExtension @ 0x180043BE0 (AppXPreCreationExtension.c)
 * Callees:
 *     ??4?$AutoPtr@U_SID@@$1??$AutoPtrDeallocate@U_SID@@@Common@@YAXPEAU1@@Z@Common@@QEAAPEAU_SID@@PEAU2@@Z @ 0x180023500 (--4-$AutoPtr@U_SID@@$1--$AutoPtrDeallocate@U_SID@@@Common@@YAXPEAU1@@Z@Common@@QEAAPEAU_SID@@PEA.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800235D8 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z @ 0x180023E54 (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800240D8 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVStringBuffer@3@PEAH4@Z @ 0x180024D6C (-VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING.c)
 *     GetPackageStatus @ 0x180025380 (GetPackageStatus.c)
 *     OpenProcessToken @ 0x180027830 (OpenProcessToken.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     CloseHandle @ 0x180034F30 (CloseHandle.c)
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x1800376EC (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     LocalFree @ 0x1800377F0 (LocalFree.c)
 *     GetLastError @ 0x18003A280 (GetLastError.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18003E9C4 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18003EBD0 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z @ 0x18003EF98 (-GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z.c)
 *     EqualSid @ 0x18005C840 (EqualSid.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18006F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 */

__int64 __fastcall CreateProcessExtensions::PreCreationExtension(
        void *a1,
        struct Common::COMMON_STRING *a2,
        struct _SECURITY_CAPABILITIES *a3,
        struct CreateProcessExtensions::ErrorContext *a4,
        struct _APPX_PROCESS_CONTEXT **a5)
{
  void *v5; // r13
  HANDLE v8; // rax
  int EffectivePackageMoniker; // eax
  int v10; // r15d
  char *v11; // r12
  PVOID v12; // rbx
  PVOID *v13; // rsi
  volatile signed __int32 *v14; // r13
  volatile signed __int32 *v15; // r14
  _QWORD *v16; // rdi
  int v17; // eax
  int PackageInformationForCreateProcess; // eax
  int v19; // eax
  ReservedForLocalUse *v20; // r10
  void *v21; // rcx
  int v22; // r8d
  unsigned int v23; // r8d
  int v24; // r9d
  unsigned int v25; // r8d
  int v26; // r9d
  unsigned int v27; // r8d
  int v28; // r9d
  bool v29; // zf
  struct CreateProcessExtensions::ErrorContext *v30; // rcx
  __int16 v31; // ax
  void *v32; // r15
  unsigned int PackageStatus; // eax
  struct _APPX_PROCESS_CONTEXT *v34; // r8
  _QWORD *v35; // rax
  bool v36; // al
  ARI::CreateProcessExtensions *v37; // rcx
  struct CreateProcessExtensions::ErrorContext *v38; // rax
  int ContextForChildProcess; // eax
  struct _APPX_PROCESS_CONTEXT **v40; // rax
  PVOID v41; // rcx
  HKEY v42; // rcx
  NTSTATUS v44; // r15d
  void *v45; // rcx
  unsigned __int64 v46; // r15
  void *v47; // rcx
  void *v48; // rdx
  signed int LastError; // eax
  __int64 v50; // rdx
  void *v51; // rcx
  PSID *v52; // rax
  int ReturnLength; // [rsp+20h] [rbp-E0h]
  void **ReturnLengtha; // [rsp+20h] [rbp-E0h]
  void **v55; // [rsp+30h] [rbp-D0h]
  void **v56; // [rsp+60h] [rbp-A0h] BYREF
  void **v57; // [rsp+68h] [rbp-98h] BYREF
  int v58; // [rsp+70h] [rbp-90h]
  PVOID v59; // [rsp+78h] [rbp-88h] BYREF
  DWORD pulDeviceFamily; // [rsp+80h] [rbp-80h] BYREF
  int v61; // [rsp+84h] [rbp-7Ch]
  unsigned int v62; // [rsp+88h] [rbp-78h] BYREF
  int v63; // [rsp+8Ch] [rbp-74h] BYREF
  int v64; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v65; // [rsp+94h] [rbp-6Ch]
  int v66; // [rsp+98h] [rbp-68h] BYREF
  void *v67; // [rsp+A0h] [rbp-60h]
  PVOID v68; // [rsp+A8h] [rbp-58h] BYREF
  HLOCAL hMem; // [rsp+B0h] [rbp-50h]
  HLOCAL v70; // [rsp+B8h] [rbp-48h] BYREF
  HLOCAL v71; // [rsp+C0h] [rbp-40h] BYREF
  HANDLE TokenHandle; // [rsp+C8h] [rbp-38h]
  int v73; // [rsp+D0h] [rbp-30h] BYREF
  ULONG v74; // [rsp+D4h] [rbp-2Ch] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v76; // [rsp+DCh] [rbp-24h]
  struct CreateProcessExtensions::ErrorContext *v77; // [rsp+E0h] [rbp-20h]
  HANDLE hObject; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v79; // [rsp+F0h] [rbp-10h] BYREF
  void *v80; // [rsp+F8h] [rbp-8h]
  int v81; // [rsp+100h] [rbp+0h]
  void *v82; // [rsp+108h] [rbp+8h] BYREF
  PVOID P; // [rsp+110h] [rbp+10h] BYREF
  void *v84; // [rsp+118h] [rbp+18h] BYREF
  char *v85; // [rsp+120h] [rbp+20h]
  struct _APPX_PROCESS_CONTEXT **v86; // [rsp+128h] [rbp+28h]
  _UNICODE_STRING UnicodeString; // [rsp+130h] [rbp+30h] BYREF
  char v88[8]; // [rsp+140h] [rbp+40h] BYREF
  PVOID v89; // [rsp+148h] [rbp+48h]
  _BYTE CapabilitySid[80]; // [rsp+150h] [rbp+50h] BYREF
  char CapabilityGroupSid[80]; // [rsp+1A0h] [rbp+A0h] BYREF
  PSID TokenInformation[10]; // [rsp+1F0h] [rbp+F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v5 = 0LL;
  v77 = a4;
  TokenHandle = a1;
  v86 = a5;
  v79 = 0LL;
  v8 = a1;
  v80 = 0LL;
  v81 = 0;
  hObject = 0LL;
  *((_DWORD *)a4 + 1) = 200;
  if ( a1 )
  {
LABEL_2:
    EffectivePackageMoniker = CreateProcessExtensions::VerifyParametersAndGetEffectivePackageMoniker(
                                v8,
                                a2,
                                a3,
                                (struct Common::StringBuffer *)&v79,
                                &v73,
                                &v66);
    v10 = EffectivePackageMoniker;
    if ( EffectivePackageMoniker < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x232,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
        (const char *)(unsigned int)EffectivePackageMoniker,
        ReturnLength);
    }
    else
    {
      if ( (_DWORD)v79 )
      {
        v59 = 0LL;
        v68 = 0LL;
        v11 = 0LL;
        v64 = 0;
        v12 = 0LL;
        v62 = 0;
        v13 = 0LL;
        v71 = 0LL;
        v56 = 0LL;
        v70 = 0LL;
        hMem = 0LL;
        v57 = 0LL;
        v61 = 0;
        v82 = 0LL;
        Common::GlobalHeap::Alloc(0x60uLL, &v82);
        v14 = (volatile signed __int32 *)v82;
        if ( v82 )
          memset_0(v82, 0, 0x60uLL);
        else
          v14 = 0LL;
        v15 = v14;
        if ( !v14 )
        {
          v5 = v80;
          v10 = -2147024882;
          goto LABEL_50;
        }
        P = 0LL;
        Common::GlobalHeap::Alloc(0x18uLL, &P);
        v16 = P;
        if ( P )
        {
          *(_QWORD *)P = 0LL;
          v16[1] = 0LL;
          v16[2] = 0LL;
        }
        else
        {
          v16 = 0LL;
        }
        if ( v16 )
        {
          v17 = AppXMiniRepository::Open(TokenHandle, 0, (struct AppXMiniRepository **)&v68);
          v10 = v17;
          if ( v17 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x256,
              (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
              (const char *)(unsigned int)v17,
              ReturnLength);
            v13 = (PVOID *)v68;
          }
          else
          {
            v13 = (PVOID *)v68;
            PackageInformationForCreateProcess = AppXMiniRepository::GetPackageInformationForCreateProcess(
                                                   (AppXMiniRepository *)v68,
                                                   (const struct Common::COMMON_STRING *)&v79,
                                                   (struct Common::COMMON_STRING *)v88,
                                                   (void **)v16,
                                                   &v62,
                                                   (int *)&v57 + 1,
                                                   (struct _SID_AND_ATTRIBUTES **)v16 + 1,
                                                   (unsigned int *)v16 + 4);
            v10 = PackageInformationForCreateProcess;
            if ( PackageInformationForCreateProcess < 0 )
            {
              v50 = 606LL;
            }
            else
            {
              PackageInformationForCreateProcess = AppXMiniRepository::GetDevelopmentMode(
                                                     (AppXMiniRepository *)v13,
                                                     (const struct Common::COMMON_STRING *)&v79,
                                                     &v64);
              v10 = PackageInformationForCreateProcess;
              if ( PackageInformationForCreateProcess >= 0 )
              {
                pulDeviceFamily = 0;
                RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
                v67 = v80;
                if ( pulDeviceFamily == 4
                  || (v55 = (void **)&v57,
                      ReturnLengtha = (void **)((char *)&v56 + 4),
                      v19 = QueryApplicationCapabilitiesEx(v80, &v71, &v56, &v70),
                      v10 = v19,
                      v19 == -2147024444) )
                {
                  v58 = HIDWORD(v57);
                }
                else
                {
                  if ( v19 < 0 )
                    goto LABEL_111;
                  v20 = (ReservedForLocalUse *)(v16 + 1);
                  v21 = (void *)v16[1];
                  if ( v21 )
                  {
                    Common::GlobalHeap::Free(v21);
                    v20 = (ReservedForLocalUse *)(v16 + 1);
                    v16[1] = 0LL;
                  }
                  v22 = HIDWORD(v57);
                  if ( v61 == 2 )
                    v22 = 1;
                  v29 = (_DWORD)v56 + HIDWORD(v56) + (_DWORD)v57 == 0;
                  *((_DWORD *)v16 + 4) = (_DWORD)v56 + HIDWORD(v56) + (_DWORD)v57;
                  v58 = v22;
                  HIDWORD(v57) = v22;
                  if ( !v29 )
                  {
                    LODWORD(v55) = (_DWORD)v57;
                    LODWORD(ReturnLengtha) = HIDWORD(v56);
                    v10 = ReservedForLocalUse::ReallocateCapabilityArray(
                            v20,
                            (struct _SID_AND_ATTRIBUTES **)v71,
                            (void **)(unsigned int)v56,
                            (unsigned int)v70,
                            ReturnLengtha,
                            (unsigned int)hMem,
                            v55,
                            0);
                    ReservedForLocalUse::FreeSidsInSidArray(
                      (ReservedForLocalUse *)v71,
                      (void **)(unsigned int)v56,
                      v23,
                      v24);
                    ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)v70, (void **)HIDWORD(v56), v25, v26);
                    ReservedForLocalUse::FreeSidsInSidArray(
                      (ReservedForLocalUse *)hMem,
                      (void **)(unsigned int)v57,
                      v27,
                      v28);
                  }
                  if ( v10 < 0 )
                  {
                    v51 = (void *)v16[1];
                    if ( v51 )
                      Common::GlobalHeap::Free(v51);
                    if ( *v16 )
                      Common::GlobalHeap::Free((PVOID)*v16);
                    goto LABEL_111;
                  }
                }
                v12 = v89;
                if ( v89 )
                  Common::GlobalHeap::Free(0LL);
                Common::AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>::operator=(&v59, *v16);
                v11 = (char *)v16[1];
                v29 = v11 == 0LL;
                if ( v11 )
                {
                  Common::GlobalHeap::Free(0LL);
                  v29 = v11 == 0LL;
                }
                v30 = v77;
                if ( v29 )
                  v11 = 0LL;
                v31 = v62;
                *((_DWORD *)v77 + 1) = 300;
                if ( (v31 & 0x20) != 0 )
                {
                  v10 = -2147009280;
                  goto LABEL_111;
                }
                if ( (v31 & 0x800) != 0 )
                {
                  v10 = -2147009265;
                  goto LABEL_111;
                }
                if ( (v31 & 0x307) == 0 )
                {
                  if ( (v31 & 0x98) != 0 )
                    goto LABEL_93;
                  v32 = v67;
                  *((_DWORD *)v30 + 1) = 400;
                  PackageStatus = GetPackageStatus(v32, &v63);
                  if ( PackageStatus )
                  {
                    v10 = wil::details::in1diag3::Return_Win32(
                            retaddr,
                            (void *)0x2E1,
                            (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                            (const char *)PackageStatus,
                            (unsigned int)ReturnLengtha);
                    goto LABEL_111;
                  }
                  if ( (v63 & 0x347) == 0 )
                  {
                    if ( (v63 & 0x98) == 0 )
                    {
                      *((_DWORD *)v77 + 1) = 500;
                      if ( !v73 )
                        goto LABEL_37;
                      v74 = 76;
                      v44 = NtQueryInformationToken(TokenHandle, TokenAppContainerSid, TokenInformation, 0x4Cu, &v74);
                      if ( v44 >= 0 )
                      {
                        v44 = RtlGetAppContainerSidType(TokenInformation[0], &AppContainerSidType);
                        if ( v44 >= 0 )
                        {
                          v45 = (void *)*v16;
                          if ( AppContainerSidType != ChildAppContainerSidType )
                          {
                            if ( !RtlEqualSid(v45, TokenInformation[0]) )
                            {
                              v10 = -2147024809;
                              goto LABEL_111;
                            }
                            goto LABEL_66;
                          }
                          if ( !RtlIsParentOfChildAppContainer(v45, TokenInformation[0]) )
                          {
                            v10 = -2147418113;
                            goto LABEL_111;
                          }
                          *((_DWORD *)v16 + 4) = 0;
                          v16[1] = 0LL;
                          Common::GlobalHeap::Free(v11);
                          v11 = 0LL;
                          v46 = RtlLengthSid(TokenInformation[0]);
                          v84 = 0LL;
                          Common::GlobalHeap::Alloc(v46, &v84);
                          v47 = v84;
                          *v16 = v84;
                          if ( !v47 )
                          {
                            v10 = -2147024882;
                            goto LABEL_111;
                          }
                          Common::GlobalHeap::Free(v59);
                          v48 = (void *)*v16;
                          v59 = 0LL;
                          Common::AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>::operator=(&v59, v48);
                          v44 = RtlCopySid(v46, (PSID)*v16, TokenInformation[0]);
                          if ( v44 >= 0 )
                          {
LABEL_66:
                            v32 = v67;
LABEL_37:
                            *((_BYTE *)v14 + 88) &= ~1u;
                            if ( v64 )
                            {
                              if ( *v16 )
                              {
                                if ( !v58 )
                                {
                                  if ( v11 )
                                  {
                                    *(_DWORD *)&UnicodeString.Length = 1703960;
                                    UnicodeString.Buffer = L"protectedApp";
                                    if ( RtlDeriveCapabilitySidsFromName(
                                           &UnicodeString,
                                           CapabilityGroupSid,
                                           CapabilitySid) >= 0 )
                                    {
                                      v76 = *((_DWORD *)v16 + 4);
                                      v65 = 0;
                                      if ( v76 )
                                      {
                                        v52 = (PSID *)v11;
                                        v85 = v11;
                                        while ( !EqualSid(*v52, CapabilitySid) )
                                        {
                                          v52 = (PSID *)(v85 + 16);
                                          ++v65;
                                          v85 += 16;
                                          if ( v65 >= v76 )
                                            goto LABEL_38;
                                        }
                                        *((_BYTE *)v14 + 88) |= 1u;
                                      }
                                    }
                                  }
                                }
                              }
                            }
LABEL_38:
                            v35 = v16;
                            if ( v58 )
                              v35 = 0LL;
                            *((_QWORD *)v14 + 1) = v35;
                            if ( v66 )
                            {
                              *((_QWORD *)v14 + 3) = 0LL;
                              Common::GlobalHeap::Free(v12);
                              v12 = 0LL;
                            }
                            else
                            {
                              *((_QWORD *)v14 + 3) = v12;
                            }
                            v36 = v58 || v66;
                            v37 = (ARI::CreateProcessExtensions *)TokenHandle;
                            *(_BYTE *)v14 = v36;
                            v38 = v77;
                            *((_QWORD *)v14 + 4) = v32;
                            *((_DWORD *)v38 + 1) = 600;
                            ContextForChildProcess = ARI::CreateProcessExtensions::LoadContextForChildProcess(
                                                       v37,
                                                       (void *)v14,
                                                       v34);
                            v10 = ContextForChildProcess;
                            if ( ContextForChildProcess >= 0 )
                            {
                              v40 = v86;
                              v15 = 0LL;
                              *v86 = (struct _APPX_PROCESS_CONTEXT *)v14;
                              _InterlockedIncrement(v14 + 14);
                              if ( *((_QWORD *)*v40 + 1) )
                              {
                                v59 = 0LL;
                                v11 = 0LL;
                                v16 = 0LL;
                              }
                              v13 = (PVOID *)v68;
                              v12 = 0LL;
                              v5 = 0LL;
                              v10 = 0;
                              goto LABEL_49;
                            }
                            wil::details::in1diag3::_Log_Hr(
                              retaddr,
                              (void *)0x36C,
                              (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                              (const char *)(unsigned int)ContextForChildProcess,
                              (int)ReturnLengtha);
LABEL_111:
                            v5 = v67;
LABEL_49:
                            Common::GlobalHeap::Free(v16);
LABEL_50:
                            Common::GlobalHeap::Free((PVOID)v15);
                            LocalFree(hMem);
                            LocalFree(v70);
                            LocalFree(v71);
                            if ( v13 )
                            {
                              Common::GlobalHeap::Free(v13[1]);
                              v41 = v13[3];
                              v13[1] = 0LL;
                              Common::GlobalHeap::Free(v41);
                              v42 = (HKEY)*v13;
                              v13[3] = 0LL;
                              *((_DWORD *)v13 + 4) = 0;
                              if ( (unsigned __int64)v42 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                                RegCloseKey(v42);
                              Common::GlobalHeap::Free(v13);
                            }
                            Common::GlobalHeap::Free(v12);
                            Common::GlobalHeap::Free(v11);
                            Common::GlobalHeap::Free(v59);
                            goto LABEL_55;
                          }
                        }
                      }
                      v10 = v44 | 0x10000000;
                      goto LABEL_111;
                    }
LABEL_93:
                    v10 = -2147009190;
                    goto LABEL_111;
                  }
                }
                v10 = -2147009284;
                goto LABEL_111;
              }
              v50 = 610LL;
            }
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)v50,
              (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
              (const char *)(unsigned int)PackageInformationForCreateProcess,
              (int)ReturnLengtha);
          }
        }
        else
        {
          v10 = -2147024882;
        }
        v67 = v80;
        goto LABEL_111;
      }
      *a5 = 0LL;
      v10 = 0;
    }
    v5 = v80;
    goto LABEL_55;
  }
  if ( OpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xBu, &hObject) )
  {
    v8 = hObject;
    TokenHandle = hObject;
    goto LABEL_2;
  }
  LastError = GetLastError();
  v10 = LastError;
  if ( LastError > 0 )
    v10 = (unsigned __int16)LastError | 0x80070000;
LABEL_55:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  if ( v5 )
    Common::GlobalHeap::Free(v5);
  return (unsigned int)v10;
}
