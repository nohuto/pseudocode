/*
 * XREFs of BasepGetNamedObjectDirectoryForToken @ 0x180019040
 * Callers:
 *     BaseGetNamedObjectDirectory @ 0x180035310 (BaseGetNamedObjectDirectory.c)
 *     BasepCreateBnoIsolationObjectDirectories @ 0x1800F73C0 (BasepCreateBnoIsolationObjectDirectories.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x180016F50 (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 */

__int64 __fastcall BasepGetNamedObjectDirectoryForToken(HANDLE TokenHandle, int a2, int a3, __int64 a4, _QWORD *a5)
{
  int v5; // esi
  PSID *Heap; // r12
  signed int InformationToken; // ebx
  ULONG v10; // eax
  ULONG CurrentServiceSessionId; // eax
  int v12; // ecx
  __m128i v13; // xmm0
  _UNICODE_STRING *v14; // rax
  HANDLE v15; // rax
  __int64 v17; // rdx
  WCHAR *v18; // rcx
  WCHAR v19; // ax
  WCHAR *v20; // rax
  ULONG v21; // ebx
  NTSTATUS v22; // eax
  __m128i v23; // xmm0
  NTSTATUS v24; // eax
  __m128i v25; // xmm0
  HANDLE v26; // rax
  PULONG ReturnLength; // [rsp+28h] [rbp-E0h]
  PULONG ReturnLengtha; // [rsp+28h] [rbp-E0h]
  PULONG ReturnLengthb; // [rsp+28h] [rbp-E0h]
  ULONG v30; // [rsp+30h] [rbp-D8h]
  ULONG v31; // [rsp+38h] [rbp-D0h]
  ULONG v32; // [rsp+40h] [rbp-C8h]
  ULONG TokenInformationLength[4]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 v34; // [rsp+58h] [rbp-B0h]
  HANDLE v35; // [rsp+60h] [rbp-A8h] BYREF
  __int64 TokenInformation; // [rsp+68h] [rbp-A0h] BYREF
  HANDLE FileHandle; // [rsp+70h] [rbp-98h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-90h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-88h] BYREF
  int v40; // [rsp+B0h] [rbp-58h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+B4h] [rbp-54h] BYREF
  int v42; // [rsp+B8h] [rbp-50h]
  PSID AppContainerSidParent; // [rsp+C0h] [rbp-48h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+C8h] [rbp-40h] BYREF
  _UNICODE_STRING v45; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD *v46; // [rsp+E8h] [rbp-20h]
  _UNICODE_STRING DestinationString; // [rsp+F0h] [rbp-18h] BYREF
  PSID Sid[12]; // [rsp+108h] [rbp+0h] BYREF
  WCHAR Buffer[256]; // [rsp+168h] [rbp+60h] BYREF
  PCWSTR v50; // [rsp+368h] [rbp+260h] BYREF
  char v51; // [rsp+370h] [rbp+268h]
  WCHAR SourceString[264]; // [rsp+488h] [rbp+380h] BYREF

  v5 = a3;
  v46 = a5;
  v42 = a3;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  AppContainerSidType = NotAppContainerSidType;
  memset_0(SourceString, 0, 0x208uLL);
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  *(_QWORD *)&v45.Length = 0LL;
  v45.Buffer = 0LL;
  memset_0(Buffer, 0, sizeof(Buffer));
  LODWORD(TokenInformation) = 0;
  TokenInformationLength[1] = 0;
  Handle = 0LL;
  v35 = 0LL;
  FileHandle = 0LL;
  Heap = 0LL;
  AppContainerSidParent = 0LL;
  InformationToken = NtQueryInformationToken(TokenHandle, TokenSessionId, &TokenInformation, 4u, TokenInformationLength);
  if ( InformationToken < 0 )
    goto LABEL_21;
  v40 = 0;
  InformationToken = NtQueryInformationToken(TokenHandle, TokenIsAppContainer, &v40, 4u, TokenInformationLength);
  if ( InformationToken < 0 )
    goto LABEL_21;
  InformationToken = NtQueryInformationToken(
                       TokenHandle,
                       TokenPrivateNameSpace,
                       &TokenInformationLength[1],
                       4u,
                       TokenInformationLength);
  if ( InformationToken < 0 )
    goto LABEL_21;
  v10 = TokenInformationLength[1];
  if ( TokenInformationLength[1] )
  {
    InformationToken = NtQueryInformationToken(TokenHandle, TokenUser, Sid, 0x54u, TokenInformationLength);
    if ( InformationToken < 0 )
      goto LABEL_21;
    InformationToken = RtlConvertSidToUnicodeString(&v45, Sid[0], 1u);
    if ( InformationToken < 0 )
      goto LABEL_21;
    v10 = TokenInformationLength[1];
  }
  if ( v40 )
  {
    v21 = RtlLengthRequiredSid(0xCu) + 8;
    Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v21);
    if ( Heap )
    {
      v22 = NtQueryInformationToken(TokenHandle, TokenAppContainerSid, Heap, v21, TokenInformationLength);
      InformationToken = v22;
      if ( v22 >= 0 )
      {
LABEL_43:
        LODWORD(ReturnLengtha) = TokenInformation;
        InformationToken = RtlStringCchPrintfW(
                             Buffer,
                             256LL,
                             L"%ws\\%ld\\AppContainerNamedObjects",
                             L"\\Sessions",
                             ReturnLengtha);
        if ( InformationToken < 0 )
          goto LABEL_21;
        if ( a2 )
        {
          RtlInitUnicodeString((PUNICODE_STRING)&TokenInformationLength[2], Buffer);
        }
        else
        {
          v23 = *(__m128i *)(BaseStaticServerData + 2688);
          *(_QWORD *)&TokenInformationLength[2] = *(_QWORD *)(BaseStaticServerData + 2688);
          v34 = _mm_srli_si128(v23, 8).m128i_u64[0];
          if ( v34 )
            v34 += (unsigned __int64)NtCurrentPeb()->ReadOnlySharedMemoryBase
                 + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                 - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                             + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                             - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                             + 2704)
                 - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase;
          else
            v34 = 0LL;
        }
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)&TokenInformationLength[2];
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        InformationToken = NtOpenDirectoryObject(&Handle, 2u, &ObjectAttributes);
        if ( InformationToken < 0 )
          goto LABEL_21;
        if ( TokenInformationLength[1] )
        {
          ObjectAttributes.RootDirectory = Handle;
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &v45;
          ObjectAttributes.Attributes = 64;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          InformationToken = NtOpenDirectoryObject(&v35, 2u, &ObjectAttributes);
          if ( InformationToken < 0 )
            goto LABEL_21;
          NtClose(Handle);
          v26 = v35;
          v35 = 0LL;
          Handle = v26;
        }
        InformationToken = RtlGetAppContainerSidType(*Heap, &AppContainerSidType);
        if ( InformationToken < 0 )
          goto LABEL_21;
        if ( AppContainerSidType == ParentAppContainerSidType )
        {
          InformationToken = RtlConvertSidToUnicodeString(&UnicodeString, *Heap, 1u);
          if ( InformationToken < 0 )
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
          InformationToken = RtlGetAppContainerParent(*Heap, &AppContainerSidParent);
          if ( InformationToken < 0 )
            goto LABEL_21;
          InformationToken = RtlConvertSidToUnicodeString(&UnicodeString, AppContainerSidParent, 1u);
          if ( InformationToken < 0 )
            goto LABEL_21;
          v32 = *RtlSubAuthoritySid(*Heap, 0xBu);
          v31 = *RtlSubAuthoritySid(*Heap, 0xAu);
          v30 = *RtlSubAuthoritySid(*Heap, 9u);
          LODWORD(ReturnLengthb) = *RtlSubAuthoritySid(*Heap, 8u);
          InformationToken = RtlStringCchPrintfW(
                               SourceString,
                               260LL,
                               L"%s\\%u-%u-%u-%u",
                               UnicodeString.Buffer,
                               ReturnLengthb,
                               v30,
                               v31,
                               v32);
          if ( InformationToken < 0 )
            goto LABEL_21;
          RtlInitUnicodeString(&DestinationString, SourceString);
          ObjectAttributes.RootDirectory = Handle;
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &DestinationString;
          ObjectAttributes.Attributes = 64;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v24 = NtOpenDirectoryObject(&FileHandle, 0xFu, &ObjectAttributes);
          v5 = v42;
        }
        InformationToken = v24;
        goto LABEL_56;
      }
      if ( v22 != -1073741789 )
        goto LABEL_21;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, TokenInformationLength[0]);
      if ( Heap )
      {
        InformationToken = NtQueryInformationToken(
                             TokenHandle,
                             TokenAppContainerSid,
                             Heap,
                             TokenInformationLength[0],
                             TokenInformationLength);
        if ( InformationToken < 0 )
          goto LABEL_21;
        goto LABEL_43;
      }
    }
    InformationToken = -1073741670;
    goto LABEL_21;
  }
  if ( v10 )
  {
    v12 = TokenInformation;
  }
  else
  {
    CurrentServiceSessionId = RtlGetCurrentServiceSessionId();
    v12 = TokenInformation;
    if ( (_DWORD)TokenInformation == CurrentServiceSessionId )
    {
      v17 = 256LL;
      v18 = Buffer;
      do
      {
        if ( v17 == -2147483390 )
          break;
        v19 = *(WCHAR *)((char *)v18 + (char *)L"\\BaseNamedObjects" - (char *)Buffer);
        if ( !v19 )
          break;
        *v18++ = v19;
        --v17;
      }
      while ( v17 );
      v20 = v18 - 1;
      if ( v17 )
        v20 = v18;
      InformationToken = v17 == 0 ? 0x80000005 : 0;
      *v20 = 0;
      goto LABEL_9;
    }
  }
  LODWORD(ReturnLength) = v12;
  InformationToken = RtlStringCchPrintfW(Buffer, 256LL, L"%ws\\%ld\\BaseNamedObjects", L"\\Sessions", ReturnLength);
LABEL_9:
  if ( InformationToken < 0 )
    goto LABEL_21;
  if ( TokenInformationLength[1] )
  {
    if ( a2 )
    {
      RtlInitUnicodeString((PUNICODE_STRING)&TokenInformationLength[2], Buffer);
    }
    else
    {
      v25 = *(__m128i *)(BaseStaticServerData + 2712);
      *(_QWORD *)&TokenInformationLength[2] = *(_QWORD *)(BaseStaticServerData + 2712);
      v34 = _mm_srli_si128(v25, 8).m128i_u64[0];
      if ( v34 )
        v34 += (unsigned __int64)NtCurrentPeb()->ReadOnlySharedMemoryBase
             + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
             - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                         + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                         - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                         + 2704)
             - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase;
      else
        v34 = 0LL;
    }
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&TokenInformationLength[2];
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    InformationToken = NtOpenDirectoryObject(&Handle, 2u, &ObjectAttributes);
    if ( InformationToken < 0 )
      goto LABEL_21;
    ObjectAttributes.RootDirectory = Handle;
    v14 = &v45;
  }
  else
  {
    if ( a2 )
    {
      RtlInitUnicodeString((PUNICODE_STRING)&TokenInformationLength[2], Buffer);
    }
    else
    {
      v13 = *(__m128i *)(BaseStaticServerData + 32);
      *(_QWORD *)&TokenInformationLength[2] = *(_QWORD *)(BaseStaticServerData + 32);
      v34 = _mm_srli_si128(v13, 8).m128i_u64[0];
      if ( v34 )
        v34 += (unsigned __int64)NtCurrentPeb()->ReadOnlySharedMemoryBase
             + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
             - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                         + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                         - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                         + 2704)
             - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase;
      else
        v34 = 0LL;
    }
    ObjectAttributes.RootDirectory = 0LL;
    v14 = (_UNICODE_STRING *)&TokenInformationLength[2];
  }
  ObjectAttributes.ObjectName = v14;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.Length = 48;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  InformationToken = NtOpenDirectoryObject(&FileHandle, 0xFu, &ObjectAttributes);
  if ( InformationToken >= 0 )
    goto LABEL_16;
  InformationToken = NtOpenDirectoryObject(&v35, 2u, &ObjectAttributes);
  if ( InformationToken < 0 )
    goto LABEL_21;
  ObjectAttributes.RootDirectory = v35;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&unk_1801A77D0;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  InformationToken = NtOpenDirectoryObject(&FileHandle, 0xFu, &ObjectAttributes);
  NtClose(v35);
  v35 = 0LL;
LABEL_56:
  if ( InformationToken < 0 )
    goto LABEL_21;
LABEL_16:
  if ( !v5 )
  {
LABEL_19:
    v15 = FileHandle;
LABEL_20:
    FileHandle = 0LL;
    *v46 = v15;
    goto LABEL_21;
  }
  InformationToken = NtQueryInformationToken(TokenHandle, TokenBnoIsolation, &v50, 0x120u, TokenInformationLength);
  if ( InformationToken >= 0 )
  {
    if ( !v51 )
      goto LABEL_19;
    RtlInitUnicodeString((PUNICODE_STRING)&TokenInformationLength[2], v50);
    ObjectAttributes.RootDirectory = FileHandle;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&TokenInformationLength[2];
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    InformationToken = NtOpenDirectoryObject(&v35, 0xFu, &ObjectAttributes);
    if ( InformationToken >= 0 )
    {
      NtClose(FileHandle);
      v15 = v35;
      v35 = 0LL;
      goto LABEL_20;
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
  if ( v45.Buffer )
    RtlFreeUnicodeString(&v45);
  return (unsigned int)InformationToken;
}
