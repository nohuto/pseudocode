/*
 * XREFs of NtfsEncryptionKeyCtl @ 0x1C0217078
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01190D0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPrivilegeCheck @ 0x1C002C7C0 (NtfsPrivilegeCheck.c)
 *     NtfsForEachVcb @ 0x1C0115B0C (NtfsForEachVcb.c)
 */

__int64 __fastcall NtfsEncryptionKeyCtl(__int64 a1, unsigned __int64 a2)
{
  int v2; // ebx
  void *InputBuffer; // r14
  unsigned __int64 InputBufferLength; // r15
  struct _KPROCESS *CurrentProcess; // rax
  __int64 v8; // r9
  unsigned int v9; // r14d
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  unsigned int v13; // r8d
  unsigned int v14; // eax
  unsigned int v15; // ecx
  int v16; // r10d
  unsigned int v17; // r10d
  int v18; // r8d
  __int64 v19; // r9
  int v20; // ecx
  unsigned int v21; // ecx
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // ecx
  ULONG i; // edi
  __int64 v27; // r9
  int v28; // ecx
  bool v29; // sf
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-39h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-29h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+70h] [rbp-19h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp+7h] BYREF
  __int64 v34; // [rsp+F0h] [rbp+67h] BYREF
  unsigned __int64 v35; // [rsp+F8h] [rbp+6Fh]
  HANDLE FileHandle; // [rsp+100h] [rbp+77h] BYREF

  v35 = a2;
  *(_DWORD *)(a1 + 12) |= 1u;
  v2 = 0;
  v34 = 0LL;
  InputBuffer = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  LODWORD(InputBufferLength) = 0;
  FileHandle = 0LL;
  IoStatusBlock = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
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
        NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 1222796LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, v11, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1222797LL;
      goto LABEL_93;
    }
    v13 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL);
    if ( v13 < 0x20 )
    {
      v9 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1222804LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v11, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1222805LL;
      goto LABEL_93;
    }
    v14 = *(_DWORD *)v12;
    if ( *(_DWORD *)v12 < 0x20u
      || (v15 = *(_DWORD *)(v12 + 4), v15 < v14)
      || v15 > v13
      || (v11 = *(unsigned __int16 *)(v12 + 8), (_WORD)v11)
      && (v16 = *(unsigned __int16 *)(v12 + 10), (_WORD)v16)
      && ((unsigned int)v11 < v14 || (v17 = v11 + v16, v17 < (unsigned int)v11) || v17 > v15)
      || (v18 = *(unsigned __int16 *)(v12 + 10), v18 != v18 - (((_BYTE)v18 - 1) & 0xF) + 15) )
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1222819LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v11, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1222820LL;
      goto LABEL_93;
    }
    if ( (_WORD)v18 )
    {
      InputBuffer = (void *)(v12 + v11);
      InputBufferLength = *(unsigned __int16 *)(v12 + 10);
      RtlInitUnicodeString(&DestinationString, L"\\Device\\KsecDD");
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      HIDWORD(v34) = ZwOpenFile(&FileHandle, 0x100001u, &ObjectAttributes, &IoStatusBlock, 7u, 0x20u);
      if ( v34 < 0 )
      {
        memset(InputBuffer, 0, (unsigned int)InputBufferLength);
        v20 = HIDWORD(v34);
        if ( NtfsStatusDebugFlags
          && HIDWORD(v34) != 294
          && HIDWORD(v34)
          && (unsigned int)(HIDWORD(v34) - 298) > 1
          && HIDWORD(v34) < 0xFFFFFFED
          && HIDWORD(v34) != -1073741608
          && HIDWORD(v34) != -1073741802
          && (unsigned int)(HIDWORD(v34) + 2147483643) > 1
          && HIDWORD(v34) != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, HIDWORD(v34), 1222854LL);
          v20 = HIDWORD(v34);
        }
        LOBYTE(v19) = 1;
        NtfsExtendedCompleteRequestInternal(a1, v35, v20, v19, v20 >= 0);
        if ( !NtfsStatusDebugFlags )
          return HIDWORD(v34);
        v21 = HIDWORD(v34);
        if ( HIDWORD(v34) == 294
          || !HIDWORD(v34)
          || (unsigned int)(HIDWORD(v34) - 298) <= 1
          || HIDWORD(v34) >= 0xFFFFFFED
          || HIDWORD(v34) == -1073741608
          || HIDWORD(v34) == -1073741802
          || (unsigned int)(HIDWORD(v34) + 2147483643) <= 1
          || HIDWORD(v34) == 259 )
        {
          return v21;
        }
        v22 = 1222855LL;
LABEL_68:
        NtfsStatusTraceAndDebugInternal(0LL, v21, v22);
        return HIDWORD(v34);
      }
      HIDWORD(v34) = ZwDeviceIoControlFile(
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
      if ( v34 < 0 )
      {
        memset(InputBuffer, 0, InputBufferLength);
        v24 = HIDWORD(v34);
        if ( NtfsStatusDebugFlags
          && HIDWORD(v34) != 294
          && HIDWORD(v34)
          && (unsigned int)(HIDWORD(v34) - 298) > 1
          && HIDWORD(v34) < 0xFFFFFFED
          && HIDWORD(v34) != -1073741608
          && HIDWORD(v34) != -1073741802
          && (unsigned int)(HIDWORD(v34) + 2147483643) > 1
          && HIDWORD(v34) != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, HIDWORD(v34), 1222875LL);
          v24 = HIDWORD(v34);
        }
        LOBYTE(v23) = 1;
        NtfsExtendedCompleteRequestInternal(a1, v35, v24, v23, v24 >= 0);
        if ( !NtfsStatusDebugFlags )
          return HIDWORD(v34);
        v21 = HIDWORD(v34);
        if ( HIDWORD(v34) == 294
          || !HIDWORD(v34)
          || (unsigned int)(HIDWORD(v34) - 298) <= 1
          || HIDWORD(v34) >= 0xFFFFFFED
          || HIDWORD(v34) == -1073741608
          || HIDWORD(v34) == -1073741802
          || (unsigned int)(HIDWORD(v34) + 2147483643) <= 1
          || HIDWORD(v34) == 259 )
        {
          return v21;
        }
        v22 = 1222876LL;
        goto LABEL_68;
      }
    }
    *(_DWORD *)(a1 + 12) |= 1u;
    HIDWORD(v34) = 0;
    for ( i = FsRtlQueryMaximumVirtualDiskNestingLevel(); ; --i )
    {
      LODWORD(v34) = i;
      NtfsForEachVcb(
        a1,
        0LL,
        0LL,
        (void (__fastcall *)(__int64, __int64 *, __int64))NtfsEncryptionKeyCtlWalker,
        (__int64)&v34,
        0,
        0);
      if ( !i )
        break;
    }
    if ( InputBuffer && (_DWORD)InputBufferLength )
      memset(InputBuffer, 0, (unsigned int)InputBufferLength);
    v28 = HIDWORD(v34);
    if ( NtfsStatusDebugFlags && HIDWORD(v34) != 294 )
    {
      v29 = v34 < 0;
      if ( !HIDWORD(v34) )
      {
LABEL_88:
        LOBYTE(v2) = !v29;
        LOBYTE(v27) = 1;
        NtfsExtendedCompleteRequestInternal(a1, v35, v28, v27, v2);
        return HIDWORD(v34);
      }
      if ( (unsigned int)(HIDWORD(v34) - 298) > 1
        && HIDWORD(v34) < 0xFFFFFFED
        && HIDWORD(v34) != -1073741608
        && HIDWORD(v34) != -1073741802
        && (unsigned int)(HIDWORD(v34) + 2147483643) > 1
        && HIDWORD(v34) != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, HIDWORD(v34), 1222913LL);
        v28 = HIDWORD(v34);
      }
    }
    v29 = v28 < 0;
    goto LABEL_88;
  }
  SeReleaseSubjectContext(&SubjectContext);
  v9 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1222782LL);
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v8, 0);
  if ( !NtfsStatusDebugFlags )
    return v9;
  v10 = 1222783LL;
LABEL_93:
  NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
  return v9;
}
