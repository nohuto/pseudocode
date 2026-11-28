/*
 * XREFs of VerifyParametersAndGetEffectivePackageMoniker @ 0x1800440BC
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800437E4 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019A30 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x18001EBFC (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x18001FC34 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x1800445E0 (-OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     GetSidSubAuthority @ 0x180044630 (GetSidSubAuthority.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPackageRelativeApplicationId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x18006C144 (-GetPackageRelativeApplicationId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@.c)
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x180075F88 (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memcmp_0 @ 0x180094C3B (memcmp_0.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 */

__int64 __fastcall VerifyParametersAndGetEffectivePackageMoniker(
        HANDLE TokenHandle,
        unsigned int *a2,
        __int64 a3,
        __int64 a4,
        Common::StringBuffer *a5,
        _DWORD *a6,
        const void **a7,
        _DWORD *a8)
{
  unsigned int v8; // edi
  _QWORD *v13; // rbx
  __int64 v14; // rdx
  const void **v15; // rdx
  NTSTATUS v16; // ebx
  PSID v17; // rbx
  PUCHAR v18; // rax
  int v19; // eax
  BOOL v20; // ecx
  int PackageRelativeApplicationId; // eax
  unsigned int v22; // ebx
  bool v23; // cc
  ARI::ProcessToken::SysAppId *v24; // r13
  __int64 v25; // r14
  int v26; // eax
  int v28; // ebx
  int v29; // ebx
  __int64 v30; // rdx
  unsigned __int16 *Length; // [rsp+20h] [rbp-E0h]
  int Lengtha; // [rsp+20h] [rbp-E0h]
  ULONG ReturnLength; // [rsp+30h] [rbp-D0h] BYREF
  int v34; // [rsp+34h] [rbp-CCh] BYREF
  PVOID Buffer; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v36; // [rsp+40h] [rbp-C0h] BYREF
  const void **v37; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD *v38; // [rsp+50h] [rbp-B0h] BYREF
  ARI::ProcessToken::SysAppId *v39[2]; // [rsp+58h] [rbp-A8h] BYREF
  Common::StringBuffer *v40; // [rsp+68h] [rbp-98h]
  _DWORD *v41; // [rsp+70h] [rbp-90h]
  PSID TokenInformation[14]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v43[36]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 Buf2[128]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  v8 = 0;
  v40 = a5;
  v37 = a7;
  v38 = a8;
  v41 = a6;
  *(_DWORD *)a7 = 0;
  *a8 = 0;
  v36 = 66;
  *(_OWORD *)v39 = 0LL;
  ReturnLength = 0;
  if ( NtQuerySecurityAttributesToken(TokenHandle, (PUNICODE_STRING)&Attributes, 1u, 0LL, 0, &ReturnLength) == -1073741789 )
  {
    Buffer = 0LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)ReturnLength, &Buffer);
    v13 = Buffer;
    if ( Buffer )
    {
      Common::GlobalHeap::Free(0LL);
      if ( NtQuerySecurityAttributesToken(
             TokenHandle,
             (PUNICODE_STRING)&Attributes,
             1u,
             v13,
             ReturnLength,
             &ReturnLength) >= 0 )
      {
        v14 = (**(_QWORD **)(v13[1] + 32LL) >> 10) & 1LL;
        *(_DWORD *)v37 = (**(_QWORD **)(v13[1] + 32LL) >> 2) & 1;
        *v38 = v14;
      }
    }
    Common::GlobalHeap::Free(v13);
  }
  ReturnLength = 108;
  v16 = NtQueryInformationToken(TokenHandle, TokenIntegrityLevel, TokenInformation, 0x6Cu, &ReturnLength);
  if ( v16 < 0 )
    goto LABEL_43;
  v17 = TokenInformation[0];
  RtlSetLastWin32Error(0);
  v18 = RtlSubAuthorityCountSid(v17);
  if ( *GetSidSubAuthority(TokenInformation[0], (unsigned __int8)(*v18 - 1)) > 0x1000 )
  {
    v19 = 0;
    v20 = 0;
    v34 = 0;
    goto LABEL_10;
  }
  v16 = NtQueryInformationToken(TokenHandle, TokenIsAppContainer, &v34, 4u, &ReturnLength);
  if ( v16 < 0 )
  {
LABEL_43:
    v28 = v16 | 0x10000000;
    goto LABEL_44;
  }
  v19 = v34;
  v20 = v34 == 0;
LABEL_10:
  v15 = v37;
  if ( !*(_DWORD *)v37 && v20 )
  {
    if ( !*a2 && !a3 )
    {
      Common::GlobalHeap::Free(*(PVOID *)(a4 + 8));
      *(_QWORD *)(a4 + 8) = 0LL;
      *(_DWORD *)a4 = 0;
      *(_DWORD *)(a4 + 16) = 0;
      *a6 = 0;
LABEL_45:
      v29 = v8;
      goto LABEL_46;
    }
    v28 = -2147024809;
LABEL_44:
    v8 = v28;
    goto LABEL_45;
  }
  if ( !v19 )
  {
    LODWORD(Buffer) = 0;
    Length = (unsigned __int16 *)&v38;
    AppModelPolicy_GetPolicy_Internal(TokenHandle, 33LL, &Buffer, &v37);
    if ( *a2 || !a3 || (_DWORD)Buffer == 2162689 )
      goto LABEL_14;
    Common::GlobalHeap::Free(*(PVOID *)(a4 + 8));
    *(_QWORD *)(a4 + 8) = 0LL;
    *(_DWORD *)a4 = 0;
    *(_DWORD *)(a4 + 16) = 0;
    *a6 = 0;
LABEL_47:
    v22 = v8;
    goto LABEL_48;
  }
  if ( a3 )
  {
    v29 = -2147024809;
LABEL_46:
    v8 = v29;
    goto LABEL_47;
  }
LABEL_14:
  PackageRelativeApplicationId = ARI::ProcessToken::AutoSysAppId::OpenIfPackaged(
                                   (ARI::ProcessToken::AutoSysAppId *)v39,
                                   TokenHandle);
  v22 = PackageRelativeApplicationId;
  v23 = PackageRelativeApplicationId <= 0;
  if ( PackageRelativeApplicationId )
    goto LABEL_36;
  v24 = v39[1];
  v15 = (const void **)*((_QWORD *)v39[1] + 4);
  v25 = *(unsigned __int16 *)v15 >> 1;
  if ( (unsigned int)(v25 + 1) > 0x80 )
  {
    v22 = -2147024774;
    goto LABEL_48;
  }
  memcpy_0(Buf2, v15[1], 2 * v25);
  Buf2[v25] = 0;
  PackageRelativeApplicationId = ARI::ProcessToken::SysAppId::GetPackageRelativeApplicationId(
                                   v24,
                                   (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)0x42,
                                   (unsigned int)&v36,
                                   v43,
                                   Length);
  v22 = PackageRelativeApplicationId;
  v23 = PackageRelativeApplicationId <= 0;
  if ( PackageRelativeApplicationId
    || (PackageRelativeApplicationId = ARI::ProcessToken::AutoSysAppId::Close(v39, v15),
        v22 = PackageRelativeApplicationId,
        v23 = PackageRelativeApplicationId <= 0,
        PackageRelativeApplicationId) )
  {
LABEL_36:
    if ( !v23 )
      v22 = (unsigned __int16)PackageRelativeApplicationId | 0x80070000;
    goto LABEL_48;
  }
  if ( *a2 && (*a2 != (_DWORD)v25 || memcmp_0(*((const void **)a2 + 1), Buf2, 2LL * *a2)) )
  {
    v22 = -2147024809;
LABEL_48:
    v8 = v22;
    goto LABEL_24;
  }
  v26 = Common::StringBuffer::SetValue((Common::StringBuffer *)a4, Buf2, v25);
  v22 = v26;
  if ( v26 < 0 )
  {
    v30 = 470LL;
LABEL_41:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v30,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)(unsigned int)v26,
      Lengtha);
    goto LABEL_48;
  }
  v26 = Common::StringBuffer::SetValue(v40, (const unsigned __int16 *)v43, v36 - 1);
  v22 = v26;
  if ( v26 < 0 )
  {
    v30 = 471LL;
    goto LABEL_41;
  }
  *v41 = v34 != 0;
LABEL_24:
  ARI::ProcessToken::AutoSysAppId::Close(v39, v15);
  return v8;
}
