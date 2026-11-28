/*
 * XREFs of WfpAleAcquirePackageIdentityFromToken @ 0x1C022B23C
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0024538 (WfpAleAcquireTokenInformationFromToken.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0082824 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0083584 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall WfpAleAcquirePackageIdentityFromToken(HANDLE TokenHandle, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v6; // rax
  PBOOLEAN Packaged; // rbx
  NTSTATUS PackageIdentity; // eax
  __int64 v9; // rcx
  unsigned int v10; // r8d
  unsigned int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rbx
  char v15; // [rsp+60h] [rbp+18h] BYREF
  PBOOLEAN v16; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0LL;
  v16 = 0LL;
  v15 = 0;
  PsQueryProcessAttributesByToken(TokenHandle, &v15, 0LL);
  if ( v15 )
  {
    v6 = WfpAllocateFromPerProcessorLookasideList((__int64)packageIdLookasideList, (PSLIST_ENTRY *)&v16);
    Packaged = v16;
    v3 = v6;
    if ( v6
      || ((memset(v16, 0, 0x1A0uLL),
           *((_QWORD *)Packaged + 33) = 256LL,
           *((_QWORD *)Packaged + 51) = 130LL,
           (PackageIdentity = RtlQueryPackageIdentity(
                                TokenHandle,
                                (PWSTR)Packaged + 1,
                                (PSIZE_T)Packaged + 33,
                                (PWSTR)Packaged + 136,
                                (PSIZE_T)Packaged + 51,
                                Packaged)) != 0)
        ? (v3 = WfpReportSysErrorAsNtStatus(v9, (int)"RtlQueryPackageIdentity", PackageIdentity))
        : (*(_QWORD *)(a2 + 88) = Packaged),
          v3) )
    {
      if ( Packaged )
      {
        v10 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v11 = *(_DWORD *)packageIdLookasideList - 1;
        if ( v10 < *(_DWORD *)packageIdLookasideList )
          v11 = v10;
        v12 = v11;
        v13 = *((_QWORD *)packageIdLookasideList + 4);
        v14 = *(_QWORD *)(v13 + 8 * v12);
        if ( !*(_BYTE *)(v14 + 112) )
          PplpLazyInitializeLookasideList((__int64)packageIdLookasideList, *(_QWORD *)(v13 + 8 * v12));
        ++*(_DWORD *)(v14 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v14) < *(_WORD *)(v14 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v14, (PSLIST_ENTRY)v16);
        }
        else
        {
          ++*(_DWORD *)(v14 + 32);
          (*(void (__fastcall **)(PBOOLEAN, __int64))(v14 + 56))(v16, v14);
        }
      }
    }
  }
  return v3;
}
