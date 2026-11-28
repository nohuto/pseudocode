/*
 * XREFs of BasepCreateLowBoxObjectDirectories @ 0x180015E2C
 * Callers:
 *     BasepCreateLowBox @ 0x180077734 (BasepCreateLowBox.c)
 * Callees:
 *     BasepOpenBaseObjectDirectory @ 0x18001086C (BasepOpenBaseObjectDirectory.c)
 *     BasepCreateLowBoxSymbolicLinks @ 0x180010CB0 (BasepCreateLowBoxSymbolicLinks.c)
 *     RtlStringCchPrintfW @ 0x180015410 (RtlStringCchPrintfW.c)
 *     BasepSetKernelIntegrityLabel @ 0x1800166F0 (BasepSetKernelIntegrityLabel.c)
 *     BasepBuildPackageSecurityDescriptor @ 0x1800168AC (BasepBuildPackageSecurityDescriptor.c)
 *     BasepOpenShadowRpcControlDirectory @ 0x180016F08 (BasepOpenShadowRpcControlDirectory.c)
 *     BasepOpenLowBoxRootDirectory @ 0x180017084 (BasepOpenLowBoxRootDirectory.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 */

NTSTATUS __fastcall BasepCreateLowBoxObjectDirectories(
        PSID Sid,
        HANDLE TokenHandle,
        HANDLE *a3,
        HANDLE *a4,
        HANDLE *a5,
        HANDLE *a6,
        HANDLE *a7,
        HANDLE *a8)
{
  HANDLE *v9; // rsi
  NTSTATUS result; // eax
  PSID *Heap; // r14
  int v15; // ebx
  ULONG v16; // esi
  ULONG v17; // edi
  ULONG v18; // ebx
  PULONG v19; // rax
  PVOID v20; // rdi
  ACL *v21; // rsi
  int v22; // ebx
  ULONG v23; // edx
  int *v24; // rdx
  int v25; // ecx
  int v26; // r8d
  PULONG ReturnLength; // [rsp+20h] [rbp-E0h]
  ULONG ShareAccess; // [rsp+30h] [rbp-D0h]
  ULONG LengthNeeded; // [rsp+60h] [rbp-A0h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+64h] [rbp-9Ch] BYREF
  int v31; // [rsp+68h] [rbp-98h] BYREF
  unsigned int TokenInformation; // [rsp+6Ch] [rbp-94h] BYREF
  HANDLE DirectoryHandle; // [rsp+70h] [rbp-90h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-88h] BYREF
  HANDLE v35; // [rsp+80h] [rbp-80h] BYREF
  HANDLE SourceHandle; // [rsp+88h] [rbp-78h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  _UNICODE_STRING v38; // [rsp+A0h] [rbp-60h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+B0h] [rbp-50h] BYREF
  PVOID Ace; // [rsp+C0h] [rbp-40h] BYREF
  HANDLE ShadowDirectoryHandle; // [rsp+C8h] [rbp-38h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D0h] [rbp-30h] BYREF
  PSID AppContainerSidParent; // [rsp+100h] [rbp+0h] BYREF
  __int64 v44; // [rsp+108h] [rbp+8h]
  PHANDLE FileHandle; // [rsp+110h] [rbp+10h]
  HANDLE *v46; // [rsp+118h] [rbp+18h]
  HANDLE *v47; // [rsp+120h] [rbp+20h]
  _BYTE v48[32]; // [rsp+128h] [rbp+28h] BYREF
  PACL Acl; // [rsp+148h] [rbp+48h]
  _UNICODE_STRING v50; // [rsp+150h] [rbp+50h] BYREF
  _UNICODE_STRING v51; // [rsp+160h] [rbp+60h] BYREF
  _UNICODE_STRING v52; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v53[32]; // [rsp+180h] [rbp+80h] BYREF
  PVOID P; // [rsp+1A0h] [rbp+A0h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+1A8h] [rbp+A8h] BYREF
  _DWORD v56[3]; // [rsp+1B8h] [rbp+B8h] BYREF
  __int64 v57; // [rsp+1C4h] [rbp+C4h]
  WCHAR v58[256]; // [rsp+1D0h] [rbp+D0h] BYREF
  WCHAR Buffer[256]; // [rsp+3D0h] [rbp+2D0h] BYREF
  WCHAR SourceString[256]; // [rsp+5D0h] [rbp+4D0h] BYREF
  WCHAR v61[256]; // [rsp+7D0h] [rbp+6D0h] BYREF

  v9 = a7;
  FileHandle = a8;
  v46 = a3;
  v47 = a4;
  v44 = (__int64)a7;
  AppContainerSidType = NotAppContainerSidType;
  Handle = 0LL;
  memset_0(v48, 0, 0x28uLL);
  memset_0(v58, 0, sizeof(v58));
  v35 = 0LL;
  memset_0(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  DirectoryHandle = 0LL;
  ShadowDirectoryHandle = 0LL;
  memset_0(v53, 0, 0x28uLL);
  v56[1] = 1048578;
  *a3 = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  *(_QWORD *)&v38.Length = 0LL;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  v56[0] = 4;
  SourceHandle = 0LL;
  v31 = 0;
  DestinationString.Buffer = 0LL;
  v38.Buffer = 0LL;
  UnicodeString.Buffer = 0LL;
  v56[2] = 8;
  v57 = 1048580LL;
  *a4 = 0LL;
  result = NtQueryInformationToken(TokenHandle, TokenSessionId, &TokenInformation, 4u, &LengthNeeded);
  if ( result < 0 )
    return result;
  result = NtQueryInformationToken(TokenHandle, TokenPrivateNameSpace, &v31, 4u, &LengthNeeded);
  if ( result < 0 )
    return result;
  Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x54uLL);
  if ( !Heap )
  {
    v15 = -1073741801;
LABEL_35:
    if ( Acl )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Acl);
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    if ( Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    if ( Handle )
      NtClose(Handle);
    if ( v35 )
      NtClose(v35);
    if ( ShadowDirectoryHandle )
      NtClose(ShadowDirectoryHandle);
    if ( DestinationString.Buffer != SourceString )
      RtlFreeUnicodeString(&DestinationString);
    RtlFreeUnicodeString(&v38);
    RtlFreeUnicodeString(&UnicodeString);
    if ( v15 < 0 )
    {
      if ( DirectoryHandle )
        NtClose(DirectoryHandle);
      if ( SourceHandle )
        NtClose(SourceHandle);
    }
    return v15;
  }
  v15 = NtQueryInformationToken(TokenHandle, TokenUser, Heap, 0x54u, &LengthNeeded);
  if ( v15 < 0 )
    goto LABEL_35;
  v15 = RtlConvertSidToUnicodeString(&UnicodeString, *Heap, 1u);
  if ( v15 < 0 )
    goto LABEL_35;
  result = RtlGetAppContainerSidType(Sid, &AppContainerSidType);
  if ( result < 0 )
    return result;
  if ( AppContainerSidType != ParentAppContainerSidType )
  {
    result = RtlGetAppContainerParent(Sid, &AppContainerSidParent);
    if ( result < 0 )
      return result;
    v15 = RtlConvertSidToUnicodeString(&v38, AppContainerSidParent, 1u);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, AppContainerSidParent);
    if ( v15 < 0 )
      return v15;
    v16 = *RtlSubAuthoritySid(Sid, 0xBu);
    v17 = *RtlSubAuthoritySid(Sid, 0xAu);
    v18 = *RtlSubAuthoritySid(Sid, 9u);
    v19 = RtlSubAuthoritySid(Sid, 8u);
    ShareAccess = v16;
    LODWORD(ReturnLength) = v18;
    v15 = RtlStringCchPrintfW(SourceString, 256LL, L"%u-%u-%u-%u", *v19, ReturnLength, v17);
    if ( v15 < 0 )
    {
      RtlFreeUnicodeString(&v38);
      return v15;
    }
    RtlInitUnicodeString(&DestinationString, SourceString);
    v9 = (HANDLE *)v44;
    goto LABEL_12;
  }
  result = RtlConvertSidToUnicodeString(&DestinationString, Sid, 1u);
  if ( result >= 0 )
  {
LABEL_12:
    v15 = BasepOpenBaseObjectDirectory(
            AppContainerSidType,
            TokenInformation,
            (__int64)&v38,
            v31,
            (__int64)&UnicodeString,
            &Handle);
    if ( v15 >= 0 )
    {
      v15 = NtQuerySecurityObject(Handle, 4u, 0LL, 0, &LengthNeeded);
      if ( (int)(v15 + 0x80000000) < 0 || v15 == -1073741789 )
      {
        v20 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, LengthNeeded);
        if ( v20 )
        {
          v15 = NtQuerySecurityObject(Handle, 4u, v20, LengthNeeded, &LengthNeeded);
          if ( v15 >= 0 )
          {
            v15 = BasepBuildPackageSecurityDescriptor(v20, Sid, *Heap, v48);
            if ( v15 >= 0 )
            {
              v15 = BasepOpenLowBoxRootDirectory(
                      AppContainerSidType,
                      TokenInformation,
                      (int)&v38,
                      v31,
                      (__int64)&UnicodeString,
                      v58,
                      ShareAccess,
                      &v35);
              if ( v15 >= 0 )
              {
                ObjectAttributes.RootDirectory = v35;
                ObjectAttributes.ObjectName = &DestinationString;
                ObjectAttributes.SecurityQualityOfService = 0LL;
                ObjectAttributes.SecurityDescriptor = v48;
                ObjectAttributes.Length = 48;
                ObjectAttributes.Attributes = 130;
                v15 = NtCreateDirectoryObjectEx(&DirectoryHandle, 0xFu, &ObjectAttributes, Handle, 1u);
                if ( v15 >= 0 )
                {
                  v15 = BasepSetKernelIntegrityLabel(DirectoryHandle);
                  if ( v15 >= 0 )
                  {
                    v15 = BasepOpenShadowRpcControlDirectory(
                            AppContainerSidType,
                            TokenInformation,
                            v31,
                            (int)&UnicodeString,
                            (__int64)v35,
                            &ShadowDirectoryHandle);
                    if ( v15 >= 0 )
                    {
                      v15 = BasepBuildPackageSecurityDescriptor(v20, Sid, *Heap, v53);
                      if ( v15 >= 0 )
                      {
                        RtlInitUnicodeString(&v50, L"RPC Control");
                        ObjectAttributes.RootDirectory = DirectoryHandle;
                        ObjectAttributes.Length = 48;
                        ObjectAttributes.ObjectName = &v50;
                        ObjectAttributes.SecurityDescriptor = v53;
                        ObjectAttributes.Attributes = 130;
                        ObjectAttributes.SecurityQualityOfService = 0LL;
                        v15 = NtCreateDirectoryObjectEx(
                                &SourceHandle,
                                0xFu,
                                &ObjectAttributes,
                                ShadowDirectoryHandle,
                                1u);
                        if ( v15 >= 0 )
                        {
                          v15 = BasepSetKernelIntegrityLabel(SourceHandle);
                          if ( v15 >= 0 )
                          {
                            v15 = RtlStringCchPrintfW(Buffer, 256LL, L"%ws\\%ws", v58, DestinationString.Buffer);
                            if ( v15 >= 0 )
                            {
                              RtlInitUnicodeString(&v51, Buffer);
                              v15 = BasepCreateLowBoxSymbolicLinks(DirectoryHandle, &v51, v48, a5, a6, v9);
                              if ( v15 >= 0 )
                              {
                                v15 = RtlStringCchPrintfW(v61, 256LL, L"\\Device\\NamedPipe%ws", Buffer);
                                if ( v15 >= 0 )
                                {
                                  RtlInitUnicodeString(&v52, v61);
                                  v21 = Acl;
                                  ObjectAttributes.ObjectName = &v52;
                                  v22 = 0;
                                  ObjectAttributes.Length = 48;
                                  ObjectAttributes.SecurityDescriptor = v48;
                                  v23 = 0;
                                  ObjectAttributes.RootDirectory = 0LL;
                                  ObjectAttributes.Attributes = 66;
                                  ObjectAttributes.SecurityQualityOfService = 0LL;
                                  while ( RtlGetAce(v21, v23, &Ace) >= 0 )
                                  {
                                    v24 = v56;
                                    v25 = 4;
                                    v26 = *((_DWORD *)Ace + 1);
                                    *((_WORD *)Ace + 2) = 0;
                                    do
                                    {
                                      if ( v25 == (unsigned __int16)(v25 & v26) )
                                        *((_DWORD *)Ace + 1) |= v24[1];
                                      v24 += 2;
                                      v25 = *v24;
                                    }
                                    while ( *v24 );
                                    v23 = ++v22;
                                  }
                                  v15 = NtCreateFile(
                                          FileHandle,
                                          0x1F0006u,
                                          &ObjectAttributes,
                                          &IoStatusBlock,
                                          0LL,
                                          0x80u,
                                          3u,
                                          3u,
                                          1u,
                                          0LL,
                                          0);
                                  if ( v15 >= 0 )
                                  {
                                    *v46 = DirectoryHandle;
                                    *v47 = SourceHandle;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v20);
        }
        else
        {
          v15 = -1073741801;
        }
      }
    }
    goto LABEL_35;
  }
  return result;
}
