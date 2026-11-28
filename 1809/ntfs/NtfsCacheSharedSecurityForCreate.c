/*
 * XREFs of NtfsCacheSharedSecurityForCreate @ 0x1C0117078
 * Callers:
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsEffectiveMode @ 0x1C00CBEC0 (NtfsEffectiveMode.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C01171FC (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C012DE30 (NtfsLoadSecurityDescriptor.c)
 */

__int64 __fastcall NtfsCacheSharedSecurityForCreate(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  BOOLEAN IsDirectoryObject; // r12
  __int64 v6; // r15
  __int64 v7; // r8
  ULONG v8; // ebx
  int v9; // edi
  GENERIC_MAPPING *GenericMapping; // rax
  NTSTATUS v11; // eax
  int v12; // ebx
  ULONG v13; // eax
  __int64 v14; // r9
  __int64 v15; // rsi
  PSECURITY_DESCRIPTOR v16; // rdi
  __int64 v17; // rbx
  void *v18; // rcx
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+80h] [rbp+8h] BYREF
  __int64 v21; // [rsp+88h] [rbp+10h]

  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL);
  IsDirectoryObject = *(_BYTE *)(v4 + 16) & 1;
  v6 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL);
  v21 = v6;
  v7 = *(_QWORD *)(a2 + 208);
  if ( !v7 )
  {
    NtfsLoadSecurityDescriptor(a1);
    v7 = *(_QWORD *)(a2 + 208);
  }
  v8 = SeComputeAutoInheritByObjectType(
         IoFileObjectType,
         *(PSECURITY_DESCRIPTOR *)(v6 + 64),
         (PSECURITY_DESCRIPTOR)(v7 + 28));
  v9 = NtfsEffectiveMode(*(_QWORD *)(a1 + 72)) != 0 ? 0x2000 : 24;
  GenericMapping = IoGetFileObjectGenericMapping();
  v11 = SeAssignSecurityEx(
          (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 208) + 28LL),
          *(PSECURITY_DESCRIPTOR *)(v6 + 64),
          &NewDescriptor,
          0LL,
          IsDirectoryObject,
          v8 | v9,
          (PSECURITY_SUBJECT_CONTEXT)(v6 + 32),
          GenericMapping,
          PagedPool);
  v12 = v11;
  if ( v11 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v11, 2038432LL);
    NtfsRaiseStatusInternal(a1, v12, 0, 0, 2038432LL);
  }
  v13 = RtlLengthSecurityDescriptor(NewDescriptor);
  if ( !v13 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2038445LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2038445LL);
  }
  LOBYTE(v14) = 1;
  v15 = NtfsCacheSharedSecurityByDescriptor(a1, NewDescriptor, v13, v14);
  v16 = NewDescriptor;
  v17 = *(_QWORD *)(v6 + 72);
  v18 = *(void **)(v17 + 48);
  if ( v18 )
    ExFreePoolWithTag(v18, 0);
  *(_QWORD *)(v17 + 48) = v16;
  return v15;
}
