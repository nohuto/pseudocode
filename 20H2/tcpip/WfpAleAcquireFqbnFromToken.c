/*
 * XREFs of WfpAleAcquireFqbnFromToken @ 0x1C022B654
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0019D94 (WfpAleAcquireTokenInformationFromToken.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0005828 (WfpPoolAllocNonPaged.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0074650 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0074760 (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     Feature_Servicing_FWRulesWithWDAC__private_IsEnabled @ 0x1C00A60C0 (Feature_Servicing_FWRulesWithWDAC__private_IsEnabled.c)
 *     WfpAleFree @ 0x1C00A70A0 (WfpAleFree.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     WfpAleFreeFqbnAttributes @ 0x1C013D6FC (WfpAleFreeFqbnAttributes.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014CAE4 (WfpReportAppErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAleAcquireFqbnFromToken(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  PSLIST_ENTRY v5; // rbx
  int v6; // eax
  __int64 v7; // rcx
  unsigned int v8; // r8d
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 v11; // rbx
  int IsEnabled; // eax
  int v13; // ecx
  int v14; // r8d
  __int64 v15; // rax
  int v16; // eax
  int v17; // ecx
  size_t Size; // [rsp+60h] [rbp+30h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+68h] [rbp+38h] BYREF

  v3 = 0LL;
  LODWORD(Size) = 0;
  ListEntry = 0LL;
  if ( !(unsigned __int8)SeSecurityAttributePresent(a1, &AleFqbnAttributeName) )
    return v3;
  v3 = WfpAllocateFromPerProcessorLookasideList(fqbnAttributesLookasideList, &ListEntry);
  if ( !v3 )
  {
    v5 = ListEntry;
    memset(ListEntry, 0, 0x400uLL);
    v6 = SeQuerySecurityAttributesToken(a1, &AleFqbnAttributeName, 1LL, v5, 1024, &Size);
    if ( v6 >= 0 )
    {
      *(_DWORD *)(a2 + 28) |= 2u;
LABEL_15:
      if ( HIDWORD(v5->Next) )
      {
        if ( *(_WORD *)(*((_QWORD *)&v5->Next + 1) + 16LL) == 4 )
        {
          *(_QWORD *)(a2 + 136) = v5;
          goto LABEL_27;
        }
        v15 = WfpReportAppErrorAsNtStatus(v7, (int)"WfpAleAcquireFqbnFromToken", -1073741823);
LABEL_26:
        v3 = v15;
LABEL_27:
        if ( !v3 )
          return v3;
        goto LABEL_30;
      }
      IsEnabled = Feature_Servicing_FWRulesWithWDAC__private_IsEnabled();
      v13 = (*(_DWORD *)(a2 + 28) >> 1) & 1;
      if ( IsEnabled )
        WfpAleFree(v13, fqbnAttributesLookasideList, v5);
      else
        WfpAleFreeFqbnAttributes(v13, v5);
      *(_QWORD *)(a2 + 136) = 0LL;
      v14 = -1073739509;
LABEL_25:
      v15 = WfpReportSysErrorAsNtStatus(v7, (int)"SeQuerySecurityAttributesToken", v14);
      goto LABEL_26;
    }
    if ( v6 != -1073741789 )
    {
      *(_DWORD *)(a2 + 28) |= 2u;
      goto LABEL_24;
    }
    v8 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v9 = *(_QWORD *)(fqbnAttributesLookasideList + 32);
    v10 = (unsigned int)(*(_DWORD *)fqbnAttributesLookasideList - 1);
    if ( v8 < *(_DWORD *)fqbnAttributesLookasideList )
      v10 = v8;
    v11 = *(_QWORD *)(v9 + 8 * v10);
    if ( !*(_BYTE *)(v11 + 112) )
      PplpLazyInitializeLookasideList(fqbnAttributesLookasideList, *(_QWORD *)(v9 + 8 * v10));
    ++*(_DWORD *)(v11 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v11) < *(_WORD *)(v11 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v11, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v11 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v11 + 56))(ListEntry, v11);
    }
    v3 = WfpPoolAllocNonPaged((unsigned int)Size, 0x71466C41u, &ListEntry);
    if ( !v3 )
    {
      v5 = ListEntry;
      memset(ListEntry, 0, (unsigned int)Size);
      v6 = SeQuerySecurityAttributesToken(a1, &AleFqbnAttributeName, 1LL, v5, Size, &Size);
      if ( !v6 )
        goto LABEL_15;
LABEL_24:
      v14 = v6;
      goto LABEL_25;
    }
  }
  v5 = ListEntry;
LABEL_30:
  if ( v5 )
  {
    v16 = Feature_Servicing_FWRulesWithWDAC__private_IsEnabled();
    v17 = (*(_DWORD *)(a2 + 28) >> 1) & 1;
    if ( v16 )
      WfpAleFree(v17, fqbnAttributesLookasideList, v5);
    else
      WfpAleFreeFqbnAttributes(v17, v5);
  }
  return v3;
}
