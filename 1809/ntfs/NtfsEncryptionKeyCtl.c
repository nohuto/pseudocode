/*
 * XREFs of NtfsEncryptionKeyCtl @ 0x1C01DDFD4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPrivilegeCheck @ 0x1C0029BCC (NtfsPrivilegeCheck.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsForEachVcb @ 0x1C00E5178 (NtfsForEachVcb.c)
 */

__int64 __fastcall NtfsEncryptionKeyCtl(__int64 a1, __int64 a2)
{
  int v4; // ebx
  void *InputBuffer; // r15
  unsigned int v6; // r12d
  struct _KPROCESS *CurrentProcess; // rax
  __int64 v8; // r9
  unsigned int v9; // edi
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  unsigned int v13; // edi
  unsigned int v14; // eax
  unsigned int v15; // ecx
  unsigned __int16 v16; // r8
  unsigned __int64 InputBufferLength; // rdi
  __int64 v18; // r9
  int v19; // ecx
  __int64 result; // rax
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // ecx
  ULONG i; // edi
  __int64 v25; // r9
  int v26; // eax
  bool v27; // sf
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-39h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-29h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+70h] [rbp-19h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp+7h] BYREF
  __int64 v32; // [rsp+F0h] [rbp+67h] BYREF
  HANDLE FileHandle; // [rsp+F8h] [rbp+6Fh] BYREF

  v32 = 0LL;
  v4 = 0;
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  InputBuffer = 0LL;
  v6 = 0;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  *(_DWORD *)(a1 + 8) |= 1u;
  FileHandle = 0LL;
  CurrentProcess = IoGetCurrentProcess();
  SeCaptureSubjectContextEx(0LL, CurrentProcess, &SubjectContext);
  if ( NtfsPrivilegeCheck(7, &SubjectContext, *(_BYTE *)(a2 + 64)) )
  {
    SeReleaseSubjectContext(&SubjectContext);
    v12 = *(_QWORD *)(a2 + 24);
    if ( !v12 )
    {
      v9 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 1233924LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741592, v11, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1233925LL;
      goto LABEL_57;
    }
    v13 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL);
    if ( v13 < 0x20 )
    {
      v9 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1233932LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, v11, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1233933LL;
      goto LABEL_57;
    }
    v14 = *(_DWORD *)v12;
    if ( *(_DWORD *)v12 < 0x20u
      || (v15 = *(_DWORD *)(v12 + 4), v15 < v14)
      || v15 > v13
      || (v16 = *(_WORD *)(v12 + 8)) != 0
      && (v11 = *(unsigned __int16 *)(v12 + 10), (_WORD)v11)
      && (v16 < v14
       || (v11 = v16 + (unsigned int)(unsigned __int16)v11, (unsigned int)v11 < v16)
       || (unsigned int)v11 > v15)
      || (InputBufferLength = *(unsigned __int16 *)(v12 + 10),
          (_DWORD)InputBufferLength != (_DWORD)InputBufferLength - (((_BYTE)InputBufferLength - 1) & 0xF) + 15) )
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1233947LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v11, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1233948LL;
      goto LABEL_57;
    }
    if ( (_WORD)InputBufferLength )
    {
      InputBuffer = (void *)(v12 + v16);
      v6 = *(unsigned __int16 *)(v12 + 10);
      RtlInitUnicodeString(&DestinationString, L"\\Device\\KsecDD");
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      HIDWORD(v32) = ZwOpenFile(&FileHandle, 0x100001u, &ObjectAttributes, &IoStatusBlock, 7u, 0x20u);
      if ( v32 < 0 )
      {
        memset(InputBuffer, 0, (unsigned int)InputBufferLength);
        v19 = HIDWORD(v32);
        if ( NtfsStatusDebugFlags && HIDWORD(v32) )
        {
          NtfsStatusTraceAndDebugInternal(a1, HIDWORD(v32), 1233982LL);
          v19 = HIDWORD(v32);
        }
        LOBYTE(v18) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v19, v18, v19 >= 0);
        if ( !NtfsStatusDebugFlags )
          return HIDWORD(v32);
        result = HIDWORD(v32);
        if ( !HIDWORD(v32) )
          return result;
        v21 = 1233983LL;
        goto LABEL_40;
      }
      HIDWORD(v32) = ZwDeviceIoControlFile(
                       FileHandle,
                       0LL,
                       0LL,
                       0LL,
                       &IoStatusBlock,
                       0x390012u,
                       InputBuffer,
                       InputBufferLength,
                       InputBuffer,
                       InputBufferLength);
      ZwClose(FileHandle);
      FileHandle = 0LL;
      if ( v32 < 0 )
      {
        memset(InputBuffer, 0, InputBufferLength);
        v23 = HIDWORD(v32);
        if ( NtfsStatusDebugFlags && HIDWORD(v32) )
        {
          NtfsStatusTraceAndDebugInternal(a1, HIDWORD(v32), 1234003LL);
          v23 = HIDWORD(v32);
        }
        LOBYTE(v22) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v23, v22, v23 >= 0);
        if ( !NtfsStatusDebugFlags )
          return HIDWORD(v32);
        result = HIDWORD(v32);
        if ( !HIDWORD(v32) )
          return result;
        v21 = 1234004LL;
LABEL_40:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)result, v21);
        return HIDWORD(v32);
      }
    }
    *(_DWORD *)(a1 + 8) |= 1u;
    HIDWORD(v32) = 0;
    for ( i = FsRtlQueryMaximumVirtualDiskNestingLevel(); ; --i )
    {
      LODWORD(v32) = i;
      NtfsForEachVcb(
        a1,
        0LL,
        0LL,
        (void (__fastcall *)(__int64, __int64 *, __int64))NtfsEncryptionKeyCtlWalker,
        (__int64)&v32,
        0,
        0);
      if ( !i )
        break;
    }
    if ( InputBuffer && v6 )
      memset(InputBuffer, 0, v6);
    v26 = HIDWORD(v32);
    if ( NtfsStatusDebugFlags )
    {
      v27 = v32 < 0;
      if ( !HIDWORD(v32) )
      {
LABEL_52:
        LOBYTE(v4) = !v27;
        LOBYTE(v25) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v26, v25, v4);
        return HIDWORD(v32);
      }
      NtfsStatusTraceAndDebugInternal(a1, HIDWORD(v32), 1234041LL);
      v26 = HIDWORD(v32);
    }
    v27 = v26 < 0;
    goto LABEL_52;
  }
  SeReleaseSubjectContext(&SubjectContext);
  v9 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1233910LL);
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v8, 0);
  if ( !NtfsStatusDebugFlags )
    return v9;
  v10 = 1233911LL;
LABEL_57:
  NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
  return v9;
}
