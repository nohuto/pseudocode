/*
 * XREFs of NtfsEncryptionKeyCtl @ 0x1C01F0A58
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPrivilegeCheck @ 0x1C0029E78 (NtfsPrivilegeCheck.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsForEachVcb @ 0x1C011F810 (NtfsForEachVcb.c)
 */

__int64 __fastcall NtfsEncryptionKeyCtl(__int64 a1, __int64 a2)
{
  int v2; // ebx
  void *InputBuffer; // rdi
  unsigned __int64 InputBufferLength; // r12
  struct _KPROCESS *CurrentProcess; // rax
  unsigned int v8; // edi
  __int64 v9; // r8
  __int64 v10; // rdx
  unsigned int v11; // r8d
  unsigned int v12; // eax
  unsigned int v13; // ecx
  unsigned __int16 v14; // r9
  unsigned __int16 v15; // r10
  unsigned int v16; // r10d
  int v17; // r8d
  int v18; // ecx
  __int64 result; // rax
  __int64 v20; // r8
  int v21; // ecx
  ULONG i; // r15d
  int v23; // eax
  bool v24; // sf
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-39h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-29h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+70h] [rbp-19h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp+7h] BYREF
  __int64 v29; // [rsp+F0h] [rbp+67h] BYREF
  HANDLE FileHandle; // [rsp+F8h] [rbp+6Fh] BYREF

  v2 = 0;
  v29 = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  InputBuffer = 0LL;
  DestinationString.Buffer = 0LL;
  LODWORD(InputBufferLength) = 0;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  *(_DWORD *)(a1 + 12) |= 1u;
  FileHandle = 0LL;
  CurrentProcess = IoGetCurrentProcess();
  SeCaptureSubjectContextEx(0LL, CurrentProcess, &SubjectContext);
  if ( NtfsPrivilegeCheck(7, &SubjectContext, *(_BYTE *)(a2 + 64)) )
  {
    SeReleaseSubjectContext(&SubjectContext);
    v10 = *(_QWORD *)(a2 + 24);
    if ( !v10 )
    {
      v8 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 1222434LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741592, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 1222435LL;
      goto LABEL_57;
    }
    v11 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL);
    if ( v11 < 0x20 )
    {
      v8 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1222442LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 1222443LL;
      goto LABEL_57;
    }
    v12 = *(_DWORD *)v10;
    if ( *(_DWORD *)v10 < 0x20u
      || (v13 = *(_DWORD *)(v10 + 4), v13 < v12)
      || v13 > v11
      || (v14 = *(_WORD *)(v10 + 8)) != 0
      && (v15 = *(_WORD *)(v10 + 10)) != 0
      && (v14 < v12 || (v16 = v14 + v15, v16 < v14) || v16 > v13)
      || (v17 = *(unsigned __int16 *)(v10 + 10), v17 != v17 - (((_BYTE)v17 - 1) & 0xF) + 15) )
    {
      v8 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1222457LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 1222458LL;
      goto LABEL_57;
    }
    if ( (_WORD)v17 )
    {
      InputBuffer = (void *)(v10 + v14);
      InputBufferLength = *(unsigned __int16 *)(v10 + 10);
      RtlInitUnicodeString(&DestinationString, L"\\Device\\KsecDD");
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      HIDWORD(v29) = ZwOpenFile(&FileHandle, 0x100001u, &ObjectAttributes, &IoStatusBlock, 7u, 0x20u);
      if ( v29 < 0 )
      {
        memset(InputBuffer, 0, (unsigned int)InputBufferLength);
        v18 = HIDWORD(v29);
        if ( NtfsStatusDebugFlags && HIDWORD(v29) )
        {
          NtfsStatusTraceAndDebugInternal(a1, HIDWORD(v29), 1222492LL);
          v18 = HIDWORD(v29);
        }
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v18, 1u, v18 >= 0);
        if ( !NtfsStatusDebugFlags )
          return HIDWORD(v29);
        result = HIDWORD(v29);
        if ( !HIDWORD(v29) )
          return result;
        v20 = 1222493LL;
        goto LABEL_40;
      }
      HIDWORD(v29) = ZwDeviceIoControlFile(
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
      if ( v29 < 0 )
      {
        memset(InputBuffer, 0, InputBufferLength);
        v21 = HIDWORD(v29);
        if ( NtfsStatusDebugFlags && HIDWORD(v29) )
        {
          NtfsStatusTraceAndDebugInternal(a1, HIDWORD(v29), 1222513LL);
          v21 = HIDWORD(v29);
        }
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v21, 1u, v21 >= 0);
        if ( !NtfsStatusDebugFlags )
          return HIDWORD(v29);
        result = HIDWORD(v29);
        if ( !HIDWORD(v29) )
          return result;
        v20 = 1222514LL;
LABEL_40:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)result, v20);
        return HIDWORD(v29);
      }
    }
    *(_DWORD *)(a1 + 12) |= 1u;
    HIDWORD(v29) = 0;
    for ( i = FsRtlQueryMaximumVirtualDiskNestingLevel(); ; --i )
    {
      LODWORD(v29) = i;
      NtfsForEachVcb(
        a1,
        0LL,
        0LL,
        (void (__fastcall *)(__int64, __int64 *, __int64))NtfsEncryptionKeyCtlWalker,
        (__int64)&v29,
        0,
        0);
      if ( !i )
        break;
    }
    if ( InputBuffer && (_DWORD)InputBufferLength )
      memset(InputBuffer, 0, (unsigned int)InputBufferLength);
    v23 = HIDWORD(v29);
    if ( NtfsStatusDebugFlags )
    {
      v24 = v29 < 0;
      if ( !HIDWORD(v29) )
      {
LABEL_52:
        LOBYTE(v2) = !v24;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v23, 1u, v2);
        return HIDWORD(v29);
      }
      NtfsStatusTraceAndDebugInternal(a1, HIDWORD(v29), 1222551LL);
      v23 = HIDWORD(v29);
    }
    v24 = v23 < 0;
    goto LABEL_52;
  }
  SeReleaseSubjectContext(&SubjectContext);
  v8 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1222420LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, 1u, 0);
  if ( !NtfsStatusDebugFlags )
    return v8;
  v9 = 1222421LL;
LABEL_57:
  NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
  return v8;
}
