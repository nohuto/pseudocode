/*
 * XREFs of BasepGetNamedObjectDirectoryForToken @ 0x18001CC60
 * Callers:
 *     BaseGetNamedObjectDirectory @ 0x18003A180 (BaseGetNamedObjectDirectory.c)
 *     BasepCreateBnoIsolationObjectDirectories @ 0x1800E32DC (BasepCreateBnoIsolationObjectDirectories.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x18001C388 (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 */

__int64 __fastcall BasepGetNamedObjectDirectoryForToken(HANDLE TokenHandle, int a2, int a3, __int64 a4, _QWORD *a5)
{
  PSID *Heap; // r15
  int AppContainerParent; // ebx
  int v10; // eax
  ULONG CurrentServiceSessionId; // eax
  int v12; // ecx
  __m128i v13; // xmm1
  _UNICODE_STRING *v14; // rax
  HANDLE v15; // rax
  __int64 v17; // rdx
  WCHAR *v18; // rax
  WCHAR v19; // cx
  ULONG v20; // ebx
  NTSTATUS v21; // eax
  __m128i v22; // xmm1
  PSID v23; // rcx
  NTSTATUS v24; // eax
  __m128i v25; // xmm1
  PULONG ReturnLength; // [rsp+20h] [rbp-E0h]
  PULONG ReturnLengtha; // [rsp+20h] [rbp-E0h]
  PULONG ReturnLengthb; // [rsp+20h] [rbp-E0h]
  ULONG v29; // [rsp+28h] [rbp-D8h]
  ULONG v30; // [rsp+30h] [rbp-D0h]
  ULONG v31; // [rsp+38h] [rbp-C8h]
  ULONG TokenInformationLength; // [rsp+40h] [rbp-C0h] BYREF
  int v33; // [rsp+44h] [rbp-BCh] BYREF
  _UNICODE_STRING v34; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE v35; // [rsp+58h] [rbp-A8h] BYREF
  int TokenInformation; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE FileHandle; // [rsp+68h] [rbp-98h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-90h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  int v40; // [rsp+A8h] [rbp-58h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+ACh] [rbp-54h] BYREF
  PSID AppContainerSidParent; // [rsp+B0h] [rbp-50h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+B8h] [rbp-48h] BYREF
  _UNICODE_STRING v44; // [rsp+C8h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+D8h] [rbp-28h] BYREF
  PSID Sid[12]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR Buffer[256]; // [rsp+150h] [rbp+50h] BYREF
  PCWSTR v48; // [rsp+350h] [rbp+250h] BYREF
  char v49; // [rsp+358h] [rbp+258h]
  WCHAR SourceString[264]; // [rsp+470h] [rbp+370h] BYREF

  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  AppContainerSidType = NotAppContainerSidType;
  memset_0(SourceString, 0, 0x208uLL);
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  *(_QWORD *)&v44.Length = 0LL;
  v44.Buffer = 0LL;
  memset_0(Buffer, 0, sizeof(Buffer));
  TokenInformation = 0;
  v33 = 0;
  Handle = 0LL;
  v35 = 0LL;
  FileHandle = 0LL;
  Heap = 0LL;
  AppContainerSidParent = 0LL;
  AppContainerParent = NtQueryInformationToken(
                         TokenHandle,
                         TokenSessionId,
                         &TokenInformation,
                         4u,
                         &TokenInformationLength);
  if ( AppContainerParent < 0 )
    goto LABEL_21;
  v40 = 0;
  AppContainerParent = NtQueryInformationToken(TokenHandle, TokenIsAppContainer, &v40, 4u, &TokenInformationLength);
  if ( AppContainerParent < 0 )
    goto LABEL_21;
  AppContainerParent = NtQueryInformationToken(TokenHandle, TokenPrivateNameSpace, &v33, 4u, &TokenInformationLength);
  if ( AppContainerParent < 0 )
    goto LABEL_21;
  v10 = v33;
  if ( v33 )
  {
    AppContainerParent = NtQueryInformationToken(TokenHandle, TokenUser, Sid, 0x54u, &TokenInformationLength);
    if ( AppContainerParent < 0 )
      goto LABEL_21;
    AppContainerParent = RtlConvertSidToUnicodeString(&v44, Sid[0], 1u);
    if ( AppContainerParent < 0 )
      goto LABEL_21;
    v10 = v33;
  }
  if ( !v40 )
  {
    if ( v10 )
    {
      v12 = TokenInformation;
    }
    else
    {
      CurrentServiceSessionId = RtlGetCurrentServiceSessionId();
      v12 = TokenInformation;
      if ( TokenInformation == CurrentServiceSessionId )
      {
        v17 = 256LL;
        AppContainerParent = 0;
        v18 = Buffer;
        while ( v17 != -2147483390 )
        {
          v19 = *(WCHAR *)((char *)v18 + (char *)L"\\BaseNamedObjects" - (char *)Buffer);
          if ( !v19 )
            break;
          *v18++ = v19;
          if ( !--v17 )
          {
            --v18;
            AppContainerParent = -2147483643;
            break;
          }
        }
        *v18 = 0;
        goto LABEL_9;
      }
    }
    LODWORD(ReturnLength) = v12;
    AppContainerParent = RtlStringCchPrintfW(Buffer, 256LL, L"%ws\\%ld\\BaseNamedObjects", L"\\Sessions", ReturnLength);
LABEL_9:
    if ( AppContainerParent < 0 )
      goto LABEL_21;
    if ( v33 )
    {
      if ( a2 )
      {
        RtlInitUnicodeString(&v34, Buffer);
      }
      else
      {
        v25 = *(__m128i *)(BaseStaticServerData + 2904);
        *(_QWORD *)&v34.Length = *(_QWORD *)(BaseStaticServerData + 2904);
        v34.Buffer = (PWCH)_mm_srli_si128(v25, 8).m128i_u64[0];
        if ( v34.Buffer )
          v34.Buffer = (PWCH)((char *)v34.Buffer
                            + (unsigned __int64)NtCurrentPeb()->ReadOnlySharedMemoryBase
                            + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                            - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                        + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                        - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                                        + 2896)
                            - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase);
        else
          v34.Buffer = 0LL;
      }
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &v34;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      AppContainerParent = NtOpenDirectoryObject(&Handle, 2u, &ObjectAttributes);
      if ( AppContainerParent < 0 )
        goto LABEL_21;
      ObjectAttributes.RootDirectory = Handle;
      v14 = &v44;
    }
    else
    {
      if ( a2 )
      {
        RtlInitUnicodeString(&v34, Buffer);
      }
      else
      {
        v13 = *(__m128i *)(BaseStaticServerData + 32);
        *(_QWORD *)&v34.Length = *(_QWORD *)(BaseStaticServerData + 32);
        v34.Buffer = (PWCH)_mm_srli_si128(v13, 8).m128i_u64[0];
        if ( v34.Buffer )
          v34.Buffer = (PWCH)((char *)v34.Buffer
                            + (unsigned __int64)NtCurrentPeb()->ReadOnlySharedMemoryBase
                            + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                            - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                        + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                        - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                                        + 2896)
                            - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase);
        else
          v34.Buffer = 0LL;
      }
      ObjectAttributes.RootDirectory = 0LL;
      v14 = &v34;
    }
    ObjectAttributes.ObjectName = v14;
    ObjectAttributes.Attributes = 64;
    ObjectAttributes.Length = 48;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    AppContainerParent = NtOpenDirectoryObject(&FileHandle, 0xFu, &ObjectAttributes);
    if ( AppContainerParent >= 0 )
      goto LABEL_16;
    AppContainerParent = NtOpenDirectoryObject(&v35, 2u, &ObjectAttributes);
    if ( AppContainerParent < 0 )
      goto LABEL_21;
    ObjectAttributes.RootDirectory = v35;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&unk_180181D00;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    AppContainerParent = NtOpenDirectoryObject(&FileHandle, 0xFu, &ObjectAttributes);
    NtClose(v35);
    v35 = 0LL;
LABEL_53:
    if ( AppContainerParent < 0 )
      goto LABEL_21;
LABEL_16:
    if ( !a3 )
      goto LABEL_19;
    AppContainerParent = NtQueryInformationToken(TokenHandle, TokenBnoIsolation, &v48, 0x120u, &TokenInformationLength);
    if ( AppContainerParent < 0 )
      goto LABEL_21;
    if ( !v49 )
    {
LABEL_19:
      v15 = FileHandle;
LABEL_20:
      *a5 = v15;
      FileHandle = 0LL;
      goto LABEL_21;
    }
    RtlInitUnicodeString(&v34, v48);
    ObjectAttributes.RootDirectory = FileHandle;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &v34;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    AppContainerParent = NtOpenDirectoryObject(&v35, 0xFu, &ObjectAttributes);
    if ( AppContainerParent >= 0 )
    {
      NtClose(FileHandle);
      v15 = v35;
      v35 = 0LL;
      goto LABEL_20;
    }
    goto LABEL_21;
  }
  v20 = RtlLengthRequiredSid(0xCu) + 8;
  Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v20);
  if ( !Heap )
  {
    AppContainerParent = -1073741670;
    goto LABEL_21;
  }
  v21 = NtQueryInformationToken(TokenHandle, TokenAppContainerSid, Heap, v20, &TokenInformationLength);
  AppContainerParent = v21;
  if ( v21 >= 0 )
    goto LABEL_88;
  if ( v21 != -1073741789 )
    goto LABEL_21;
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, TokenInformationLength);
  if ( !Heap )
  {
    AppContainerParent = -1073741670;
    goto LABEL_21;
  }
  AppContainerParent = NtQueryInformationToken(
                         TokenHandle,
                         TokenAppContainerSid,
                         Heap,
                         TokenInformationLength,
                         &TokenInformationLength);
  if ( AppContainerParent >= 0 )
  {
LABEL_88:
    LODWORD(ReturnLengtha) = TokenInformation;
    AppContainerParent = RtlStringCchPrintfW(
                           Buffer,
                           256LL,
                           L"%ws\\%ld\\AppContainerNamedObjects",
                           L"\\Sessions",
                           ReturnLengtha);
    if ( AppContainerParent >= 0 )
    {
      if ( a2 )
      {
        RtlInitUnicodeString(&v34, Buffer);
      }
      else
      {
        v22 = *(__m128i *)(BaseStaticServerData + 2880);
        *(_QWORD *)&v34.Length = *(_QWORD *)(BaseStaticServerData + 2880);
        v34.Buffer = (PWCH)_mm_srli_si128(v22, 8).m128i_u64[0];
        if ( v34.Buffer )
          v34.Buffer = (PWCH)((char *)v34.Buffer
                            + (unsigned __int64)NtCurrentPeb()->ReadOnlySharedMemoryBase
                            + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                            - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                        + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                        - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                                        + 2896)
                            - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase);
        else
          v34.Buffer = 0LL;
      }
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &v34;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      AppContainerParent = NtOpenDirectoryObject(&Handle, 2u, &ObjectAttributes);
      if ( AppContainerParent >= 0 )
      {
        if ( v33 )
        {
          ObjectAttributes.RootDirectory = Handle;
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &v44;
          ObjectAttributes.Attributes = 64;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          AppContainerParent = NtOpenDirectoryObject(&v35, 2u, &ObjectAttributes);
          if ( AppContainerParent < 0 )
            goto LABEL_21;
          NtClose(Handle);
          Handle = v35;
          v35 = 0LL;
        }
        AppContainerParent = RtlGetAppContainerSidType(*Heap, &AppContainerSidType);
        if ( AppContainerParent < 0 )
          goto LABEL_21;
        v23 = *Heap;
        if ( AppContainerSidType == ParentAppContainerSidType )
        {
          AppContainerParent = RtlConvertSidToUnicodeString(&UnicodeString, v23, 1u);
          if ( AppContainerParent < 0 )
            goto LABEL_21;
          ObjectAttributes.RootDirectory = Handle;
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &UnicodeString;
          ObjectAttributes.Attributes = 64;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v24 = NtOpenDirectoryObject(&FileHandle, 0xFu, &ObjectAttributes);
        }
        else
        {
          AppContainerParent = RtlGetAppContainerParent(v23, &AppContainerSidParent);
          if ( AppContainerParent < 0 )
            goto LABEL_21;
          AppContainerParent = RtlConvertSidToUnicodeString(&UnicodeString, AppContainerSidParent, 1u);
          if ( AppContainerParent < 0 )
            goto LABEL_21;
          v31 = *RtlSubAuthoritySid(*Heap, 0xBu);
          v30 = *RtlSubAuthoritySid(*Heap, 0xAu);
          v29 = *RtlSubAuthoritySid(*Heap, 9u);
          LODWORD(ReturnLengthb) = *RtlSubAuthoritySid(*Heap, 8u);
          AppContainerParent = RtlStringCchPrintfW(
                                 SourceString,
                                 260LL,
                                 L"%s\\%u-%u-%u-%u",
                                 UnicodeString.Buffer,
                                 ReturnLengthb,
                                 v29,
                                 v30,
                                 v31);
          if ( AppContainerParent < 0 )
            goto LABEL_21;
          RtlInitUnicodeString(&DestinationString, SourceString);
          ObjectAttributes.RootDirectory = Handle;
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &DestinationString;
          ObjectAttributes.Attributes = 64;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v24 = NtOpenDirectoryObject(&FileHandle, 0xFu, &ObjectAttributes);
        }
        AppContainerParent = v24;
        goto LABEL_53;
      }
    }
  }
LABEL_21:
  if ( UnicodeString.Buffer )
    RtlFreeUnicodeString(&UnicodeString);
  if ( FileHandle )
    NtClose(FileHandle);
  if ( Handle )
    NtClose(Handle);
  if ( AppContainerSidParent )
    RtlFreeSid(AppContainerSidParent);
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  if ( v44.Buffer )
    RtlFreeUnicodeString(&v44);
  return (unsigned int)AppContainerParent;
}
