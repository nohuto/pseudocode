/*
 * XREFs of ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005B2C0
 * Callers:
 *     AppXPreCreationExtension @ 0x18005B0D0 (AppXPreCreationExtension.c)
 * Callees:
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x180026734 (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     LocalFree @ 0x180027060 (LocalFree.c)
 *     CloseHandle @ 0x18002A350 (CloseHandle.c)
 *     RegCloseKey @ 0x1800300C0 (RegCloseKey.c)
 *     GetLastError @ 0x180034EE0 (GetLastError.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180037250 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     OpenProcessToken @ 0x18003B0C0 (OpenProcessToken.c)
 *     GetPackageStatus @ 0x18003C040 (GetPackageStatus.c)
 *     ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x18003FA64 (-FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180040DD8 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180040E60 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18004174C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041F40 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     EqualSid @ 0x18005BB00 (EqualSid.c)
 *     ??4?$AutoPtr@U_SID@@$1??$AutoPtrDeallocate@U_SID@@@Common@@YAXPEAU1@@Z@Common@@QEAAPEAU_SID@@PEAU2@@Z @ 0x18005BB48 (--4-$AutoPtr@U_SID@@$1--$AutoPtrDeallocate@U_SID@@@Common@@YAXPEAU1@@Z@Common@@QEAAPEAU_SID@@PEA.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005BB80 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z @ 0x18005CADC (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18005CD90 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z @ 0x18005D110 (-GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z.c)
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x18005D1D8 (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800893B4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009248F (memset_0.c)
 *     ?PackageSidToPackageCapabilitySid@PackageSid@@SAJQEAXPEAPEAX@Z @ 0x1800F1858 (-PackageSidToPackageCapabilitySid@PackageSid@@SAJQEAXPEAPEAX@Z.c)
 *     ?GetProxyAppPackageFullNameSRCache@ReservedForLocalUse@@YAJPEAPEAG@Z @ 0x1800F1DFC (-GetProxyAppPackageFullNameSRCache@ReservedForLocalUse@@YAJPEAPEAG@Z.c)
 *     ?Init@PackageMoniker@Common@@QEAAJPEBUCOMMON_STRING@2@@Z @ 0x1800F21B8 (-Init@PackageMoniker@Common@@QEAAJPEBUCOMMON_STRING@2@@Z.c)
 *     ?ReallocateSidLocal@ReservedForLocalUse@@YAPEAXPEAX@Z @ 0x1800F2BC0 (-ReallocateSidLocal@ReservedForLocalUse@@YAPEAXPEAX@Z.c)
 */

__int64 __fastcall CreateProcessExtensions::PreCreationExtension(
        void *a1,
        struct Common::COMMON_STRING *a2,
        struct _SECURITY_CAPABILITIES *a3,
        struct CreateProcessExtensions::ErrorContext *a4,
        struct _APPX_PROCESS_CONTEXT **a5)
{
  HANDLE v5; // rax
  int EffectivePackageMoniker; // eax
  int ProxyAppPackageFullNameSRCache; // r12d
  void *v8; // rsi
  void *v9; // r14
  PVOID *v10; // rdi
  volatile signed __int32 *v11; // r13
  volatile signed __int32 *v12; // r15
  __int64 v13; // rdx
  _QWORD *v14; // rbx
  int v15; // eax
  unsigned __int16 **v16; // rdx
  int PackageInformationForCreateProcess; // eax
  HLOCAL v18; // rcx
  int v19; // eax
  unsigned int *v20; // r8
  void *v21; // rcx
  int v22; // eax
  bool v23; // zf
  void *v24; // r12
  struct CreateProcessExtensions::ErrorContext *v25; // r12
  __int16 v26; // ax
  ARI::Internal *v27; // rcx
  unsigned int PackageStatus; // eax
  NTSTATUS v29; // r12d
  void *v30; // rcx
  ULONG v31; // eax
  ULONG v32; // r12d
  void *v33; // rcx
  __int64 v34; // rdx
  int v35; // edx
  _QWORD *v36; // rax
  char v37; // al
  const unsigned __int16 *v38; // r8
  PVOID v39; // rdx
  ARI::CreateProcessExtensions *v40; // rcx
  int ContextForChildProcess; // eax
  struct _APPX_PROCESS_CONTEXT **v42; // rcx
  struct _APPX_PROCESS_CONTEXT *v43; // rcx
  void *v44; // rax
  ARI::Internal *v45; // r13
  PVOID v46; // rcx
  HKEY v47; // rcx
  unsigned int v49; // eax
  PSID *v50; // r12
  signed int LastError; // eax
  __int64 v52; // rdx
  __int64 v53; // r9
  int v54; // eax
  int v55; // eax
  int v56; // eax
  void *v57; // rdx
  void *v58; // rax
  int v59; // eax
  PVOID v60; // rcx
  __int64 v61; // r12
  void *v62; // r12
  void *v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // r9
  void **ReturnLength; // [rsp+20h] [rbp-E0h]
  void **v67; // [rsp+30h] [rbp-D0h]
  __int16 v68; // [rsp+60h] [rbp-A0h] BYREF
  int v69; // [rsp+62h] [rbp-9Eh] BYREF
  unsigned __int8 v70; // [rsp+66h] [rbp-9Ah]
  int v71; // [rsp+68h] [rbp-98h]
  void **v72; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v73; // [rsp+74h] [rbp-8Ch] BYREF
  int v74; // [rsp+78h] [rbp-88h]
  int v75; // [rsp+7Ch] [rbp-84h] BYREF
  HLOCAL v76; // [rsp+80h] [rbp-80h] BYREF
  PVOID P; // [rsp+88h] [rbp-78h] BYREF
  int v78; // [rsp+90h] [rbp-70h]
  unsigned int v79; // [rsp+94h] [rbp-6Ch] BYREF
  int v80; // [rsp+98h] [rbp-68h] BYREF
  HANDLE TokenHandle; // [rsp+A0h] [rbp-60h]
  ARI::Internal *v82; // [rsp+A8h] [rbp-58h]
  PVOID v83; // [rsp+B0h] [rbp-50h] BYREF
  PSID pSourceSid; // [rsp+B8h] [rbp-48h] BYREF
  HLOCAL v85; // [rsp+C0h] [rbp-40h] BYREF
  void *v86; // [rsp+C8h] [rbp-38h] BYREF
  PSID pSid2; // [rsp+D0h] [rbp-30h] BYREF
  HLOCAL v88; // [rsp+D8h] [rbp-28h]
  PSID pSid; // [rsp+E0h] [rbp-20h] BYREF
  HLOCAL hMem; // [rsp+E8h] [rbp-18h] BYREF
  int v91; // [rsp+F0h] [rbp-10h] BYREF
  ULONG v92; // [rsp+F4h] [rbp-Ch] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+F8h] [rbp-8h] BYREF
  unsigned int v94; // [rsp+FCh] [rbp-4h]
  HLOCAL v95; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v96; // [rsp+108h] [rbp+8h]
  PSID Sid; // [rsp+110h] [rbp+10h]
  HANDLE hObject; // [rsp+118h] [rbp+18h] BYREF
  char SystemInformation[8]; // [rsp+120h] [rbp+20h] BYREF
  __int128 v100; // [rsp+128h] [rbp+28h] BYREF
  int v101; // [rsp+138h] [rbp+38h]
  void *v102; // [rsp+140h] [rbp+40h] BYREF
  PVOID v103; // [rsp+148h] [rbp+48h] BYREF
  struct CreateProcessExtensions::ErrorContext *v104; // [rsp+150h] [rbp+50h]
  void **p_hMem; // [rsp+158h] [rbp+58h]
  void *v106; // [rsp+160h] [rbp+60h] BYREF
  char v107; // [rsp+168h] [rbp+68h]
  struct _APPX_PROCESS_CONTEXT **v108; // [rsp+170h] [rbp+70h]
  int v109; // [rsp+178h] [rbp+78h] BYREF
  unsigned __int64 v110; // [rsp+180h] [rbp+80h]
  _UNICODE_STRING UnicodeString; // [rsp+188h] [rbp+88h] BYREF
  PVOID v112[2]; // [rsp+198h] [rbp+98h] BYREF
  int v113; // [rsp+1A8h] [rbp+A8h]
  int v114; // [rsp+1ACh] [rbp+ACh]
  PVOID v115[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v116; // [rsp+1C0h] [rbp+C0h]
  PVOID v117[2]; // [rsp+1C8h] [rbp+C8h] BYREF
  int v118; // [rsp+1D8h] [rbp+D8h]
  int v119; // [rsp+1E0h] [rbp+E0h] BYREF
  ARI::Internal *v120; // [rsp+1E8h] [rbp+E8h]
  _BYTE CapabilitySid[80]; // [rsp+1F0h] [rbp+F0h] BYREF
  char CapabilityGroupSid[80]; // [rsp+240h] [rbp+140h] BYREF
  PSID TokenInformation[10]; // [rsp+290h] [rbp+190h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+228h]

  v104 = a4;
  TokenHandle = a1;
  v108 = a5;
  v5 = a1;
  hObject = 0LL;
  *((_DWORD *)a4 + 1) = 200;
  if ( a1 )
  {
LABEL_2:
    v101 = 0;
    v118 = 0;
    v69 = 0;
    v100 = 0LL;
    *(_OWORD *)v117 = 0LL;
    v68 = 0;
    EffectivePackageMoniker = VerifyParametersAndGetEffectivePackageMoniker(
                                v5,
                                (__int64)v117,
                                (__int64)&v69 + 1,
                                (__int64)&v69 + 2,
                                (__int64)&v69 + 3,
                                (__int64)&v69,
                                (__int64)&v68 + 1,
                                (__int64)&v68);
    ProxyAppPackageFullNameSRCache = EffectivePackageMoniker;
    if ( EffectivePackageMoniker < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x399,
        (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
        (const char *)(unsigned int)EffectivePackageMoniker);
    }
    else
    {
      if ( (_DWORD)v100 )
      {
        P = 0LL;
        Sid = 0LL;
        v109 = 0;
        v96 = 0LL;
        v8 = 0LL;
        v110 = 0LL;
        v9 = 0LL;
        v83 = 0LL;
        v10 = 0LL;
        v71 = 0;
        v75 = 0;
        v80 = 0;
        v79 = 0;
        v76 = 0LL;
        v72 = 0LL;
        v85 = 0LL;
        v88 = 0LL;
        v73 = 0;
        v78 = 0;
        v102 = 0LL;
        Common::GlobalHeap::Alloc(0x60uLL, &v102);
        v11 = (volatile signed __int32 *)v102;
        if ( v102 )
          memset_0(v102, 0, 0x60uLL);
        else
          v11 = 0LL;
        v12 = v11;
        if ( !v11 )
        {
          ProxyAppPackageFullNameSRCache = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3B8,
            (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
            (const char *)0x8007000ELL);
          v45 = (ARI::Internal *)*((_QWORD *)&v100 + 1);
          goto LABEL_67;
        }
        v103 = 0LL;
        Common::GlobalHeap::Alloc(0x18uLL, &v103);
        v14 = v103;
        if ( v103 )
        {
          *(_OWORD *)v103 = 0LL;
          v14[2] = 0LL;
        }
        if ( v14 )
        {
          v15 = AppXMiniRepository::Open(TokenHandle, v13, (struct AppXMiniRepository **)&v83);
          ProxyAppPackageFullNameSRCache = v15;
          if ( v15 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x3BE,
              (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
              (const char *)(unsigned int)v15);
            v10 = (PVOID *)v83;
LABEL_107:
            v45 = (ARI::Internal *)*((_QWORD *)&v100 + 1);
LABEL_66:
            Common::GlobalHeap::Free(v14);
LABEL_67:
            Common::GlobalHeap::Free((PVOID)v12);
            LocalFree(v88);
            LocalFree(v85);
            LocalFree(v76);
            if ( v10 )
            {
              Common::GlobalHeap::Free(v10[1]);
              v46 = v10[3];
              v10[1] = 0LL;
              Common::GlobalHeap::Free(v46);
              v47 = (HKEY)*v10;
              v10[3] = 0LL;
              *((_DWORD *)v10 + 4) = 0;
              if ( (unsigned __int64)v47 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                RegCloseKey(v47);
              Common::GlobalHeap::Free(v10);
            }
            Common::GlobalHeap::Free(v9);
            Common::GlobalHeap::Free(v8);
            if ( Sid )
              RtlFreeSid(Sid);
            Common::GlobalHeap::Free(P);
            goto LABEL_74;
          }
          v10 = (PVOID *)v83;
          v70 = HIBYTE(v68);
          if ( HIBYTE(v68) )
            goto LABEL_15;
          PackageInformationForCreateProcess = AppXMiniRepository::GetPackageInformationForCreateProcess(
                                                 (AppXMiniRepository *)v83,
                                                 (const unsigned __int16 **)&v100,
                                                 (struct Common::COMMON_STRING *)&v109,
                                                 (void **)v14,
                                                 &v79,
                                                 &v75,
                                                 (struct _SID_AND_ATTRIBUTES **)v14 + 1,
                                                 (unsigned int *)v14 + 4);
          ProxyAppPackageFullNameSRCache = PackageInformationForCreateProcess;
          if ( PackageInformationForCreateProcess < 0 )
          {
            v52 = 972LL;
          }
          else
          {
            PackageInformationForCreateProcess = AppXMiniRepository::GetDevelopmentMode(
                                                   (AppXMiniRepository *)v10,
                                                   (const struct Common::COMMON_STRING *)&v100,
                                                   &v80);
            ProxyAppPackageFullNameSRCache = PackageInformationForCreateProcess;
            if ( PackageInformationForCreateProcess >= 0 )
            {
              v96 = v110;
              v71 = v75;
LABEL_15:
              hMem = 0LL;
              v82 = (ARI::Internal *)*((_QWORD *)&v100 + 1);
              if ( (_BYTE)v68 )
              {
                v106 = 0LL;
                v107 = 1;
                p_hMem = &hMem;
                ProxyAppPackageFullNameSRCache = ReservedForLocalUse::GetProxyAppPackageFullNameSRCache(
                                                   (ReservedForLocalUse *)&v106,
                                                   v16);
                if ( v107 )
                  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                    p_hMem,
                    v106);
                if ( ProxyAppPackageFullNameSRCache < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x3DA,
                    (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                    (const char *)(unsigned int)ProxyAppPackageFullNameSRCache);
                  goto LABEL_149;
                }
                v18 = hMem;
              }
              else
              {
                v18 = (HLOCAL)*((_QWORD *)&v100 + 1);
              }
              v67 = (void **)&v73;
              ReturnLength = (void **)((char *)&v72 + 4);
              v19 = QueryApplicationCapabilitiesEx(v18, &v76, &v72, &v85);
              v74 = v19;
              ProxyAppPackageFullNameSRCache = v19;
              if ( v19 == -2147024444 )
                goto LABEL_29;
              if ( v19 >= 0 )
              {
                v21 = (void *)v14[1];
                if ( v21 )
                {
                  Common::GlobalHeap::Free(v21);
                  v14[1] = 0LL;
                }
                v22 = v71;
                if ( v78 == 2 )
                  v22 = 1;
                v71 = v22;
                v75 = v22;
                if ( !(_BYTE)v68 )
                {
LABEL_24:
                  v23 = (_DWORD)v72 + HIDWORD(v72) + v73 == 0;
                  *((_DWORD *)v14 + 4) = (_DWORD)v72 + HIDWORD(v72) + v73;
                  if ( !v23 )
                  {
                    if ( ProxyAppPackageFullNameSRCache >= 0 )
                    {
                      LODWORD(v67) = v73;
                      LODWORD(ReturnLength) = HIDWORD(v72);
                      ProxyAppPackageFullNameSRCache = ReservedForLocalUse::ReallocateCapabilityArray(
                                                         (ReservedForLocalUse *)(v14 + 1),
                                                         (struct _SID_AND_ATTRIBUTES **)v76,
                                                         (void **)(unsigned int)v72,
                                                         (unsigned int)v85,
                                                         ReturnLength,
                                                         (unsigned int)v88,
                                                         v67,
                                                         0);
                    }
                    ReservedForLocalUse::FreeSidsInSidArray((HLOCAL *)v76, (void **)(unsigned int)v72);
                    ReservedForLocalUse::FreeSidsInSidArray((HLOCAL *)v85, (void **)HIDWORD(v72));
                    ReservedForLocalUse::FreeSidsInSidArray((HLOCAL *)v88, (void **)v73);
                  }
                  if ( ProxyAppPackageFullNameSRCache >= 0 )
                  {
LABEL_29:
                    if ( hMem )
                      LocalFree(hMem);
                    if ( !v70 )
                    {
                      v9 = (void *)v96;
                      if ( v96 )
                        Common::GlobalHeap::Free(0LL);
                      Common::AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>::operator=(&P, *v14);
                      v24 = (void *)v14[1];
                      if ( v24 )
                      {
                        Common::GlobalHeap::Free(0LL);
                        v8 = v24;
                      }
                    }
                    v25 = v104;
                    v26 = v79;
                    *((_DWORD *)v104 + 1) = 300;
                    if ( (v26 & 0x20) == 0 )
                    {
                      if ( (v26 & 0x800) != 0 )
                        goto LABEL_153;
                      if ( (v26 & 0x307) != 0 )
                        goto LABEL_154;
                      if ( (v26 & 0x98) != 0 )
                        goto LABEL_155;
                      v27 = v82;
                      *((_DWORD *)v25 + 1) = 400;
                      PackageStatus = GetPackageStatus(v27, (const unsigned __int16 *)&v91, v20);
                      if ( PackageStatus )
                      {
                        ProxyAppPackageFullNameSRCache = wil::details::in1diag3::Return_Win32(
                                                           retaddr,
                                                           (void *)0x483,
                                                           (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\"
                                                                         "createprocessextensions.cpp",
                                                           (const char *)PackageStatus,
                                                           (unsigned int)ReturnLength);
                        goto LABEL_167;
                      }
                      if ( (v91 & 0x80000) == 0 )
                      {
                        if ( (v91 & 0x400000) == 0 )
                        {
                          if ( (v91 & 0x347) == 0 )
                          {
                            if ( (v91 & 0x98) == 0 )
                            {
                              v23 = (_BYTE)v69 == 0;
                              *((_DWORD *)v25 + 1) = 500;
                              if ( v23 )
                                goto LABEL_52;
                              v92 = 76;
                              v29 = NtQueryInformationToken(
                                      TokenHandle,
                                      TokenAppContainerSid,
                                      TokenInformation,
                                      0x4Cu,
                                      &v92);
                              if ( v29 < 0
                                || (v29 = RtlGetAppContainerSidType(TokenInformation[0], &AppContainerSidType), v29 < 0) )
                              {
LABEL_158:
                                ProxyAppPackageFullNameSRCache = v29 | 0x10000000;
                                goto LABEL_167;
                              }
                              v30 = (void *)*v14;
                              if ( AppContainerSidType == ChildAppContainerSidType )
                              {
                                if ( RtlIsParentOfChildAppContainer(v30, TokenInformation[0]) )
                                {
                                  *((_DWORD *)v14 + 4) = 0;
                                  v14[1] = 0LL;
                                  Common::GlobalHeap::Free(v8);
                                  v8 = 0LL;
                                  v31 = RtlLengthSid(TokenInformation[0]);
                                  v86 = 0LL;
                                  v32 = v31;
                                  Common::GlobalHeap::Alloc(v31, &v86);
                                  v33 = v86;
                                  *v14 = v86;
                                  if ( !v33 )
                                  {
                                    ProxyAppPackageFullNameSRCache = -2147024882;
                                    v64 = 1224LL;
                                    v65 = 2147942414LL;
LABEL_166:
                                    wil::details::in1diag3::Return_Hr(
                                      retaddr,
                                      (void *)v64,
                                      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                                      (const char *)v65);
                                    goto LABEL_167;
                                  }
                                  Common::GlobalHeap::Free(P);
                                  v34 = *v14;
                                  P = 0LL;
                                  Common::AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>::operator=(
                                    &P,
                                    v34);
                                  v29 = RtlCopySid(v32, (PSID)*v14, TokenInformation[0]);
                                  if ( v29 >= 0 )
                                  {
LABEL_52:
                                    *((_BYTE *)v11 + 80) &= ~1u;
                                    if ( *v14 )
                                    {
                                      v35 = v71;
                                      if ( v71 )
                                        goto LABEL_88;
                                      if ( !v8 )
                                      {
LABEL_55:
                                        if ( BYTE1(v69) )
                                        {
                                          v36 = v14;
                                          goto LABEL_57;
                                        }
LABEL_88:
                                        v36 = 0LL;
LABEL_57:
                                        *(_QWORD *)v11 = v36;
                                        *((_QWORD *)v11 + 2) = v96 & -(__int64)(BYTE2(v69) != 0);
                                        if ( v35 || HIBYTE(v69) )
                                          v37 = 4;
                                        else
                                          v37 = 0;
                                        *((_BYTE *)v11 + 80) &= ~4u;
                                        *((_BYTE *)v11 + 80) |= v37;
                                        v38 = (const unsigned __int16 *)v70;
                                        v39 = v117[1];
                                        v40 = (ARI::CreateProcessExtensions *)TokenHandle;
                                        *((_QWORD *)v11 + 3) = v82;
                                        *((_DWORD *)v104 + 1) = 600;
                                        ContextForChildProcess = ARI::CreateProcessExtensions::LoadContextForChildProcess(
                                                                   v40,
                                                                   v39,
                                                                   v38,
                                                                   (int)v11,
                                                                   (struct _APPX_PROCESS_CONTEXT *)ReturnLength);
                                        ProxyAppPackageFullNameSRCache = ContextForChildProcess;
                                        if ( ContextForChildProcess >= 0 )
                                        {
                                          v42 = v108;
                                          v12 = 0LL;
                                          *v108 = (struct _APPX_PROCESS_CONTEXT *)v11;
                                          _InterlockedAdd(v11 + 12, 1u);
                                          v43 = *v42;
                                          if ( *(_QWORD *)v43 )
                                          {
                                            P = 0LL;
                                            v8 = 0LL;
                                            v14 = 0LL;
                                          }
                                          v44 = 0LL;
                                          v10 = (PVOID *)v83;
                                          v45 = 0LL;
                                          if ( !*((_QWORD *)v43 + 2) )
                                            v44 = v9;
                                          ProxyAppPackageFullNameSRCache = 0;
                                          v9 = v44;
                                          goto LABEL_66;
                                        }
                                        v65 = (unsigned int)ContextForChildProcess;
                                        v64 = 1296LL;
                                        goto LABEL_166;
                                      }
                                      if ( v80
                                        && NtQuerySystemInformation(
                                             SystemSecurityModelInformation,
                                             SystemInformation,
                                             4u,
                                             (PULONG)&v95) >= 0
                                        && (SystemInformation[0] & 2) != 0
                                        || (*(_DWORD *)&UnicodeString.Length = 1703960,
                                            UnicodeString.Buffer = L"protectedApp",
                                            RtlDeriveCapabilitySidsFromName(
                                              &UnicodeString,
                                              CapabilityGroupSid,
                                              CapabilitySid) < 0)
                                        || (v49 = *((_DWORD *)v14 + 4), v74 = 0, (v94 = v49) == 0) )
                                      {
LABEL_87:
                                        v35 = v71;
                                        goto LABEL_55;
                                      }
                                      v50 = (PSID *)v8;
                                      while ( !EqualSid(*v50, CapabilitySid) )
                                      {
                                        v50 += 2;
                                        if ( ++v74 >= v94 )
                                          goto LABEL_87;
                                      }
                                      *((_BYTE *)v11 + 80) |= 1u;
                                    }
                                    v35 = v71;
                                    if ( v71 )
                                      goto LABEL_88;
                                    goto LABEL_55;
                                  }
                                  goto LABEL_158;
                                }
                                ProxyAppPackageFullNameSRCache = -2147418113;
                              }
                              else
                              {
                                if ( RtlEqualSid(v30, TokenInformation[0]) )
                                  goto LABEL_52;
                                ProxyAppPackageFullNameSRCache = -2147024809;
                              }
LABEL_167:
                              v45 = v82;
                              goto LABEL_66;
                            }
LABEL_155:
                            ProxyAppPackageFullNameSRCache = -2147009190;
                            goto LABEL_167;
                          }
LABEL_154:
                          ProxyAppPackageFullNameSRCache = -2147009284;
                          goto LABEL_167;
                        }
LABEL_153:
                        ProxyAppPackageFullNameSRCache = -2147009265;
                        goto LABEL_167;
                      }
                    }
                    ProxyAppPackageFullNameSRCache = -2147009280;
                    goto LABEL_167;
                  }
                  v63 = (void *)v14[1];
                  if ( v63 )
                    Common::GlobalHeap::Free(v63);
                  v60 = (PVOID)*v14;
                  goto LABEL_147;
                }
                v114 = 0;
                v113 = 0;
                v119 = v100;
                v120 = v82;
                v116 = 0LL;
                *(_OWORD *)v112 = 0LL;
                *(_OWORD *)v115 = 0LL;
                v54 = Common::PackageMoniker::Init(
                        (Common::PackageMoniker *)v112,
                        (const struct Common::COMMON_STRING *)&v119);
                ProxyAppPackageFullNameSRCache = v54;
                if ( v54 >= 0 )
                {
                  pSid = 0LL;
                  v55 = PackageSid::FamilyMonikerStringToSid((PCWSTR *)v115, &pSid);
                  ProxyAppPackageFullNameSRCache = v55;
                  if ( v55 >= 0 )
                  {
                    pSourceSid = 0LL;
                    v56 = PackageSid::PackageSidToPackageCapabilitySid(pSid, &pSourceSid);
                    ProxyAppPackageFullNameSRCache = v56;
                    if ( v56 >= 0 )
                    {
                      v58 = ReservedForLocalUse::ReallocateSidLocal(pSourceSid, v57);
                      pSid2 = 0LL;
                      v95 = v58;
                      v59 = PackageSid::PackageSidToPackageCapabilitySid(Sid, &pSid2);
                      ProxyAppPackageFullNameSRCache = v59;
                      if ( v59 >= 0 )
                      {
                        v61 = 0LL;
                        if ( (_DWORD)v72 )
                        {
                          while ( 1 )
                          {
                            v86 = (void *)(unsigned int)v61;
                            if ( EqualSid(*((PSID *)v76 + v61), pSid2) )
                              break;
                            v61 = (unsigned int)(v61 + 1);
                            if ( (unsigned int)v61 >= (unsigned int)v72 )
                              goto LABEL_132;
                          }
                          v62 = v86;
                          LocalFree(*((HLOCAL *)v76 + (_QWORD)v86));
                          *((_QWORD *)v76 + (_QWORD)v62) = v95;
                          ProxyAppPackageFullNameSRCache = v74;
                        }
                        else
                        {
LABEL_132:
                          LocalFree(v95);
                          ProxyAppPackageFullNameSRCache = -2147418113;
                        }
                        if ( pSid2 )
                          RtlFreeSid(pSid2);
                        if ( pSourceSid )
                          RtlFreeSid(pSourceSid);
                        if ( pSid )
                          RtlFreeSid(pSid);
                        if ( v115[1] )
                          Common::GlobalHeap::Free(v115[1]);
                        if ( v112[1] )
                          Common::GlobalHeap::Free(v112[1]);
                        goto LABEL_24;
                      }
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x416,
                        (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                        (const char *)(unsigned int)v59);
                      if ( pSid2 )
                        RtlFreeSid(pSid2);
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x40F,
                        (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                        (const char *)(unsigned int)v56);
                    }
                    if ( pSourceSid )
                      RtlFreeSid(pSourceSid);
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x40C,
                      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                      (const char *)(unsigned int)v55);
                  }
                  if ( pSid )
                    RtlFreeSid(pSid);
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x40A,
                    (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                    (const char *)(unsigned int)v54);
                }
                if ( v115[1] )
                  Common::GlobalHeap::Free(v115[1]);
                v60 = v112[1];
LABEL_147:
                if ( v60 )
                  Common::GlobalHeap::Free(v60);
              }
LABEL_149:
              if ( hMem )
                LocalFree(hMem);
              goto LABEL_167;
            }
            v52 = 976LL;
          }
          v53 = (unsigned int)PackageInformationForCreateProcess;
        }
        else
        {
          ProxyAppPackageFullNameSRCache = -2147024882;
          v52 = 955LL;
          v53 = 2147942414LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v52,
          (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
          (const char *)v53);
        goto LABEL_107;
      }
      *a5 = 0LL;
      ProxyAppPackageFullNameSRCache = 0;
    }
    v45 = (ARI::Internal *)*((_QWORD *)&v100 + 1);
LABEL_74:
    if ( v117[1] )
      Common::GlobalHeap::Free(v117[1]);
    if ( v45 )
      Common::GlobalHeap::Free(v45);
    goto LABEL_78;
  }
  if ( OpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xBu, &hObject) )
  {
    v5 = hObject;
    TokenHandle = hObject;
    goto LABEL_2;
  }
  LastError = GetLastError();
  ProxyAppPackageFullNameSRCache = LastError;
  if ( LastError > 0 )
    ProxyAppPackageFullNameSRCache = (unsigned __int16)LastError | 0x80070000;
LABEL_78:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return (unsigned int)ProxyAppPackageFullNameSRCache;
}
