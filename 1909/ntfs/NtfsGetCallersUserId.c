/*
 * XREFs of NtfsGetCallersUserId @ 0x1C02108B8
 * Callers:
 *     NtfsGatherAllocationInformationEx @ 0x1C0059D00 (NtfsGatherAllocationInformationEx.c)
 *     NtfsOpenAttribute @ 0x1C00D09A0 (NtfsOpenAttribute.c)
 *     NtfsGatherAllocationInformation @ 0x1C014EA94 (NtfsGatherAllocationInformation.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01F1790 (NtfsFindFilesOwnedBySid.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsGetOwnerId @ 0x1C016E260 (NtfsGetOwnerId.c)
 */

__int64 __fastcall NtfsGetCallersUserId(__int64 a1)
{
  PACCESS_TOKEN PrimaryToken; // rcx
  unsigned int OwnerId; // ebx
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+30h] [rbp-28h] BYREF
  NTSTATUS v6; // [rsp+68h] [rbp+10h]
  PVOID TokenInformation; // [rsp+70h] [rbp+18h] BYREF

  memset(&SubjectContext, 0, sizeof(SubjectContext));
  TokenInformation = 0LL;
  SeCaptureSubjectContext(&SubjectContext);
  PrimaryToken = SubjectContext.PrimaryToken;
  if ( SubjectContext.ClientToken )
    PrimaryToken = SubjectContext.ClientToken;
  v6 = SeQueryInformationToken(PrimaryToken, TokenOwner, &TokenInformation);
  if ( v6 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v6, 2758546LL);
    NtfsRaiseStatusInternal(a1, v6, 0, 0, 2758546LL);
  }
  OwnerId = NtfsGetOwnerId(a1, *(PSID *)TokenInformation, 0, 0LL);
  if ( !OwnerId )
    OwnerId = 1;
  if ( TokenInformation )
    ExFreePoolWithTag(TokenInformation, 0);
  SeReleaseSubjectContext(&SubjectContext);
  return OwnerId;
}
