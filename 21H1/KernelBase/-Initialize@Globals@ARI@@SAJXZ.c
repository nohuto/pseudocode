/*
 * XREFs of ?Initialize@Globals@ARI@@SAJXZ @ 0x18005EE48
 * Callers:
 *     KernelBaseDllInitialize @ 0x180010650 (KernelBaseDllInitialize.c)
 * Callees:
 *     ?CheckBuiltInAccountUser@@YAJAEA_N@Z @ 0x180004C48 (-CheckBuiltInAccountUser@@YAJAEA_N@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180004EE8 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180016690 (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18003A944 (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     GetCurrentProcess @ 0x18003AC50 (GetCurrentProcess.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x18003AC5C (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ??$Allocate@G@ARI@@YAPEAG_K@Z @ 0x18003AD50 (--$Allocate@G@ARI@@YAPEAG_K@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18003AE6C (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18003B064 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x18005C8A4 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x18005F02C (-Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z.c)
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x180073B2C (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180080FC8 (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180091CE7 (memcpy_0.c)
 */

__int64 __fastcall ARI::Globals::Initialize(__int64 a1, void *a2)
{
  struct _PEB *v2; // rax
  unsigned int v3; // r14d
  ARI::DependencyMiniRepository *v4; // rdi
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // r15
  unsigned __int16 **p_PackageDependencyData; // r12
  unsigned int *PackageDependencyData; // rcx
  unsigned __int64 v9; // rdx
  int Policy_Internal; // eax
  unsigned int v11; // ebx
  HANDLE CurrentProcess; // rax
  int v13; // eax
  const void **v14; // rdx
  signed int v15; // esi
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // r8
  void *v20; // r9
  signed int v21; // eax
  void *v22; // rdx
  unsigned __int16 **v23; // r9
  int v24; // eax
  void *v25; // rdx
  __int64 v26; // rdx
  unsigned __int16 *v27; // r9
  signed int SystemMetadataPathForPackage; // eax
  unsigned __int64 v29; // r15
  unsigned int *v30; // rax
  void *v31; // rdx
  unsigned __int16 *v32; // r9
  ARI *v33; // rbx
  ARI *v34; // rcx
  signed int v35; // eax
  void *v36; // rdx
  unsigned __int64 v37; // r12
  unsigned __int64 v38; // r13
  unsigned __int16 *v39; // rcx
  unsigned __int64 v40; // r15
  unsigned __int16 *v41; // rax
  unsigned __int16 *v42; // rsi
  unsigned __int64 v43; // rdx
  char *v44; // r9
  unsigned __int16 *v45; // rcx
  unsigned __int16 v46; // ax
  unsigned __int16 *v47; // rax
  void *v48; // rdx
  void *v49; // rdx
  unsigned __int64 v50; // r9
  bool v51[4]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 v52[2]; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v53; // [rsp+40h] [rbp-C8h] BYREF
  ARI::DependencyMiniRepository *v54; // [rsp+48h] [rbp-C0h] BYREF
  _RTL_USER_PROCESS_PARAMETERS *v55; // [rsp+50h] [rbp-B8h]
  __int128 v56; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 **v57; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v58; // [rsp+70h] [rbp-98h] BYREF
  void *v59; // [rsp+78h] [rbp-90h] BYREF
  char v60[8]; // [rsp+80h] [rbp-88h] BYREF
  WCHAR String1[128]; // [rsp+88h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v2 = NtCurrentPeb();
  v3 = 0;
  v4 = 0LL;
  v54 = 0LL;
  ProcessParameters = v2->ProcessParameters;
  v55 = ProcessParameters;
  p_PackageDependencyData = (unsigned __int16 **)&ProcessParameters->PackageDependencyData;
  PackageDependencyData = (unsigned int *)ProcessParameters->PackageDependencyData;
  v57 = (unsigned __int16 **)&ProcessParameters->PackageDependencyData;
  if ( PackageDependencyData )
  {
    v9 = PackageDependencyData[2];
LABEL_5:
    v3 = ARI::Globals::Initialize(
           (const struct ARI::DependencyMiniRepository::_HEADER *)PackageDependencyData,
           v9,
           (const unsigned __int16 *)v4);
    goto LABEL_3;
  }
  if ( (v2->BitField & 0x10) != 0 )
  {
    if ( (v2->BitField & 2) != 0 )
      goto LABEL_9;
    LODWORD(v53) = 0;
    Policy_Internal = AppModelPolicy_GetPolicy_Internal(-4LL, 55LL, &v53, v60, &v59);
    v11 = Policy_Internal | 0x10000000;
    if ( Policy_Internal < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
        (const char *)v11);
      v3 = v11;
      goto LABEL_3;
    }
    if ( (_DWORD)v53 != 3604480 )
    {
LABEL_9:
      v56 = 0LL;
      CurrentProcess = GetCurrentProcess();
      v13 = ARI::ProcessToken::AutoSysAppId::OpenProcessIfPackaged(
              (struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **)&v56,
              CurrentProcess);
      v15 = v13;
      if ( v13 )
      {
        if ( v13 > 0 )
          v15 = (unsigned __int16)v13 | 0x80070000;
        goto LABEL_57;
      }
      v14 = *(const void ***)(*((_QWORD *)&v56 + 1) + 32LL);
      v16 = *(unsigned __int16 *)v14 >> 1;
      if ( (unsigned int)(v16 + 1) > 0x80 )
      {
        v15 = -2147024774;
        goto LABEL_57;
      }
      v17 = v16;
      memcpy_0(String1, v14[1], 2 * v16);
      String1[v17] = 0;
      v51[0] = 0;
      v21 = CheckBuiltInAccountUser(v51, v18, v19, v20);
      v15 = v21;
      if ( v21 < 0 )
      {
        v26 = 99LL;
LABEL_54:
        v50 = (unsigned int)v21;
        goto LABEL_55;
      }
      if ( !v51[0] )
      {
        v24 = ARI::DependencyMiniRepository::BuildFilenameForPackage(0LL, String1, (unsigned __int16 *)&v54, v23);
        v15 = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x6D,
            (__int64)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
            (const char *)(unsigned int)v24);
          v4 = v54;
LABEL_57:
          ARI::ProcessToken::AutoSysAppId::Close((ARI **)&v56, v14);
          v3 = v15;
          goto LABEL_3;
        }
        v4 = v54;
        goto LABEL_15;
      }
      ARI::Free(0LL, v22);
      *(_DWORD *)v52 = 0;
      SystemMetadataPathForPackage = ARI::Internal::GetSystemMetadataPathForPackage(String1, v52, 0LL, v27);
      v15 = SystemMetadataPathForPackage;
      if ( SystemMetadataPathForPackage != 122 )
      {
        if ( SystemMetadataPathForPackage > 0 )
          v15 = (unsigned __int16)SystemMetadataPathForPackage | 0x80070000;
LABEL_50:
        if ( v15 >= 0 )
        {
LABEL_15:
          v21 = ARI::DependencyMiniRepository::Open((WCHAR *)v4, (unsigned __int16 *)&v58, p_PackageDependencyData, 0LL);
          v15 = v21;
          if ( v21 >= 0 )
          {
            ARI::ProcessToken::AutoSysAppId::Close((ARI **)&v56, v25);
            PackageDependencyData = (unsigned int *)ProcessParameters->PackageDependencyData;
            v9 = v58;
            goto LABEL_5;
          }
          v26 = 112LL;
          goto LABEL_54;
        }
LABEL_51:
        v50 = (unsigned int)v15;
        v26 = 105LL;
LABEL_55:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v26,
          (__int64)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
          (const char *)v50);
        goto LABEL_57;
      }
      v29 = *(unsigned int *)v52 + 16LL;
      v30 = (unsigned int *)ARI::Allocate<unsigned short>(v29);
      v33 = (ARI *)v30;
      if ( !v30 )
      {
        v34 = 0LL;
LABEL_27:
        ARI::Free(v34, v31);
        v15 = -2147024882;
        goto LABEL_51;
      }
      *(_DWORD *)v52 = v29;
      v35 = ARI::Internal::GetSystemMetadataPathForPackage(String1, v52, v30, v32);
      v15 = v35;
      if ( v35 )
      {
        if ( v35 > 0 )
          v15 = (unsigned __int16)v35 | 0x80070000;
        ARI::Free(v33, v36);
        goto LABEL_49;
      }
      v37 = (unsigned int)(*(_DWORD *)v52 - 1);
      v38 = v29 - v37;
      v39 = (unsigned __int16 *)((char *)v33 + 2 * v37);
      if ( v29 > 0x104 )
      {
        if ( (unsigned int)v37 >= 4 && *(_QWORD *)v33 == 0x5C003F005C005CLL )
        {
          if ( v29 > 0x8000 )
          {
LABEL_36:
            ARI::Free(v33, (void *)v37);
            v15 = -2147024690;
            goto LABEL_51;
          }
        }
        else
        {
          v40 = v29 + 4;
          if ( v40 > 0x8000 )
            goto LABEL_36;
          v41 = (unsigned __int16 *)ARI::Allocate<unsigned short>(v40);
          v42 = v41;
          if ( !v41 )
          {
            v34 = v33;
            goto LABEL_27;
          }
          v43 = v40;
          v44 = (char *)((char *)L"\\\\?\\" - (char *)v41);
          v45 = v41;
          do
          {
            if ( !(v43 + 2147483646 - v40) )
              break;
            v46 = *(_WORD *)&v44[(_QWORD)v45];
            if ( !v46 )
              break;
            *v45++ = v46;
            --v43;
          }
          while ( v43 );
          v47 = v45 - 1;
          if ( v43 )
            v47 = v45;
          *v47 = 0;
          RtlStringCchCatW(v42, v40, (char *)v33);
          if ( v33 != (ARI *)v42 )
          {
            ARI::Free(v33, v48);
            v33 = (ARI *)v42;
          }
          v39 = (unsigned __int16 *)((char *)v33 + 2 * (unsigned int)v37 + 8);
        }
      }
      RtlStringCchPrintfW(v39, v38, L"\\%s.pckgdep", L"machine");
      v4 = v33;
      ARI::Free(0LL, v49);
      p_PackageDependencyData = v57;
      v15 = 0;
LABEL_49:
      ProcessParameters = v55;
      goto LABEL_50;
    }
  }
LABEL_3:
  ARI::Free(v4, a2);
  return v3;
}
