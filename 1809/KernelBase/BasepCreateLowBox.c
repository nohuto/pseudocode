/*
 * XREFs of BasepCreateLowBox @ 0x180077734
 * Callers:
 *     CreateProcessInternalW @ 0x180049550 (CreateProcessInternalW.c)
 *     CreateAppContainerToken @ 0x180077710 (CreateAppContainerToken.c)
 * Callees:
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x18000745C (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     BasepCreateLowBoxObjectDirectories @ 0x180015E2C (BasepCreateLowBoxObjectDirectories.c)
 *     GetPackageFamilyNameFromToken @ 0x180044460 (GetPackageFamilyNameFromToken.c)
 *     GetSidSubAuthority @ 0x180044630 (GetSidSubAuthority.c)
 *     BasepCreateTokenFromLowboxToken @ 0x180077B80 (BasepCreateTokenFromLowboxToken.c)
 *     AppModelPolicy_GetPolicy_Internal @ 0x18007AE18 (AppModelPolicy_GetPolicy_Internal.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 */

NTSTATUS __fastcall BasepCreateLowBox(HANDLE TokenHandle, __int64 a2, HANDLE *a3)
{
  HANDLE *v3; // r14
  HANDLE v5; // rsi
  char v6; // bl
  int TokenFromLowboxToken; // edi
  NTSTATUS result; // eax
  void *v9; // rbx
  LONG PackageFamilyNameFromToken; // ebx
  LONG v11; // eax
  void **v12; // r8
  int v13; // ebx
  void **v14; // r8
  int v15; // eax
  _QWORD *Heap; // rax
  PSID v17; // rbx
  ULONG SubAuthority7; // r12d
  ULONG v19; // r15d
  ULONG v20; // r14d
  ULONG v21; // esi
  ULONG v22; // edi
  ULONG *SidSubAuthority; // rax
  PULONG ReturnLength; // [rsp+20h] [rbp-E0h]
  ULONG CapabilityCount; // [rsp+28h] [rbp-D8h]
  struct _SID_AND_ATTRIBUTES *Capabilities; // [rsp+30h] [rbp-D0h]
  _QWORD *P; // [rsp+68h] [rbp-98h]
  ULONG v28; // [rsp+70h] [rbp-90h] BYREF
  int TokenInformation; // [rsp+74h] [rbp-8Ch] BYREF
  int v30; // [rsp+78h] [rbp-88h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+7Ch] [rbp-84h] BYREF
  PSID pSid; // [rsp+80h] [rbp-80h] BYREF
  HANDLE v33; // [rsp+88h] [rbp-78h] BYREF
  int v34; // [rsp+90h] [rbp-70h]
  HANDLE TokenHandlea; // [rsp+98h] [rbp-68h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp-60h] BYREF
  HANDLE v37; // [rsp+A8h] [rbp-58h] BYREF
  HANDLE v38; // [rsp+B0h] [rbp-50h] BYREF
  HANDLE v39; // [rsp+B8h] [rbp-48h] BYREF
  HANDLE v40; // [rsp+C0h] [rbp-40h] BYREF
  HANDLE v41; // [rsp+C8h] [rbp-38h] BYREF
  PSID Sid; // [rsp+D0h] [rbp-30h] BYREF
  HANDLE v43; // [rsp+D8h] [rbp-28h]
  HANDLE *v44; // [rsp+E0h] [rbp-20h]
  __int64 v45; // [rsp+E8h] [rbp-18h]
  char v46[8]; // [rsp+F0h] [rbp-10h] BYREF
  char v47; // [rsp+F8h] [rbp-8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+100h] [rbp+0h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+130h] [rbp+30h] BYREF
  HANDLE Handles[7]; // [rsp+138h] [rbp+38h] BYREF
  PSID ParentAppContainerSid[10]; // [rsp+170h] [rbp+70h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+1C0h] [rbp+C0h] BYREF

  v44 = a3;
  v3 = a3;
  v43 = TokenHandle;
  v33 = 0LL;
  v5 = TokenHandle;
  v38 = 0LL;
  TokenInformation = 0;
  v39 = 0LL;
  Handle = 0LL;
  v28 = 0;
  v37 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  TokenHandlea = 0LL;
  memset_0(ParentAppContainerSid, 0, 0x4CuLL);
  v6 = 0;
  v45 = *(_QWORD *)(a2 + 8);
  v34 = *(_DWORD *)(a2 + 16);
  pSid = 0LL;
  packageFamilyNameLength = 65;
  v30 = 1179650;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 3840;
  Sid = 0LL;
  P = 0LL;
  if ( !*(_QWORD *)a2 )
    return -1073741811;
  if ( !ValuesQueried )
  {
    RtlQueryRegistryValuesEx(
      2u,
      L"Session Manager\\NamespaceSeparation",
      (PRTL_QUERY_REGISTRY_TABLE)&BnoRegistryConfigurationTable,
      0LL,
      0LL);
    if ( InteractiveUserNameSpaceSeparation )
    {
      AppcontainerUserNameSpaceSeparation = 1;
      InteractiveUserNameSpaceSeparation = 1;
    }
    ValuesQueried = 1;
  }
  if ( !v5 )
  {
    if ( NtCurrentTeb()->IsImpersonating )
      result = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xF01FFu, 0, &v33);
    else
      result = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xF01FFu, &v33);
    if ( result < 0 )
      return result;
    v5 = v33;
    v43 = v33;
  }
  if ( *(_DWORD *)(a2 + 16) && !*(_QWORD *)(a2 + 8) )
  {
    TokenFromLowboxToken = -1073741811;
    goto LABEL_53;
  }
  TokenFromLowboxToken = NtQueryInformationToken(v5, TokenIsAppContainer, &TokenInformation, 4u, &v28);
  if ( TokenFromLowboxToken < 0 )
  {
LABEL_53:
    v9 = 0LL;
    goto LABEL_21;
  }
  AppModelPolicy_GetPolicy_Internal((_DWORD)v5, 33, (unsigned int)&v30, (unsigned int)&v47, (__int64)v46);
  if ( TokenInformation )
  {
    v28 = 76;
    result = NtQueryInformationToken(v5, TokenAppContainerSid, ParentAppContainerSid, 0x4Cu, &v28);
    TokenFromLowboxToken = result;
    if ( result < 0 )
      return result;
    if ( RtlIsParentOfChildAppContainer(ParentAppContainerSid[0], *(PSID *)a2) )
    {
      v6 = 1;
      goto LABEL_11;
    }
    TokenFromLowboxToken = BasepCreateTokenFromLowboxToken(v5);
    if ( TokenFromLowboxToken >= 0 )
      goto LABEL_11;
    goto LABEL_53;
  }
  if ( v30 != 2162689 )
    goto LABEL_13;
  PackageFamilyNameFromToken = GetPackageFamilyNameFromToken(v5, &packageFamilyNameLength, packageFamilyName);
  v11 = GetPackageFamilyNameFromToken(v5, &packageFamilyNameLength, packageFamilyName);
  TokenFromLowboxToken = v11;
  if ( PackageFamilyNameFromToken > 0 )
    TokenFromLowboxToken = (unsigned __int16)v11 | 0xC0070000;
  if ( TokenFromLowboxToken < 0 )
    goto LABEL_53;
  v13 = ARI::Internal::PackageSidFromFamilyName(packageFamilyName, (unsigned __int16 *)&pSid, v12);
  v15 = ARI::Internal::PackageSidFromFamilyName(packageFamilyName, (unsigned __int16 *)&pSid, v14);
  TokenFromLowboxToken = v15;
  if ( v13 > 0 )
    TokenFromLowboxToken = (unsigned __int16)v15 | 0xC0070000;
  if ( TokenFromLowboxToken < 0 )
    goto LABEL_53;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 16LL * (unsigned int)(*(_DWORD *)(a2 + 16) + 1));
  P = Heap;
  v9 = Heap;
  if ( !Heap )
  {
    TokenFromLowboxToken = -1073741801;
    goto LABEL_21;
  }
  if ( *(_DWORD *)(a2 + 16) )
    memcpy_0(Heap, *(const void **)(a2 + 8), 16LL * *(unsigned int *)(a2 + 16));
  v17 = pSid;
  SubAuthority7 = *GetSidSubAuthority(pSid, 7u);
  v19 = *GetSidSubAuthority(v17, 6u);
  v20 = *GetSidSubAuthority(v17, 5u);
  v21 = *GetSidSubAuthority(v17, 4u);
  v22 = *GetSidSubAuthority(v17, 3u);
  LODWORD(v17) = *GetSidSubAuthority(v17, 2u);
  SidSubAuthority = GetSidSubAuthority(pSid, 1u);
  TokenFromLowboxToken = RtlAllocateAndInitializeSid(
                           &IdentifierAuthority,
                           8u,
                           3u,
                           *SidSubAuthority,
                           (ULONG)v17,
                           v22,
                           v21,
                           v20,
                           v19,
                           SubAuthority7,
                           &Sid);
  if ( TokenFromLowboxToken < 0 )
    goto LABEL_20;
  v6 = 0;
  v5 = v43;
  v3 = v44;
  P[2 * *(unsigned int *)(a2 + 16)] = Sid;
  LODWORD(P[2 * (unsigned int)(*(_DWORD *)(a2 + 16))++ + 1]) = 4;
  *(_QWORD *)(a2 + 8) = P;
LABEL_11:
  if ( !TokenInformation || v6 )
  {
LABEL_13:
    TokenFromLowboxToken = BasepCreateLowBoxObjectDirectories(*(PSID *)a2, v5, &Handle, &v37, &v38, &v39, &v40, &v41);
    if ( TokenFromLowboxToken < 0 )
      goto LABEL_16;
    Handles[0] = Handle;
    Handles[1] = v37;
    Handles[2] = v38;
    Handles[3] = v39;
    Handles[4] = v40;
    Handles[5] = v41;
    Capabilities = *(struct _SID_AND_ATTRIBUTES **)(a2 + 8);
    CapabilityCount = *(_DWORD *)(a2 + 16);
    ReturnLength = *(PULONG *)a2;
    ObjectAttributes.Length = 48;
    memset(&ObjectAttributes.RootDirectory, 0, 20);
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    TokenFromLowboxToken = NtCreateLowBoxToken(
                             &TokenHandlea,
                             v5,
                             0xF01FFu,
                             &ObjectAttributes,
                             ReturnLength,
                             CapabilityCount,
                             Capabilities,
                             6u,
                             Handles);
    if ( TokenFromLowboxToken < 0 )
      goto LABEL_16;
  }
  *v3 = TokenHandlea;
LABEL_16:
  if ( Handle )
    NtClose(Handle);
  if ( v37 )
    NtClose(v37);
LABEL_20:
  v9 = P;
LABEL_21:
  if ( v38 )
    NtClose(v38);
  if ( v39 )
    NtClose(v39);
  if ( v40 )
    NtClose(v40);
  if ( v41 )
    NtClose(v41);
  if ( v33 )
    NtClose(v33);
  if ( pSid )
    RtlFreeSid(pSid);
  if ( Sid )
    RtlFreeSid(Sid);
  if ( v9 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  *(_QWORD *)(a2 + 8) = v45;
  *(_DWORD *)(a2 + 16) = v34;
  return TokenFromLowboxToken;
}
