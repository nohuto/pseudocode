/*
 * XREFs of BasepCreateLowBoxObjectDirectories @ 0x1800114FC
 * Callers:
 *     BasepCreateLowBox @ 0x180010F08 (BasepCreateLowBox.c)
 * Callees:
 *     BasepOpenBaseObjectDirectory @ 0x180011354 (BasepOpenBaseObjectDirectory.c)
 *     BasepSetKernelIntegrityLabel @ 0x180011DB4 (BasepSetKernelIntegrityLabel.c)
 *     BasepBuildPackageSecurityDescriptor @ 0x180011F70 (BasepBuildPackageSecurityDescriptor.c)
 *     BasepCreateLowBoxSymbolicLinks @ 0x1800125CC (BasepCreateLowBoxSymbolicLinks.c)
 *     BasepOpenShadowRpcControlDirectory @ 0x180012714 (BasepOpenShadowRpcControlDirectory.c)
 *     BasepOpenLowBoxRootDirectory @ 0x180012890 (BasepOpenLowBoxRootDirectory.c)
 *     RtlStringCchPrintfW @ 0x180016F60 (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     memset_0 @ 0x180090E7F (memset_0.c)
 */

NTSTATUS __fastcall BasepCreateLowBoxObjectDirectories(
        PSID Sid,
        HANDLE TokenHandle,
        HANDLE *a3,
        HANDLE *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        HANDLE *a8)
{
  __int64 v9; // rsi
  NTSTATUS result; // eax
  PSID *Heap; // r14
  NTSTATUS v15; // ebx
  ULONG v16; // esi
  PVOID v17; // rdi
  ACL *v18; // rsi
  int v19; // ebx
  ULONG v20; // edx
  int *v21; // rdx
  int v22; // ecx
  int v23; // r8d
  ULONG ShareAccess; // [rsp+30h] [rbp-D0h]
  ULONG LengthNeeded; // [rsp+60h] [rbp-A0h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+64h] [rbp-9Ch] BYREF
  int v27; // [rsp+68h] [rbp-98h] BYREF
  unsigned int TokenInformation; // [rsp+6Ch] [rbp-94h] BYREF
  HANDLE DirectoryHandle; // [rsp+70h] [rbp-90h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-88h] BYREF
  HANDLE v31; // [rsp+80h] [rbp-80h] BYREF
  HANDLE SourceHandle; // [rsp+88h] [rbp-78h] BYREF
  PVOID Ace; // [rsp+90h] [rbp-70h] BYREF
  HANDLE ShadowDirectoryHandle; // [rsp+98h] [rbp-68h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-60h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp-50h] BYREF
  _UNICODE_STRING v37; // [rsp+E0h] [rbp-20h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+F0h] [rbp-10h] BYREF
  PSID AppContainerSidParent; // [rsp+100h] [rbp+0h] BYREF
  __int64 v40; // [rsp+108h] [rbp+8h]
  PHANDLE FileHandle; // [rsp+110h] [rbp+10h]
  HANDLE *v42; // [rsp+118h] [rbp+18h]
  HANDLE *v43; // [rsp+120h] [rbp+20h]
  _BYTE v44[32]; // [rsp+128h] [rbp+28h] BYREF
  PACL Acl; // [rsp+148h] [rbp+48h]
  _UNICODE_STRING v46; // [rsp+150h] [rbp+50h] BYREF
  _UNICODE_STRING v47; // [rsp+160h] [rbp+60h] BYREF
  _UNICODE_STRING v48; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v49[32]; // [rsp+180h] [rbp+80h] BYREF
  PVOID P; // [rsp+1A0h] [rbp+A0h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+1A8h] [rbp+A8h] BYREF
  _DWORD v52[3]; // [rsp+1B8h] [rbp+B8h] BYREF
  __int64 v53; // [rsp+1C4h] [rbp+C4h]
  WCHAR v54[256]; // [rsp+1D0h] [rbp+D0h] BYREF
  WCHAR Buffer[256]; // [rsp+3D0h] [rbp+2D0h] BYREF
  WCHAR SourceString[256]; // [rsp+5D0h] [rbp+4D0h] BYREF
  WCHAR v57[256]; // [rsp+7D0h] [rbp+6D0h] BYREF

  v9 = a7;
  AppContainerSidType = NotAppContainerSidType;
  Handle = 0LL;
  v42 = a3;
  v43 = a4;
  v40 = a7;
  FileHandle = a8;
  memset_0(v44, 0, 0x28uLL);
  memset_0(v54, 0, sizeof(v54));
  v31 = 0LL;
  memset_0(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  DirectoryHandle = 0LL;
  ShadowDirectoryHandle = 0LL;
  memset_0(v49, 0, 0x28uLL);
  v52[1] = 1048578;
  *(_QWORD *)&DestinationString.Length = 0LL;
  *a3 = 0LL;
  DestinationString.Buffer = 0LL;
  *(_QWORD *)&v37.Length = 0LL;
  v37.Buffer = 0LL;
  v52[0] = 4;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  SourceHandle = 0LL;
  v27 = 0;
  v52[2] = 8;
  v53 = 1048580LL;
  *a4 = 0LL;
  result = NtQueryInformationToken(TokenHandle, TokenSessionId, &TokenInformation, 4u, &LengthNeeded);
  if ( result < 0 )
    return result;
  result = NtQueryInformationToken(TokenHandle, TokenPrivateNameSpace, &v27, 4u, &LengthNeeded);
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
    if ( v31 )
      NtClose(v31);
    if ( ShadowDirectoryHandle )
      NtClose(ShadowDirectoryHandle);
    if ( DestinationString.Buffer != SourceString )
      RtlFreeUnicodeString(&DestinationString);
    RtlFreeUnicodeString(&v37);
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
    v15 = RtlConvertSidToUnicodeString(&v37, AppContainerSidParent, 1u);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, AppContainerSidParent);
    if ( v15 < 0 )
      return v15;
    v16 = *RtlSubAuthoritySid(Sid, 0xBu);
    RtlSubAuthoritySid(Sid, 0xAu);
    RtlSubAuthoritySid(Sid, 9u);
    RtlSubAuthoritySid(Sid, 8u);
    ShareAccess = v16;
    v15 = RtlStringCchPrintfW(SourceString);
    if ( v15 < 0 )
    {
      RtlFreeUnicodeString(&v37);
      return v15;
    }
    RtlInitUnicodeString(&DestinationString, SourceString);
    v9 = v40;
    goto LABEL_12;
  }
  result = RtlConvertSidToUnicodeString(&DestinationString, Sid, 1u);
  if ( result >= 0 )
  {
LABEL_12:
    v15 = BasepOpenBaseObjectDirectory(
            AppContainerSidType,
            TokenInformation,
            (__int64)&v37,
            v27,
            (__int64)&UnicodeString,
            &Handle);
    if ( v15 >= 0 )
    {
      v15 = NtQuerySecurityObject(Handle, 4u, 0LL, 0, &LengthNeeded);
      if ( (int)(v15 + 0x80000000) < 0 || v15 == -1073741789 )
      {
        v17 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, LengthNeeded);
        if ( v17 )
        {
          v15 = NtQuerySecurityObject(Handle, 4u, v17, LengthNeeded, &LengthNeeded);
          if ( v15 >= 0 )
          {
            v15 = BasepBuildPackageSecurityDescriptor(v17, Sid, *Heap, v44);
            if ( v15 >= 0 )
            {
              v15 = BasepOpenLowBoxRootDirectory(
                      AppContainerSidType,
                      TokenInformation,
                      (int)&v37,
                      v27,
                      (__int64)&UnicodeString,
                      v54,
                      ShareAccess,
                      &v31);
              if ( v15 >= 0 )
              {
                ObjectAttributes.SecurityQualityOfService = 0LL;
                ObjectAttributes.RootDirectory = v31;
                ObjectAttributes.ObjectName = &DestinationString;
                ObjectAttributes.SecurityDescriptor = v44;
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
                            v27,
                            (int)&UnicodeString,
                            (__int64)v31,
                            &ShadowDirectoryHandle);
                    if ( v15 >= 0 )
                    {
                      v15 = BasepBuildPackageSecurityDescriptor(v17, Sid, *Heap, v49);
                      if ( v15 >= 0 )
                      {
                        RtlInitUnicodeString(&v46, L"RPC Control");
                        ObjectAttributes.RootDirectory = DirectoryHandle;
                        ObjectAttributes.Length = 48;
                        ObjectAttributes.ObjectName = &v46;
                        ObjectAttributes.SecurityDescriptor = v49;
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
                            v15 = RtlStringCchPrintfW(Buffer);
                            if ( v15 >= 0 )
                            {
                              RtlInitUnicodeString(&v47, Buffer);
                              v15 = BasepCreateLowBoxSymbolicLinks(DirectoryHandle, &v47, v44, a5, a6, v9);
                              if ( v15 >= 0 )
                              {
                                v15 = RtlStringCchPrintfW(v57);
                                if ( v15 >= 0 )
                                {
                                  RtlInitUnicodeString(&v48, v57);
                                  v18 = Acl;
                                  ObjectAttributes.ObjectName = &v48;
                                  v19 = 0;
                                  ObjectAttributes.Length = 48;
                                  ObjectAttributes.SecurityDescriptor = v44;
                                  v20 = 0;
                                  ObjectAttributes.RootDirectory = 0LL;
                                  ObjectAttributes.Attributes = 66;
                                  ObjectAttributes.SecurityQualityOfService = 0LL;
                                  while ( RtlGetAce(v18, v20, &Ace) >= 0 )
                                  {
                                    v21 = v52;
                                    v22 = 4;
                                    v23 = *((_DWORD *)Ace + 1);
                                    *((_WORD *)Ace + 2) = 0;
                                    do
                                    {
                                      if ( v22 == (unsigned __int16)(v22 & v23) )
                                        *((_DWORD *)Ace + 1) |= v21[1];
                                      v21 += 2;
                                      v22 = *v21;
                                    }
                                    while ( *v21 );
                                    v20 = ++v19;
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
                                    *v42 = DirectoryHandle;
                                    *v43 = SourceHandle;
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
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v17);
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
