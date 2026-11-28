/*
 * XREFs of ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800437E4
 * Callers:
 *     AppXPreCreationExtension @ 0x180044670 (AppXPreCreationExtension.c)
 * Callees:
 *     GetPackageStatus @ 0x180017BF0 (GetPackageStatus.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z @ 0x180019780 (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019A30 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18001AF50 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     GetLastError @ 0x18001D550 (GetLastError.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18001D5CC (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     OpenProcessToken @ 0x18001FB60 (OpenProcessToken.c)
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x180023FFC (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800432A8 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGPEAU_APPX_PROCESS_CONTEXT@@@.c)
 *     ??1?$AutoPtrLocal@PEAX@Common@@QEAA@XZ @ 0x180043FA0 (--1-$AutoPtrLocal@PEAX@Common@@QEAA@XZ.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x180043FB0 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ??4?$AutoPtr@U_SID@@$1??$AutoPtrDeallocate@U_SID@@@Common@@YAXPEAU1@@Z@Common@@QEAAPEAU_SID@@PEAU2@@Z @ 0x180043FD0 (--4-$AutoPtr@U_SID@@$1--$AutoPtrDeallocate@U_SID@@@Common@@YAXPEAU1@@Z@Common@@QEAAPEAU_SID@@PEA.c)
 *     ??1AutoHandle@Common@@QEAA@XZ @ 0x180044008 (--1AutoHandle@Common@@QEAA@XZ.c)
 *     ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z @ 0x180044020 (-GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z.c)
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x1800440BC (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800457E8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     EqualSid @ 0x18005BE70 (EqualSid.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 *     ??1?$AutoPtr@U_SID@@$1??$AutoPtrDeallocate@U_SID@@@Common@@YAXPEAU1@@Z@Common@@QEAA@XZ @ 0x1800DEC70 (--1-$AutoPtr@U_SID@@$1--$AutoPtrDeallocate@U_SID@@@Common@@YAXPEAU1@@Z@Common@@QEAA@XZ.c)
 *     ??1?$AutoPtr@VAppXMiniRepository@@$1??$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAV1@@Z@Common@@QEAA@XZ @ 0x1800E47C0 (--1-$AutoPtr@VAppXMiniRepository@@$1--$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAV1@.c)
 */

__int64 __fastcall CreateProcessExtensions::PreCreationExtension(
        void *a1,
        struct Common::COMMON_STRING *a2,
        struct _SECURITY_CAPABILITIES *a3,
        struct CreateProcessExtensions::ErrorContext *a4,
        struct _APPX_PROCESS_CONTEXT **a5)
{
  HANDLE v5; // r12
  signed int LastError; // eax
  int v7; // esi
  int EffectivePackageMoniker; // eax
  PSID *v9; // rbx
  void *v10; // rdi
  unsigned __int16 *v11; // r14
  void **v12; // r15
  int PackageInformationForCreateProcess; // eax
  __int64 v14; // rdx
  PVOID *v15; // r12
  int v16; // r13d
  bool v17; // zf
  void *v18; // rsi
  unsigned int *v19; // r8
  PSID *v20; // rsi
  struct CreateProcessExtensions::ErrorContext *v21; // rsi
  __int16 v22; // ax
  ARI::Internal *v23; // rcx
  unsigned int PackageStatus; // eax
  unsigned __int16 **v25; // r9
  NTSTATUS v26; // esi
  void *v27; // rcx
  ULONG v28; // eax
  ULONG v29; // esi
  void *v30; // rcx
  void *v31; // rdx
  unsigned int v32; // r12d
  unsigned int v33; // esi
  int v34; // ebx
  char v35; // al
  const wchar_t *v36; // rdx
  ARI::CreateProcessExtensions *v37; // rcx
  struct _APPX_PROCESS_CONTEXT **v38; // rax
  void **ReturnLength; // [rsp+20h] [rbp-E0h]
  void **v41; // [rsp+30h] [rbp-D0h]
  void **v42; // [rsp+60h] [rbp-A0h] BYREF
  void **v43; // [rsp+68h] [rbp-98h] BYREF
  PVOID P; // [rsp+70h] [rbp-90h] BYREF
  int v45; // [rsp+78h] [rbp-88h]
  unsigned int v46; // [rsp+7Ch] [rbp-84h] BYREF
  int v47; // [rsp+80h] [rbp-80h] BYREF
  int v48; // [rsp+84h] [rbp-7Ch] BYREF
  ReservedForLocalUse *v49; // [rsp+88h] [rbp-78h] BYREF
  struct _SID_AND_ATTRIBUTES **v50; // [rsp+90h] [rbp-70h] BYREF
  AppXMiniRepository *v51; // [rsp+98h] [rbp-68h] BYREF
  void *v52; // [rsp+A0h] [rbp-60h] BYREF
  PSID *v53; // [rsp+A8h] [rbp-58h] BYREF
  ReservedForLocalUse *v54; // [rsp+B0h] [rbp-50h] BYREF
  int v55; // [rsp+B8h] [rbp-48h] BYREF
  ULONG v56; // [rsp+BCh] [rbp-44h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+C0h] [rbp-40h] BYREF
  int v58; // [rsp+C4h] [rbp-3Ch] BYREF
  char v59; // [rsp+C8h] [rbp-38h] BYREF
  HANDLE v60; // [rsp+D0h] [rbp-30h]
  HANDLE TokenHandle; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v62; // [rsp+E0h] [rbp-20h] BYREF
  ARI::Internal *v63; // [rsp+E8h] [rbp-18h]
  int v64; // [rsp+F0h] [rbp-10h]
  unsigned __int16 *v65; // [rsp+F8h] [rbp-8h] BYREF
  void **v66; // [rsp+100h] [rbp+0h] BYREF
  void *v67; // [rsp+108h] [rbp+8h] BYREF
  ARI::Internal *v68; // [rsp+110h] [rbp+10h]
  struct CreateProcessExtensions::ErrorContext *v69; // [rsp+118h] [rbp+18h]
  void **v70; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int16 *v71; // [rsp+128h] [rbp+28h] BYREF
  void *v72; // [rsp+130h] [rbp+30h]
  struct _APPX_PROCESS_CONTEXT **v73; // [rsp+138h] [rbp+38h]
  _UNICODE_STRING UnicodeString; // [rsp+140h] [rbp+40h] BYREF
  __int64 v75; // [rsp+150h] [rbp+50h] BYREF
  void *v76; // [rsp+158h] [rbp+58h]
  int v77; // [rsp+160h] [rbp+60h]
  char v78[8]; // [rsp+168h] [rbp+68h] BYREF
  void *v79; // [rsp+170h] [rbp+70h]
  _BYTE CapabilitySid[80]; // [rsp+180h] [rbp+80h] BYREF
  char CapabilityGroupSid[80]; // [rsp+1D0h] [rbp+D0h] BYREF
  PSID TokenInformation[10]; // [rsp+220h] [rbp+120h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v5 = a1;
  v60 = a1;
  v69 = a4;
  v73 = a5;
  v62 = 0LL;
  v63 = 0LL;
  v64 = 0;
  v75 = 0LL;
  v76 = 0LL;
  v77 = 0;
  TokenHandle = 0LL;
  *((_DWORD *)a4 + 1) = 200;
  if ( a1 )
  {
LABEL_6:
    EffectivePackageMoniker = VerifyParametersAndGetEffectivePackageMoniker(
                                v5,
                                (__int64)&v75,
                                (__int64)&v55,
                                (__int64)&v58,
                                (__int64)&v59);
    v7 = EffectivePackageMoniker;
    if ( EffectivePackageMoniker < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x246,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
        (const char *)(unsigned int)EffectivePackageMoniker,
        (int)ReturnLength);
      goto LABEL_92;
    }
    if ( !(_DWORD)v62 )
    {
      *a5 = 0LL;
      v7 = 0;
      goto LABEL_92;
    }
    P = 0LL;
    v9 = 0LL;
    v52 = 0LL;
    v53 = 0LL;
    v51 = 0LL;
    v10 = 0LL;
    v48 = 0;
    v46 = 0;
    v50 = 0LL;
    v42 = 0LL;
    v49 = 0LL;
    v54 = 0LL;
    v43 = 0LL;
    v45 = 0;
    v65 = 0LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x68, (void **)&v65);
    v11 = v65;
    if ( v65 )
      memset_0(v65, 0, 0x68uLL);
    else
      v11 = 0LL;
    v71 = v11;
    if ( !v11 )
    {
      v7 = -2147024882;
LABEL_91:
      Common::AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>::~AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>(&v71);
      Common::AutoPtrLocal<void *>::~AutoPtrLocal<void *>(&v54);
      Common::AutoPtrLocal<void *>::~AutoPtrLocal<void *>(&v49);
      Common::AutoPtrLocal<void *>::~AutoPtrLocal<void *>(&v50);
      Common::AutoPtr<AppXMiniRepository,&void Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *)>::~AutoPtr<AppXMiniRepository,&void Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *)>(&v51);
      Common::AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>::~AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>(&v52);
      Common::AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>::~AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>(&v53);
      Common::AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>::~AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>(&P);
      goto LABEL_92;
    }
    v66 = 0LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x18, (void **)&v66);
    v12 = v66;
    if ( v66 )
    {
      *v66 = 0LL;
      v12[1] = 0LL;
      v12[2] = 0LL;
    }
    else
    {
      v12 = 0LL;
    }
    v70 = v12;
    if ( !v12 )
      goto LABEL_64;
    PackageInformationForCreateProcess = AppXMiniRepository::Open(v5, 0, &v51);
    v7 = PackageInformationForCreateProcess;
    if ( PackageInformationForCreateProcess < 0 )
    {
      v14 = 618LL;
LABEL_86:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v14,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
        (const char *)(unsigned int)PackageInformationForCreateProcess,
        (int)ReturnLength);
      goto LABEL_90;
    }
    v15 = v12 + 1;
    PackageInformationForCreateProcess = AppXMiniRepository::GetPackageInformationForCreateProcess(
                                           v51,
                                           (const struct Common::COMMON_STRING *)&v62,
                                           (struct Common::COMMON_STRING *)v78,
                                           v12,
                                           &v46,
                                           (int *)&v43 + 1,
                                           (struct _SID_AND_ATTRIBUTES **)v12 + 1,
                                           (unsigned int *)v12 + 4);
    v7 = PackageInformationForCreateProcess;
    if ( PackageInformationForCreateProcess < 0 )
    {
      v14 = 626LL;
      goto LABEL_86;
    }
    PackageInformationForCreateProcess = AppXMiniRepository::GetDevelopmentMode(
                                           v51,
                                           (const struct Common::COMMON_STRING *)&v62,
                                           &v48);
    v7 = PackageInformationForCreateProcess;
    if ( PackageInformationForCreateProcess < 0 )
    {
      v14 = 630LL;
      goto LABEL_86;
    }
    v68 = v63;
    v7 = QueryApplicationCapabilitiesEx(v63, &v50, &v42, &v49, (char *)&v42 + 4, &v54, &v43);
    if ( v7 == -2147024444 )
    {
      v16 = HIDWORD(v43);
    }
    else
    {
      if ( v7 < 0 )
      {
LABEL_90:
        Common::AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>::~AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>(&v70);
        goto LABEL_91;
      }
      if ( *v15 )
      {
        Common::GlobalHeap::Free(*v15);
        *v15 = 0LL;
      }
      v16 = HIDWORD(v43);
      if ( v45 == 2 )
        v16 = 1;
      v17 = (_DWORD)v42 + HIDWORD(v42) + (_DWORD)v43 == 0;
      *((_DWORD *)v12 + 4) = (_DWORD)v42 + HIDWORD(v42) + (_DWORD)v43;
      HIDWORD(v43) = v16;
      if ( !v17 )
      {
        LODWORD(v41) = (_DWORD)v43;
        LODWORD(ReturnLength) = HIDWORD(v42);
        v7 = ReservedForLocalUse::ReallocateCapabilityArray(
               (ReservedForLocalUse *)(v12 + 1),
               v50,
               (void **)(unsigned int)v42,
               v49,
               ReturnLength,
               v54,
               v41);
        ReservedForLocalUse::FreeSidsInSidArray((HLOCAL *)v50, (void **)(unsigned int)v42);
        ReservedForLocalUse::FreeSidsInSidArray((HLOCAL *)v49, (void **)HIDWORD(v42));
        ReservedForLocalUse::FreeSidsInSidArray((HLOCAL *)v54, (void **)(unsigned int)v43);
      }
      if ( v7 < 0 )
      {
        if ( *v15 )
          Common::GlobalHeap::Free(*v15);
        if ( *v12 )
          Common::GlobalHeap::Free(*v12);
        goto LABEL_90;
      }
    }
    v18 = v79;
    v72 = v79;
    if ( v79 )
    {
      Common::GlobalHeap::Free(0LL);
      v10 = v18;
      v52 = v18;
    }
    Common::AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>::operator=(&P, *v12);
    v20 = (PSID *)*v15;
    if ( *v15 )
    {
      Common::GlobalHeap::Free(0LL);
      v9 = v20;
      v53 = v20;
    }
    v21 = v69;
    v22 = v46;
    *((_DWORD *)v69 + 1) = 300;
    if ( (v22 & 0x20) != 0 )
    {
      v7 = -2147009280;
      goto LABEL_90;
    }
    if ( (v22 & 0x800) != 0 )
    {
      v7 = -2147009265;
      goto LABEL_90;
    }
    if ( (v22 & 0x307) != 0 )
    {
LABEL_52:
      v7 = -2147009284;
      goto LABEL_90;
    }
    if ( (v22 & 0x98) != 0 )
      goto LABEL_54;
    v23 = v68;
    *((_DWORD *)v21 + 1) = 400;
    PackageStatus = GetPackageStatus(v23, (const unsigned __int16 *)&v47, v19);
    if ( PackageStatus )
    {
      v7 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x2F1,
             (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
             (const char *)PackageStatus,
             (unsigned int)ReturnLength);
      goto LABEL_90;
    }
    if ( (v47 & 0x347) != 0 )
      goto LABEL_52;
    if ( (v47 & 0x98) != 0 )
    {
LABEL_54:
      v7 = -2147009190;
      goto LABEL_90;
    }
    v17 = v55 == 0;
    *((_DWORD *)v21 + 1) = 500;
    if ( v17 )
      goto LABEL_67;
    v56 = 76;
    v26 = NtQueryInformationToken(v60, TokenAppContainerSid, TokenInformation, 0x4Cu, &v56);
    if ( v26 >= 0 )
    {
      v26 = RtlGetAppContainerSidType(TokenInformation[0], &AppContainerSidType);
      if ( v26 >= 0 )
      {
        v27 = *v12;
        if ( AppContainerSidType != ChildAppContainerSidType )
        {
          if ( !RtlEqualSid(v27, TokenInformation[0]) )
          {
            v7 = -2147024809;
            goto LABEL_90;
          }
          goto LABEL_67;
        }
        if ( !RtlIsParentOfChildAppContainer(v27, TokenInformation[0]) )
        {
          v7 = -2147418113;
          goto LABEL_90;
        }
        *((_DWORD *)v12 + 4) = 0;
        *v15 = 0LL;
        Common::GlobalHeap::Free(v9);
        v9 = 0LL;
        v53 = 0LL;
        v28 = RtlLengthSid(TokenInformation[0]);
        v67 = 0LL;
        v29 = v28;
        Common::GlobalHeap::Alloc((ReservedForLocalUse *)v28, &v67);
        v30 = v67;
        *v12 = v67;
        if ( !v30 )
        {
LABEL_64:
          v7 = -2147024882;
          goto LABEL_90;
        }
        Common::GlobalHeap::Free(P);
        v31 = *v12;
        P = 0LL;
        Common::AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>::operator=(&P, v31);
        v26 = RtlCopySid(v29, *v12, TokenInformation[0]);
        if ( v26 >= 0 )
        {
LABEL_67:
          *((_BYTE *)v11 + 88) &= ~1u;
          if ( *v12 && !v48 )
          {
            if ( v16 )
            {
LABEL_79:
              v12 = 0LL;
              goto LABEL_75;
            }
            if ( v9 )
            {
              *(_DWORD *)&UnicodeString.Length = 1703960;
              UnicodeString.Buffer = L"protectedApp";
              if ( RtlDeriveCapabilitySidsFromName(&UnicodeString, CapabilityGroupSid, CapabilitySid) < 0 )
                goto LABEL_75;
              v32 = *((_DWORD *)v12 + 4);
              v33 = 0;
              if ( !v32 )
                goto LABEL_75;
              while ( !EqualSid(*v9, CapabilitySid) )
              {
                ++v33;
                v9 += 2;
                if ( v33 >= v32 )
                  goto LABEL_75;
              }
              *((_BYTE *)v11 + 88) |= 1u;
            }
          }
          if ( v16 )
            goto LABEL_79;
LABEL_75:
          *((_QWORD *)v11 + 1) = v12;
          v34 = v58;
          if ( v58 )
          {
            *((_QWORD *)v11 + 3) = 0LL;
            Common::GlobalHeap::Free(v10);
            v52 = 0LL;
          }
          else
          {
            *((_QWORD *)v11 + 3) = v72;
          }
          if ( v16 || (v35 = 0, v34) )
            v35 = 1;
          v36 = (const wchar_t *)v76;
          v37 = (ARI::CreateProcessExtensions *)v60;
          *(_BYTE *)v11 = v35;
          *((_BYTE *)v11 + 1) = v59;
          *((_QWORD *)v11 + 4) = v68;
          *((_DWORD *)v69 + 1) = 600;
          PackageInformationForCreateProcess = ARI::CreateProcessExtensions::LoadContextForChildProcess(
                                                 v37,
                                                 v36,
                                                 v11,
                                                 v25);
          v7 = PackageInformationForCreateProcess;
          if ( PackageInformationForCreateProcess >= 0 )
          {
            v38 = v73;
            v71 = 0LL;
            *v73 = (struct _APPX_PROCESS_CONTEXT *)v11;
            _InterlockedIncrement((volatile signed __int32 *)v11 + 14);
            if ( *((_QWORD *)*v38 + 1) )
            {
              P = 0LL;
              v53 = 0LL;
              v70 = 0LL;
            }
            v52 = 0LL;
            v7 = 0;
            v63 = 0LL;
            LODWORD(v62) = 0;
            v64 = 0;
            goto LABEL_90;
          }
          v14 = 900LL;
          goto LABEL_86;
        }
      }
    }
    v7 = v26 | 0x10000000;
    goto LABEL_90;
  }
  if ( OpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xBu, &TokenHandle) )
  {
    v5 = TokenHandle;
    v60 = TokenHandle;
    goto LABEL_6;
  }
  LastError = GetLastError();
  v7 = LastError;
  if ( LastError > 0 )
    v7 = (unsigned __int16)LastError | 0x80070000;
LABEL_92:
  Common::AutoHandle::~AutoHandle((Common::AutoHandle *)&TokenHandle);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v75);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v62);
  return (unsigned int)v7;
}
