/*
 * XREFs of WfpAleAcquireFqbnFromToken @ 0x1C022B1E0
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0024538 (WfpAleAcquireTokenInformationFromToken.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0082824 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolAllocNonPaged @ 0x1C0083358 (WfpPoolAllocNonPaged.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0083584 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WfpAleFreeFqbnAttributes @ 0x1C0169914 (WfpAleFreeFqbnAttributes.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0176318 (WfpReportAppErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAleAcquireFqbnFromToken(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  PSLIST_ENTRY v6; // rdi
  int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // r8d
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // rbx
  int v13; // r8d
  __int64 v14; // rax
  size_t Size; // [rsp+60h] [rbp+30h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+68h] [rbp+38h] BYREF

  v3 = 0LL;
  LODWORD(Size) = 0;
  ListEntry = 0LL;
  if ( !(unsigned __int8)SeSecurityAttributePresent(a1, &AleFqbnAttributeName) )
    return v3;
  v3 = WfpAllocateFromPerProcessorLookasideList((__int64)fqbnAttributesLookasideList, &ListEntry);
  if ( !v3 )
  {
    v6 = ListEntry;
    memset(ListEntry, 0, 0x400uLL);
    v7 = SeQuerySecurityAttributesToken(a1, &AleFqbnAttributeName, 1LL, v6, 1024, &Size);
    if ( v7 >= 0 )
    {
      *(_DWORD *)(a2 + 8) |= 2u;
LABEL_16:
      if ( HIDWORD(v6->Next) )
      {
        if ( *(_WORD *)(*((_QWORD *)&v6->Next + 1) + 16LL) == 4 )
        {
          *(_QWORD *)(a2 + 96) = v6;
          goto LABEL_25;
        }
        v14 = WfpReportAppErrorAsNtStatus(v8, (int)"WfpAleAcquireFqbnFromToken", -1073741823);
LABEL_24:
        v3 = v14;
LABEL_25:
        if ( !v3 )
          return v3;
        goto LABEL_28;
      }
      WfpAleFreeFqbnAttributes((*(_DWORD *)(a2 + 8) >> 1) & 1, v6);
      *(_QWORD *)(a2 + 96) = 0LL;
      v13 = -1073739509;
LABEL_23:
      v14 = WfpReportSysErrorAsNtStatus(v8, (int)"SeQuerySecurityAttributesToken", v13);
      goto LABEL_24;
    }
    if ( v7 != -1073741789 )
    {
      *(_DWORD *)(a2 + 8) |= 2u;
      goto LABEL_22;
    }
    v9 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v10 = *((_QWORD *)fqbnAttributesLookasideList + 4);
    v11 = (unsigned int)(*(_DWORD *)fqbnAttributesLookasideList - 1);
    if ( v9 < *(_DWORD *)fqbnAttributesLookasideList )
      v11 = v9;
    v12 = *(_QWORD *)(v10 + 8 * v11);
    if ( !*(_BYTE *)(v12 + 112) )
      PplpLazyInitializeLookasideList((__int64)fqbnAttributesLookasideList, *(_QWORD *)(v10 + 8 * v11));
    ++*(_DWORD *)(v12 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v12) < *(_WORD *)(v12 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v12, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v12 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v12 + 56))(ListEntry, v12);
    }
    v3 = WfpPoolAllocNonPaged((unsigned int)Size, 0x71466C41u, &ListEntry);
    if ( !v3 )
    {
      v6 = ListEntry;
      memset(ListEntry, 0, (unsigned int)Size);
      v7 = SeQuerySecurityAttributesToken(a1, &AleFqbnAttributeName, 1LL, v6, Size, &Size);
      if ( !v7 )
        goto LABEL_16;
LABEL_22:
      v13 = v7;
      goto LABEL_23;
    }
  }
  v6 = ListEntry;
LABEL_28:
  if ( v6 )
    WfpAleFreeFqbnAttributes((*(_DWORD *)(a2 + 8) >> 1) & 1, v6);
  return v3;
}
