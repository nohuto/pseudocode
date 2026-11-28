/*
 * XREFs of NtfsHandlePosixDeleteOfMemoryMappedFile @ 0x1C00AD0E4
 * Callers:
 *     NtfsSetDispositionInfo @ 0x1C0121EB4 (NtfsSetDispositionInfo.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00F7630 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 */

__int64 __fastcall NtfsHandlePosixDeleteOfMemoryMappedFile(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rdi
  HANDLE *PoolWithTag; // rax
  HANDLE *v8; // rbx
  __int64 v9; // r8
  unsigned __int16 *v10; // r12
  unsigned __int16 v11; // dx
  unsigned int v12; // esi
  char *v13; // r14
  __int64 v14; // rax
  char *v15; // r14
  char v17; // [rsp+80h] [rbp-A8h]
  HANDLE *P; // [rsp+88h] [rbp-A0h]
  _UNICODE_STRING Destination; // [rsp+90h] [rbp-98h] BYREF
  char *v20; // [rsp+A0h] [rbp-88h]
  __int64 v21; // [rsp+A8h] [rbp-80h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp-78h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+E0h] [rbp-48h] BYREF
  NTSTATUS v25; // [rsp+140h] [rbp+18h]
  PVOID DeviceObject; // [rsp+148h] [rbp+20h]

  v6 = *(_QWORD *)(a3 + 24);
  v21 = v6;
  DeviceObject = (PVOID)(a2[22] - 336LL);
  *(_DWORD *)&Destination.Length = 0;
  Destination.Buffer = 0LL;
  v17 = 0;
  PoolWithTag = (HANDLE *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x5A66744Eu);
  v8 = PoolWithTag;
  P = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_5:
      v25 = -1073741670;
LABEL_6:
      v8 = P;
      goto LABEL_23;
    }
    v9 = 526571LL;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, v9);
    goto LABEL_5;
  }
  memset(PoolWithTag, 0, 0x28uLL);
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v6 + 168), v6, 0);
  v17 = 1;
  v10 = (unsigned __int16 *)(v6 + 624);
  v11 = *(_WORD *)(v6 + 624);
  if ( !v11 )
  {
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 168), 0);
    NtfsAcquireExclusiveScbEx(a1, v6, 0);
    v17 = 1;
    v11 = *v10;
    if ( !*v10 )
    {
      NtfsBuildNormalizedNameWithTxfIsolation((int)a1, 0LL, 0LL, v6 + 624);
      v11 = *(_WORD *)(v6 + 624);
    }
  }
  v12 = v11 + *(unsigned __int16 *)(a2[22] + 7776LL) + *(unsigned __int16 *)(a3 + 72) + 2;
  if ( v12 > 0xFFFE )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225734LL, 526625LL);
    v25 = -1073741562;
    goto LABEL_6;
  }
  Destination.Length = 0;
  Destination.MaximumLength = v12;
  Destination.Buffer = (PWCH)ExAllocatePoolWithTag(PagedPool, v12, 0x3066744Eu);
  if ( !Destination.Buffer )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_5;
    v9 = 526636LL;
    goto LABEL_4;
  }
  RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)(a2[22] + 7776LL));
  v13 = (char *)Destination.Buffer + Destination.Length;
  v20 = v13;
  memmove(v13, *(const void **)(v6 + 632), *v10);
  v14 = *v10;
  v15 = &v13[v14];
  v20 = v15;
  if ( (_WORD)v14 == 2 )
  {
    LOWORD(v12) = v12 - 2;
  }
  else
  {
    *(_WORD *)v15 = 92;
    v15 += 2;
    v20 = v15;
  }
  memmove(v15, *(const void **)(a3 + 80), *(unsigned __int16 *)(a3 + 72));
  Destination.Length = v12;
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 168), 0);
  v17 = 0;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  ObjectAttributes.ObjectName = &Destination;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v25 = IoCreateFileSpecifyDeviceObjectHint(
          v8,
          0x10000u,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          0x80u,
          7u,
          1u,
          0x1020u,
          0LL,
          0,
          CreateFileTypeNone,
          0LL,
          0x101u,
          DeviceObject);
  if ( v25 >= 0 )
  {
    a2[75] = v8;
    v8 = 0LL;
    MmForceSectionClosed((PSECTION_OBJECT_POINTERS)(a2[34] + 16LL), 1u);
  }
  else
  {
    v25 = -1073741535;
  }
LABEL_23:
  if ( v17 )
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 168), 0);
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
  if ( v8 )
    ExFreePoolWithTag(v8, 0);
  if ( NtfsStatusDebugFlags && v25 )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v25, 526744LL);
  return (unsigned int)v25;
}
