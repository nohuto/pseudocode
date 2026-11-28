/*
 * XREFs of VerifyParametersAndGetEffectivePackageMoniker @ 0x18005DC5C
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005E868 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFBC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020368 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180023A30 (-OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x180025100 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x180046408 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AllowFullTrustUWP@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18005F0C4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AllowFullTrustUWP@@@wil@@CAX_NW4Repo.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18005FCDC (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     GetSidSubAuthority @ 0x18005FEB0 (GetSidSubAuthority.c)
 *     ?GetPackageRelativeApplicationId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x18006C534 (-GetPackageRelativeApplicationId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@.c)
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x180074C54 (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x180090E5B (memcmp_0.c)
 *     memcpy_0 @ 0x180090E67 (memcpy_0.c)
 */

__int64 __fastcall VerifyParametersAndGetEffectivePackageMoniker(
        HANDLE TokenHandle,
        unsigned int *a2,
        __int64 a3,
        __int64 a4,
        Common::StringBuffer *a5,
        _DWORD *a6,
        _DWORD *a7,
        _DWORD *a8)
{
  unsigned int v8; // edi
  char v13; // r14
  _QWORD *v14; // r14
  _DWORD *v15; // rax
  unsigned __int64 v16; // rbx
  const void **v17; // rdx
  NTSTATUS v18; // ebx
  PSID v19; // rbx
  PUCHAR v20; // rax
  int v21; // eax
  BOOL v22; // ecx
  int PackageRelativeApplicationId; // eax
  unsigned int v24; // ebx
  bool v25; // cc
  ARI::ProcessToken::SysAppId *v26; // r15
  __int64 v27; // r14
  int v28; // eax
  int v30; // ebx
  int v31; // ebx
  __int64 v32; // rdx
  unsigned __int16 *Length; // [rsp+20h] [rbp-E0h]
  char v34; // [rsp+30h] [rbp-D0h]
  ULONG ReturnLength; // [rsp+34h] [rbp-CCh] BYREF
  int v36; // [rsp+38h] [rbp-C8h] BYREF
  PVOID Buffer; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v38; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD *v39; // [rsp+50h] [rbp-B0h]
  _DWORD *v40; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD *v41; // [rsp+60h] [rbp-A0h] BYREF
  ARI::ProcessToken::SysAppId *v42[2]; // [rsp+68h] [rbp-98h] BYREF
  Common::StringBuffer *v43; // [rsp+78h] [rbp-88h]
  PSID TokenInformation[14]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v45[36]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 Buf2[128]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  v8 = 0;
  v43 = a5;
  v39 = a6;
  v40 = a7;
  v41 = a8;
  v38 = 66;
  *a7 = 0;
  *a8 = 0;
  v13 = 0;
  *(_OWORD *)v42 = 0LL;
  v34 = 0;
  ReturnLength = 0;
  if ( NtQuerySecurityAttributesToken(TokenHandle, (PUNICODE_STRING)&Attributes, 1u, 0LL, 0, &ReturnLength) == -1073741789 )
  {
    Buffer = 0LL;
    Common::GlobalHeap::Alloc(ReturnLength, &Buffer);
    v14 = Buffer;
    if ( Buffer )
    {
      Common::GlobalHeap::Free(0LL);
      if ( NtQuerySecurityAttributesToken(
             TokenHandle,
             (PUNICODE_STRING)&Attributes,
             1u,
             v14,
             ReturnLength,
             &ReturnLength) >= 0 )
      {
        v15 = v39;
        v16 = **(_QWORD **)(v14[1] + 32LL);
        if ( (v16 & 4) != 0 )
        {
          *v39 = 3;
          v34 = 1;
        }
        if ( (v16 & 0x400) != 0 )
          *v15 = 2;
        wil::Feature<__WilFeatureTraits_Feature_AllowFullTrustUWP>::ReportUsageToService();
        *v40 = (v16 & 9) == 9;
        *v41 = (v16 >> 14) & 1;
      }
    }
    Common::GlobalHeap::Free(v14);
    v13 = v34;
  }
  ReturnLength = 108;
  v18 = NtQueryInformationToken(TokenHandle, TokenIntegrityLevel, TokenInformation, 0x6Cu, &ReturnLength);
  if ( v18 < 0 )
    goto LABEL_48;
  v19 = TokenInformation[0];
  RtlSetLastWin32Error(0);
  v20 = RtlSubAuthorityCountSid(v19);
  if ( *GetSidSubAuthority(TokenInformation[0], (unsigned __int8)(*v20 - 1)) > 0x1000 )
  {
    v21 = 0;
    v22 = 0;
    v36 = 0;
    goto LABEL_14;
  }
  v18 = NtQueryInformationToken(TokenHandle, TokenIsAppContainer, &v36, 4u, &ReturnLength);
  if ( v18 < 0 )
  {
LABEL_48:
    v30 = v18 | 0x10000000;
    goto LABEL_49;
  }
  v21 = v36;
  v22 = v36 == 0;
LABEL_14:
  if ( !v13 && v22 )
  {
    if ( !*a2 && !a3 )
    {
      Common::GlobalHeap::Free(*(PVOID *)(a4 + 8));
      *(_QWORD *)(a4 + 8) = 0LL;
      *(_DWORD *)a4 = 0;
      *(_DWORD *)(a4 + 16) = 0;
LABEL_50:
      v31 = v8;
      goto LABEL_51;
    }
    v30 = -2147024809;
LABEL_49:
    v8 = v30;
    goto LABEL_50;
  }
  if ( !v21 )
  {
    LODWORD(Buffer) = 0;
    Length = (unsigned __int16 *)&v41;
    AppModelPolicy_GetPolicy_Internal(TokenHandle, 33LL, &Buffer, &v40);
    if ( *a2 || !a3 || (_DWORD)Buffer == 2162689 )
      goto LABEL_18;
    Common::GlobalHeap::Free(*(PVOID *)(a4 + 8));
    *(_QWORD *)(a4 + 8) = 0LL;
    *(_DWORD *)a4 = 0;
    *(_DWORD *)(a4 + 16) = 0;
LABEL_52:
    v24 = v8;
    goto LABEL_53;
  }
  if ( a3 )
  {
    v31 = -2147024809;
LABEL_51:
    v8 = v31;
    goto LABEL_52;
  }
LABEL_18:
  PackageRelativeApplicationId = ARI::ProcessToken::AutoSysAppId::OpenIfPackaged(
                                   (struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **)v42,
                                   TokenHandle);
  v24 = PackageRelativeApplicationId;
  v25 = PackageRelativeApplicationId <= 0;
  if ( PackageRelativeApplicationId )
    goto LABEL_41;
  v26 = v42[1];
  v17 = (const void **)*((_QWORD *)v42[1] + 4);
  v27 = *(unsigned __int16 *)v17 >> 1;
  if ( (unsigned int)(v27 + 1) > 0x80 )
  {
    v24 = -2147024774;
    goto LABEL_53;
  }
  memcpy_0(Buf2, v17[1], 2 * v27);
  Buf2[v27] = 0;
  PackageRelativeApplicationId = ARI::ProcessToken::SysAppId::GetPackageRelativeApplicationId(
                                   v26,
                                   (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)0x42,
                                   (unsigned int)&v38,
                                   v45,
                                   Length);
  v24 = PackageRelativeApplicationId;
  v25 = PackageRelativeApplicationId <= 0;
  if ( PackageRelativeApplicationId
    || (PackageRelativeApplicationId = ARI::ProcessToken::AutoSysAppId::Close(v42, v17),
        v24 = PackageRelativeApplicationId,
        v25 = PackageRelativeApplicationId <= 0,
        PackageRelativeApplicationId) )
  {
LABEL_41:
    if ( !v25 )
      v24 = (unsigned __int16)PackageRelativeApplicationId | 0x80070000;
    goto LABEL_53;
  }
  if ( *a2 && (*a2 != (_DWORD)v27 || memcmp_0(*((const void **)a2 + 1), Buf2, 2LL * *a2)) )
  {
    v24 = -2147024809;
LABEL_53:
    v8 = v24;
    goto LABEL_29;
  }
  v28 = Common::StringBuffer::SetValue((Common::StringBuffer *)a4, Buf2, v27);
  v24 = v28;
  if ( v28 < 0 )
  {
    v32 = 721LL;
LABEL_46:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v32,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)(unsigned int)v28);
    goto LABEL_53;
  }
  v28 = Common::StringBuffer::SetValue(v43, (const unsigned __int16 *)v45, v38 - 1);
  v24 = v28;
  if ( v28 < 0 )
  {
    v32 = 722LL;
    goto LABEL_46;
  }
  if ( v36 )
    *v39 = 1;
LABEL_29:
  ARI::ProcessToken::AutoSysAppId::Close(v42, v17);
  return v8;
}
