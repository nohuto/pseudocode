/*
 * XREFs of WfpAleAcquirePackageIdentityFromToken @ 0x1C02081DC
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C000764C (WfpAleAcquireTokenInformationFromToken.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall WfpAleAcquirePackageIdentityFromToken(HANDLE TokenHandle, __int64 a2)
{
  __int64 v3; // rdi
  unsigned int v6; // r8d
  unsigned int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rbx
  PSLIST_ENTRY Packaged; // rsi
  NTSTATUS PackageIdentity; // eax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 (__fastcall *v15)(__int64, __int64, __int64, __int64); // rax
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rcx
  unsigned int v19; // r8d
  unsigned int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rbx
  char v24; // [rsp+60h] [rbp+18h] BYREF

  v3 = 0LL;
  v24 = 0;
  PsQueryProcessAttributesByToken(TokenHandle, &v24, 0LL);
  if ( !v24 )
    return v3;
  v6 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v7 = *(_DWORD *)packageIdLookasideList - 1;
  if ( v6 < *(_DWORD *)packageIdLookasideList )
    v7 = v6;
  v8 = v7;
  v9 = *((_QWORD *)packageIdLookasideList + 4);
  v10 = *(_QWORD *)(v9 + 8 * v8);
  if ( !*(_BYTE *)(v10 + 112) )
    PplpLazyInitializeLookasideList((__int64)packageIdLookasideList, *(_QWORD *)(v9 + 8 * v8));
  ++*(_DWORD *)(v10 + 20);
  Packaged = ExpInterlockedPopEntrySList((PSLIST_HEADER)v10);
  if ( !Packaged )
  {
    v14 = *(unsigned int *)(v10 + 44);
    v15 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v10 + 48);
    v16 = *(unsigned int *)(v10 + 40);
    v17 = *(unsigned int *)(v10 + 36);
    ++*(_DWORD *)(v10 + 24);
    Packaged = (PSLIST_ENTRY)v15(v17, v14, v16, v10);
    if ( !Packaged )
      v3 = WfpReportSysErrorAsNtStatus(v18, (int)"WfpAllocateFromPerProcessorLookasideList", -1073741801);
  }
  if ( v3 )
  {
    WfpReportError(v3, (int)"WfpAllocateFromPerProcessorLookasideList");
  }
  else
  {
    memset(Packaged, 0, 0x1A0uLL);
    *((_QWORD *)&Packaged[25].Next + 1) = 130LL;
    *((_QWORD *)&Packaged[16].Next + 1) = 256LL;
    PackageIdentity = RtlQueryPackageIdentity(
                        TokenHandle,
                        (PWSTR)&Packaged->Next + 1,
                        (PSIZE_T)&Packaged[16].Next + 1,
                        (PWSTR)&Packaged[17],
                        (PSIZE_T)&Packaged[25].Next + 1,
                        (PBOOLEAN)Packaged);
    if ( PackageIdentity )
      v3 = WfpReportSysErrorAsNtStatus(v13, (int)"RtlQueryPackageIdentity", PackageIdentity);
    else
      *(_QWORD *)(a2 + 88) = Packaged;
    if ( !v3 )
      return v3;
  }
  if ( Packaged )
  {
    v19 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v20 = *(_DWORD *)packageIdLookasideList - 1;
    if ( v19 < *(_DWORD *)packageIdLookasideList )
      v20 = v19;
    v21 = v20;
    v22 = *((_QWORD *)packageIdLookasideList + 4);
    v23 = *(_QWORD *)(v22 + 8 * v21);
    if ( !*(_BYTE *)(v23 + 112) )
      PplpLazyInitializeLookasideList((__int64)packageIdLookasideList, *(_QWORD *)(v22 + 8 * v21));
    ++*(_DWORD *)(v23 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v23) < *(_WORD *)(v23 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v23, Packaged);
    }
    else
    {
      ++*(_DWORD *)(v23 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v23 + 56))(Packaged, v23);
    }
  }
  return v3;
}
