/*
 * XREFs of VerifyParametersAndGetEffectivePackageMoniker @ 0x18005CC18
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005AD00 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x180039B34 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x18003AC5C (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18003B090 (-OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18004133C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18005C7D0 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     GetSidSubAuthority @ 0x18005D080 (GetSidSubAuthority.c)
 *     ?Equals@String@Common@@SAHPEBGK0K@Z @ 0x18005D0C0 (-Equals@String@Common@@SAHPEBGK0K@Z.c)
 *     ?GetPackageRelativeApplicationId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x18006E6DC (-GetPackageRelativeApplicationId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@.c)
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x180073B2C (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180091CE7 (memcpy_0.c)
 */

__int64 __fastcall VerifyParametersAndGetEffectivePackageMoniker(
        HANDLE TokenHandle,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        Common::StringBuffer *a5,
        bool *a6,
        bool *a7,
        bool *a8,
        char *a9,
        bool *a10,
        _BYTE *a11)
{
  unsigned int v11; // esi
  bool v15; // zf
  char v16; // r15
  const void **v17; // rdx
  NTSTATUS v18; // ebx
  _QWORD *v19; // rdi
  NTSTATUS v20; // ebx
  __int64 v21; // rdx
  PSID v22; // rbx
  PUCHAR v23; // rax
  int v24; // eax
  int v25; // ecx
  signed int v26; // eax
  ARI::ProcessToken::SysAppId *v27; // r15
  __int64 v28; // rdi
  int PackageRelativeApplicationId; // eax
  unsigned int v30; // ebx
  bool v31; // cc
  int v32; // eax
  int v34; // ebx
  __int64 v35; // rdx
  unsigned __int16 *Length; // [rsp+20h] [rbp-E0h]
  ULONG ReturnLength; // [rsp+30h] [rbp-D0h] BYREF
  PVOID Buffer; // [rsp+38h] [rbp-C8h] BYREF
  int v39; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v40; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v41; // [rsp+48h] [rbp-B8h]
  char v42[8]; // [rsp+50h] [rbp-B0h] BYREF
  char v43[8]; // [rsp+58h] [rbp-A8h] BYREF
  ARI::ProcessToken::SysAppId *v44[2]; // [rsp+60h] [rbp-A0h] BYREF
  bool *v45; // [rsp+70h] [rbp-90h]
  _BYTE *v46; // [rsp+78h] [rbp-88h]
  char *v47; // [rsp+80h] [rbp-80h]
  bool *v48; // [rsp+88h] [rbp-78h]
  Common::StringBuffer *v49; // [rsp+90h] [rbp-70h]
  PSID TokenInformation[14]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v51[36]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v52[128]; // [rsp+1A0h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  v11 = 0;
  *a6 = 0;
  v49 = a5;
  *a7 = 0;
  v47 = a9;
  *a8 = 0;
  v45 = a10;
  v41 = a3;
  *a10 = 0;
  *a11 = 0;
  v46 = a11;
  v48 = a6;
  v40 = 66;
  *(_OWORD *)v44 = 0LL;
  LODWORD(Buffer) = 0;
  AppModelPolicy_GetPolicy_Internal(TokenHandle, 50LL, &Buffer, v43, v42);
  v15 = (_DWORD)Buffer == 3276801;
  LODWORD(Buffer) = 0;
  *a6 = v15;
  AppModelPolicy_GetPolicy_Internal(TokenHandle, 51LL, &Buffer, v42, v43);
  v15 = (_DWORD)Buffer == 3342337;
  LODWORD(Buffer) = 0;
  *a7 = v15;
  AppModelPolicy_GetPolicy_Internal(TokenHandle, 5LL, &Buffer, v42, v43);
  v16 = 1;
  ReturnLength = 0;
  *a8 = (_DWORD)Buffer == 327680;
  v18 = NtQuerySecurityAttributesToken(TokenHandle, (PUNICODE_STRING)&Attributes, 1u, 0LL, 0, &ReturnLength);
  if ( v18 == -1073741789 )
  {
    Buffer = 0LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)ReturnLength, &Buffer);
    v19 = Buffer;
    if ( Buffer )
    {
      Common::GlobalHeap::Free(0LL);
      v20 = NtQuerySecurityAttributesToken(
              TokenHandle,
              (PUNICODE_STRING)&Attributes,
              1u,
              v19,
              ReturnLength,
              &ReturnLength);
      if ( v20 >= 0 )
      {
        v21 = **(_QWORD **)(v19[1] + 32LL) >> 14;
        *v45 = (**(_QWORD **)(v19[1] + 32LL) & 9) == 9;
        *v46 = v21 & 1;
        Common::GlobalHeap::Free(v19);
        goto LABEL_5;
      }
      v34 = v20 | 0x10000000;
    }
    else
    {
      v34 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x284,
        (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
        (const char *)0x8007000ELL);
    }
    Common::GlobalHeap::Free(v19);
    goto LABEL_36;
  }
  if ( v18 != -1073741275 )
    goto LABEL_31;
LABEL_5:
  ReturnLength = 108;
  v18 = NtQueryInformationToken(TokenHandle, TokenIntegrityLevel, TokenInformation, 0x6Cu, &ReturnLength);
  if ( v18 < 0 )
    goto LABEL_31;
  v22 = TokenInformation[0];
  RtlSetLastWin32Error(0);
  v23 = RtlSubAuthorityCountSid(v22);
  if ( *GetSidSubAuthority(TokenInformation[0], (unsigned __int8)(*v23 - 1)) > 0x1000 )
  {
    v24 = 0;
    v39 = 0;
LABEL_9:
    v25 = 0;
    if ( v24 )
      goto LABEL_10;
    goto LABEL_26;
  }
  v18 = NtQueryInformationToken(TokenHandle, TokenIsAppContainer, &v39, 4u, &ReturnLength);
  if ( v18 < 0 )
  {
LABEL_31:
    v34 = v18 | 0x10000000;
    goto LABEL_36;
  }
  v24 = v39;
  if ( v39 )
    goto LABEL_9;
  v25 = 1;
LABEL_26:
  v16 = 0;
LABEL_10:
  v17 = (const void **)v47;
  *v47 = v16;
  if ( v25 )
  {
    if ( !*v48 )
      goto LABEL_13;
    if ( !*(_DWORD *)a2 && !v41 )
      goto LABEL_40;
    v34 = -2147024809;
LABEL_36:
    v11 = v34;
    goto LABEL_51;
  }
  if ( v24 )
  {
    if ( !v41 )
      goto LABEL_13;
    v11 = -2147024809;
LABEL_51:
    v30 = v11;
    goto LABEL_52;
  }
  LODWORD(Buffer) = 0;
  AppModelPolicy_GetPolicy_Internal(TokenHandle, 33LL, &Buffer, v42, v43);
  if ( !*(_DWORD *)a2 && v41 && (_DWORD)Buffer != 2162689 )
  {
LABEL_40:
    Common::GlobalHeap::Free(*(PVOID *)(a4 + 8));
    *(_QWORD *)(a4 + 8) = 0LL;
    *(_DWORD *)a4 = 0;
    *(_DWORD *)(a4 + 16) = 0;
    goto LABEL_51;
  }
LABEL_13:
  v26 = ARI::ProcessToken::AutoSysAppId::OpenIfPackaged((ARI::ProcessToken::AutoSysAppId *)v44, TokenHandle);
  if ( v26 )
  {
    if ( v26 > 0 )
      v11 = (unsigned __int16)v26 | 0x80070000;
    else
      v11 = v26;
    goto LABEL_51;
  }
  v27 = v44[1];
  v17 = (const void **)*((_QWORD *)v44[1] + 4);
  v28 = *(unsigned __int16 *)v17 >> 1;
  if ( (unsigned int)(v28 + 1) > 0x80 )
  {
    v11 = -2147024774;
    goto LABEL_51;
  }
  memcpy_0(v52, v17[1], 2 * v28);
  v52[v28] = 0;
  PackageRelativeApplicationId = ARI::ProcessToken::SysAppId::GetPackageRelativeApplicationId(
                                   v27,
                                   (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)0x42,
                                   (unsigned int)&v40,
                                   v51,
                                   Length);
  v30 = PackageRelativeApplicationId;
  v31 = PackageRelativeApplicationId <= 0;
  if ( PackageRelativeApplicationId
    || (PackageRelativeApplicationId = ARI::ProcessToken::AutoSysAppId::Close(v44, v17),
        v30 = PackageRelativeApplicationId,
        v31 = PackageRelativeApplicationId <= 0,
        PackageRelativeApplicationId) )
  {
    if ( !v31 )
      v30 = (unsigned __int16)PackageRelativeApplicationId | 0x80070000;
    goto LABEL_52;
  }
  if ( *(_DWORD *)a2 && !Common::String::Equals(*(const unsigned __int16 **)(a2 + 8), *(_DWORD *)a2, v52, v28) )
  {
    v30 = -2147024809;
LABEL_52:
    v11 = v30;
    goto LABEL_21;
  }
  v32 = Common::StringBuffer::SetValue((Common::StringBuffer *)a4, v52, v28);
  v30 = v32;
  if ( v32 < 0 )
  {
    v35 = 764LL;
LABEL_49:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v35,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)(unsigned int)v32);
    goto LABEL_52;
  }
  v32 = Common::StringBuffer::SetValue(v49, (const unsigned __int16 *)v51, v40 - 1);
  v30 = v32;
  if ( v32 < 0 )
  {
    v35 = 765LL;
    goto LABEL_49;
  }
LABEL_21:
  ARI::ProcessToken::AutoSysAppId::Close(v44, v17);
  return v11;
}
