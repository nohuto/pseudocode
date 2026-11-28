/*
 * XREFs of NtfsGetCallersUserId @ 0x1C0237E08
 * Callers:
 *     NtfsGatherAllocationInformationEx @ 0x1C005EAF8 (NtfsGatherAllocationInformationEx.c)
 *     NtfsOpenAttribute @ 0x1C0158940 (NtfsOpenAttribute.c)
 *     NtfsGatherAllocationInformation @ 0x1C015F000 (NtfsGatherAllocationInformation.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C0216E7C (NtfsFindFilesOwnedBySid.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetOwnerId @ 0x1C019BFC0 (NtfsGetOwnerId.c)
 */

__int64 __fastcall NtfsGetCallersUserId(_QWORD *a1)
{
  PACCESS_TOKEN PrimaryToken; // rcx
  unsigned int OwnerId; // ebx
  struct _SECURITY_SUBJECT_CONTEXT Token; // [rsp+30h] [rbp-28h] BYREF
  NTSTATUS v6; // [rsp+68h] [rbp+10h]
  PVOID TokenInformation; // [rsp+70h] [rbp+18h] BYREF

  memset(&Token, 0, sizeof(Token));
  TokenInformation = 0LL;
  SeCaptureSubjectContext(&Token);
  PrimaryToken = Token.PrimaryToken;
  if ( Token.ClientToken )
    PrimaryToken = Token.ClientToken;
  v6 = SeQueryInformationToken(PrimaryToken, TokenOwner, &TokenInformation);
  if ( v6 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v6 < 0xFFFFFFED
      && v6 != -1073741802
      && (unsigned int)(v6 + 2147483643) > 1
      && v6 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)v6, 2758550LL);
    }
    NtfsRaiseStatusInternal((__int64)a1, v6, 0, 0, 2758550LL);
  }
  OwnerId = NtfsGetOwnerId(a1, *(PSID *)TokenInformation, 0, 0LL);
  if ( !OwnerId )
    OwnerId = 1;
  if ( TokenInformation )
    ExFreePoolWithTag(TokenInformation, 0);
  SeReleaseSubjectContext(&Token);
  return OwnerId;
}
