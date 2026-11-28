/*
 * XREFs of ?Initialize@Globals@ARI@@SAJXZ @ 0x18000AE70
 * Callers:
 *     KernelBaseDllInitialize @ 0x1800167B0 (KernelBaseDllInitialize.c)
 * Callees:
 *     ?CheckBuiltInAccountUser@@YAJAEA_N@Z @ 0x180005128 (-CheckBuiltInAccountUser@@YAJAEA_N@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x18000A534 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x18000B138 (-Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x180013CA4 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180013E9C (-Free@ARI@@YAXPEAX@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180014B40 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??$Allocate@G@ARI@@YAPEAG_K@Z @ 0x180014C1C (--$Allocate@G@ARI@@YAPEAG_K@Z.c)
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180015168 (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180018C10 (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     GetCurrentProcess @ 0x18003CBE0 (GetCurrentProcess.c)
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18003CBEC (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x18003CC3C (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x18007A95C (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B5F87 (memcpy_0.c)
 */

__int64 __fastcall ARI::Globals::Initialize(__int64 a1, void *a2)
{
  struct _PEB *v2; // rax
  unsigned int v3; // r14d
  ARI::DependencyMiniRepository *v4; // rdi
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // r15
  unsigned __int64 *p_PackageDependencyData; // r12
  unsigned int *PackageDependencyData; // rcx
  unsigned __int64 v9; // rdx
  int Policy_Internal; // eax
  unsigned int v11; // ebx
  HANDLE CurrentProcess; // rax
  int v13; // eax
  signed int v14; // esi
  unsigned __int16 *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // r8
  void *v20; // r9
  signed int v21; // eax
  void *v22; // rdx
  unsigned __int16 **v23; // r9
  signed int v24; // eax
  __int64 v25; // rdx
  unsigned __int16 *v26; // r9
  int SystemMetadataPathForPackage; // eax
  unsigned __int64 v28; // r15
  unsigned int *v29; // rax
  void *v30; // rdx
  unsigned __int16 *v31; // r9
  ARI *v32; // rbx
  ARI *v33; // rcx
  int v34; // eax
  void *v35; // rdx
  unsigned __int64 v36; // r12
  unsigned __int64 v37; // r13
  unsigned __int16 *v38; // rcx
  unsigned __int64 v39; // r15
  __int64 v40; // rax
  unsigned __int16 *v41; // rsi
  unsigned __int64 v42; // rdx
  char *v43; // r9
  __int64 v44; // rcx
  __int16 v45; // ax
  _WORD *v46; // rax
  void *v47; // rdx
  void *v48; // rdx
  unsigned __int64 v49; // r9
  void **v50; // [rsp+28h] [rbp-E0h]
  bool v51[4]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 v52[2]; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v53; // [rsp+40h] [rbp-C8h] BYREF
  ARI::DependencyMiniRepository *v54; // [rsp+48h] [rbp-C0h] BYREF
  _RTL_USER_PROCESS_PARAMETERS *v55; // [rsp+50h] [rbp-B8h]
  __int128 v56; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 *v57; // [rsp+68h] [rbp-A0h]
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
  p_PackageDependencyData = (unsigned __int64 *)&ProcessParameters->PackageDependencyData;
  PackageDependencyData = (unsigned int *)ProcessParameters->PackageDependencyData;
  v57 = (unsigned __int64 *)&ProcessParameters->PackageDependencyData;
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
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
        (const char *)v11,
        (int)v50);
      v3 = v11;
      goto LABEL_3;
    }
    if ( (_DWORD)v53 != 3604480 )
    {
LABEL_9:
      v56 = 0LL;
      CurrentProcess = GetCurrentProcess();
      v13 = ARI::ProcessToken::AutoSysAppId::OpenProcessIfPackaged(
              (ARI::ProcessToken::AutoSysAppId *)&v56,
              CurrentProcess);
      v14 = v13;
      if ( v13 )
      {
        if ( v13 > 0 )
          v14 = (unsigned __int16)v13 | 0x80070000;
        goto LABEL_57;
      }
      v15 = *(unsigned __int16 **)(*((_QWORD *)&v56 + 1) + 32LL);
      v16 = *v15 >> 1;
      if ( (unsigned int)(v16 + 1) > 0x80 )
      {
        v14 = -2147024774;
        goto LABEL_57;
      }
      v17 = v16;
      memcpy_0(String1, *((const void **)v15 + 1), 2 * v16);
      String1[v17] = 0;
      v51[0] = 0;
      v21 = CheckBuiltInAccountUser(v51, v18, v19, v20);
      v14 = v21;
      if ( v21 < 0 )
      {
        v25 = 99LL;
LABEL_54:
        v49 = (unsigned int)v21;
        goto LABEL_55;
      }
      if ( !v51[0] )
      {
        v24 = ARI::DependencyMiniRepository::BuildFilenameForPackage(0LL, String1, (const unsigned __int16 *)&v54, v23);
        v14 = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x6D,
            (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
            (const char *)(unsigned int)v24,
            (int)v50);
          v4 = v54;
LABEL_57:
          ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)&v56);
          v3 = v14;
          goto LABEL_3;
        }
        v4 = v54;
        goto LABEL_15;
      }
      ARI::Free(0LL, v22);
      *(_DWORD *)v52 = 0;
      SystemMetadataPathForPackage = ARI::Internal::GetSystemMetadataPathForPackage(String1, v52, 0LL, v26);
      v14 = SystemMetadataPathForPackage;
      if ( SystemMetadataPathForPackage != 122 )
      {
        if ( SystemMetadataPathForPackage > 0 )
          v14 = (unsigned __int16)SystemMetadataPathForPackage | 0x80070000;
LABEL_50:
        if ( v14 >= 0 )
        {
LABEL_15:
          v21 = ARI::DependencyMiniRepository::Open(
                  v4,
                  (const unsigned __int16 *)&v58,
                  p_PackageDependencyData,
                  0LL,
                  v50);
          v14 = v21;
          if ( v21 >= 0 )
          {
            ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)&v56);
            PackageDependencyData = (unsigned int *)ProcessParameters->PackageDependencyData;
            v9 = v58;
            goto LABEL_5;
          }
          v25 = 112LL;
          goto LABEL_54;
        }
LABEL_51:
        v49 = (unsigned int)v14;
        v25 = 105LL;
LABEL_55:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v25,
          (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
          (const char *)v49,
          (int)v50);
        goto LABEL_57;
      }
      v28 = *(unsigned int *)v52 + 16LL;
      v29 = (unsigned int *)ARI::Allocate<unsigned short>(v28);
      v32 = (ARI *)v29;
      if ( !v29 )
      {
        v33 = 0LL;
LABEL_27:
        ARI::Free(v33, v30);
        v14 = -2147024882;
        goto LABEL_51;
      }
      *(_DWORD *)v52 = v28;
      v34 = ARI::Internal::GetSystemMetadataPathForPackage(String1, v52, v29, v31);
      v14 = v34;
      if ( v34 )
      {
        if ( v34 > 0 )
          v14 = (unsigned __int16)v34 | 0x80070000;
        ARI::Free(v32, v35);
        goto LABEL_49;
      }
      v36 = (unsigned int)(*(_DWORD *)v52 - 1);
      v37 = v28 - v36;
      v38 = (unsigned __int16 *)((char *)v32 + 2 * v36);
      if ( v28 > 0x104 )
      {
        if ( (unsigned int)v36 >= 4 && *(_QWORD *)v32 == 0x5C003F005C005CLL )
        {
          if ( v28 > 0x8000 )
          {
LABEL_36:
            ARI::Free(v32, (void *)v36);
            v14 = -2147024690;
            goto LABEL_51;
          }
        }
        else
        {
          v39 = v28 + 4;
          if ( v39 > 0x8000 )
            goto LABEL_36;
          v40 = ARI::Allocate<unsigned short>(v39);
          v41 = (unsigned __int16 *)v40;
          if ( !v40 )
          {
            v33 = v32;
            goto LABEL_27;
          }
          v42 = v39;
          v43 = (char *)L"\\\\?\\" - v40;
          v44 = v40;
          do
          {
            if ( !(v42 + 2147483646 - v39) )
              break;
            v45 = *(_WORD *)&v43[v44];
            if ( !v45 )
              break;
            *(_WORD *)v44 = v45;
            v44 += 2LL;
            --v42;
          }
          while ( v42 );
          v46 = (_WORD *)(v44 - 2);
          if ( v42 )
            v46 = (_WORD *)v44;
          *v46 = 0;
          RtlStringCchCatW(v41, v39, (const unsigned __int16 *)v32);
          if ( v32 != (ARI *)v41 )
          {
            ARI::Free(v32, v47);
            v32 = (ARI *)v41;
          }
          v38 = (unsigned __int16 *)((char *)v32 + 2 * (unsigned int)v36 + 8);
        }
      }
      RtlStringCchPrintfW(v38, v37, L"\\%s.pckgdep", L"machine");
      v4 = v32;
      ARI::Free(0LL, v48);
      p_PackageDependencyData = v57;
      v14 = 0;
LABEL_49:
      ProcessParameters = v55;
      goto LABEL_50;
    }
  }
LABEL_3:
  ARI::Free(v4, a2);
  return v3;
}
