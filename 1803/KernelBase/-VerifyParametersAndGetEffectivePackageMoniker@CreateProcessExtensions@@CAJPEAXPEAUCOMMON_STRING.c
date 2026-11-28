/*
 * XREFs of ?VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVStringBuffer@3@PEAH4@Z @ 0x180024D6C
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180022ED0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800240D8 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     GetSidSubAuthority @ 0x1800241B0 (GetSidSubAuthority.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x1800274F0 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180027564 (-OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x1800405F8 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x180068748 (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18007EA31 (memcmp_0.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 */

__int64 __fastcall CreateProcessExtensions::VerifyParametersAndGetEffectivePackageMoniker(
        HANDLE TokenHandle,
        const void **a2,
        struct _SECURITY_CAPABILITIES *a3,
        PVOID *a4,
        int *a5,
        int *a6)
{
  unsigned int v6; // edi
  _QWORD *v11; // rbx
  NTSTATUS v12; // ebx
  PSID v13; // rbx
  PUCHAR v14; // rax
  int v15; // eax
  BOOL v16; // ecx
  signed int v17; // eax
  unsigned int v18; // ebx
  bool v19; // cc
  unsigned __int16 *v20; // rdx
  __int64 v21; // r14
  int v22; // eax
  int v24; // ebx
  int v25; // ebx
  int *Length; // [rsp+20h] [rbp-E0h]
  ULONG ReturnLength; // [rsp+30h] [rbp-D0h] BYREF
  int v28; // [rsp+34h] [rbp-CCh] BYREF
  PVOID Buffer; // [rsp+38h] [rbp-C8h] BYREF
  int v30[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v31; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v32[8]; // [rsp+58h] [rbp-A8h] BYREF
  PSID TokenInformation[14]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 Buf2[128]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  v6 = 0;
  *(_QWORD *)v30 = a6;
  ReturnLength = 0;
  *a6 = 0;
  v31 = 0LL;
  if ( NtQuerySecurityAttributesToken(TokenHandle, (PUNICODE_STRING)&Attributes, 1u, 0LL, 0, &ReturnLength) == -1073741789 )
  {
    Buffer = 0LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)ReturnLength, &Buffer);
    v11 = Buffer;
    if ( Buffer )
    {
      Common::GlobalHeap::Free(0LL);
      if ( NtQuerySecurityAttributesToken(
             TokenHandle,
             (PUNICODE_STRING)&Attributes,
             1u,
             v11,
             ReturnLength,
             &ReturnLength) >= 0 )
        **(_DWORD **)v30 = (**(_DWORD **)(v11[1] + 32LL) >> 2) & 1;
    }
    Common::GlobalHeap::Free(v11);
  }
  ReturnLength = 108;
  v12 = NtQueryInformationToken(TokenHandle, TokenIntegrityLevel, TokenInformation, 0x6Cu, &ReturnLength);
  if ( v12 < 0 )
    goto LABEL_38;
  v13 = TokenInformation[0];
  RtlSetLastWin32Error(0);
  v14 = RtlSubAuthorityCountSid(v13);
  if ( *GetSidSubAuthority(TokenInformation[0], (unsigned __int8)(*v14 - 1)) <= 0x1000 )
  {
    v12 = NtQueryInformationToken(TokenHandle, TokenIsAppContainer, &v28, 4u, &ReturnLength);
    if ( v12 >= 0 )
    {
      v15 = v28;
      v16 = v28 == 0;
      goto LABEL_9;
    }
LABEL_38:
    v24 = v12 | 0x10000000;
    goto LABEL_39;
  }
  v15 = 0;
  v16 = 0;
  v28 = 0;
LABEL_9:
  if ( !**(_DWORD **)v30 && v16 )
  {
    if ( !*(_DWORD *)a2 && !a3 )
    {
      Common::GlobalHeap::Free(a4[1]);
      a4[1] = 0LL;
      *(_DWORD *)a4 = 0;
      *((_DWORD *)a4 + 4) = 0;
      *a5 = 0;
LABEL_40:
      v25 = v6;
      goto LABEL_41;
    }
    v24 = -2147024809;
LABEL_39:
    v6 = v24;
    goto LABEL_40;
  }
  if ( !v15 )
  {
    LODWORD(Buffer) = 0;
    Length = v30;
    AppModelPolicy_GetPolicy_Internal(TokenHandle, 33LL, &Buffer, v32);
    if ( !*(_DWORD *)a2 && a3 && (_DWORD)Buffer != 2162689 )
    {
      Common::GlobalHeap::Free(a4[1]);
      a4[1] = 0LL;
      *(_DWORD *)a4 = 0;
      *((_DWORD *)a4 + 4) = 0;
      *a5 = 0;
LABEL_42:
      v18 = v6;
      goto LABEL_43;
    }
    goto LABEL_13;
  }
  if ( a3 )
  {
    v25 = -2147024809;
LABEL_41:
    v6 = v25;
    goto LABEL_42;
  }
LABEL_13:
  v17 = ARI::ProcessToken::AutoSysAppId::OpenIfPackaged((ARI::ProcessToken::AutoSysAppId *)&v31, TokenHandle);
  v18 = v17;
  v19 = v17 <= 0;
  if ( v17 )
    goto LABEL_33;
  v20 = *(unsigned __int16 **)(*((_QWORD *)&v31 + 1) + 32LL);
  v21 = *v20 >> 1;
  if ( (unsigned int)(v21 + 1) > 0x80 )
  {
    v18 = -2147024774;
    goto LABEL_43;
  }
  memcpy_0(Buf2, *((const void **)v20 + 1), 2 * v21);
  Buf2[v21] = 0;
  v17 = ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)&v31);
  v18 = v17;
  v19 = v17 <= 0;
  if ( v17 )
  {
LABEL_33:
    if ( !v19 )
      v18 = (unsigned __int16)v17 | 0x80070000;
    goto LABEL_43;
  }
  if ( *(_DWORD *)a2 && (*(_DWORD *)a2 != (_DWORD)v21 || memcmp_0(a2[1], Buf2, 2LL * *(unsigned int *)a2)) )
  {
    v18 = -2147024809;
LABEL_43:
    v6 = v18;
    goto LABEL_21;
  }
  v22 = Common::StringBuffer::SetValue((Common::StringBuffer *)a4, Buf2, v21);
  v18 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1C7,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)(unsigned int)v22,
      (int)Length);
    goto LABEL_43;
  }
  *a5 = v28 != 0;
LABEL_21:
  ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)&v31);
  return v6;
}
