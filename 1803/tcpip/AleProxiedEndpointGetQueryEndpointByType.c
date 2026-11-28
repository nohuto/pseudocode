/*
 * XREFs of AleProxiedEndpointGetQueryEndpointByType @ 0x1C0128C38
 * Callers:
 *     AleProxiedEndpointClassifiableFieldGet @ 0x1C0128BD0 (AleProxiedEndpointClassifiableFieldGet.c)
 *     AleProxiedEndpointMetadataValueGet @ 0x1C0128D00 (AleProxiedEndpointMetadataValueGet.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C0128318 (AleFindOriginalRedirectRecordInList.c)
 */

__int64 __fastcall AleProxiedEndpointGetQueryEndpointByType(int a1, __int64 a2, __int64 *a3)
{
  _QWORD *OriginalRedirectRecordInList; // rdi
  __int64 v4; // rbx
  __int64 v7; // rax
  __int64 v8; // rcx
  int v9; // r8d

  OriginalRedirectRecordInList = *(_QWORD **)(a2 + 432);
  v4 = 0LL;
  *a3 = 0LL;
  if ( a1 )
  {
    v7 = OriginalRedirectRecordInList[49];
    v8 = OriginalRedirectRecordInList[48];
  }
  else
  {
    OriginalRedirectRecordInList = (_QWORD *)AleFindOriginalRedirectRecordInList((__int64)OriginalRedirectRecordInList);
    v7 = OriginalRedirectRecordInList[47];
    v8 = OriginalRedirectRecordInList[46];
  }
  if ( v7 )
    goto LABEL_14;
  if ( v8 )
  {
    v7 = KfdAleAcquireEndpointContextFromFlow(v8);
    if ( !v7 )
    {
      v9 = -1073741275;
      return WfpReportSysErrorAsNtStatus(v8, (int)"AleProxiedEndpointGetQueryEndpointByType", v9);
    }
    if ( a1 )
    {
      if ( a1 == 1 )
        OriginalRedirectRecordInList[49] = v7;
    }
    else
    {
      OriginalRedirectRecordInList[47] = v7;
    }
LABEL_14:
    *a3 = v7;
    return v4;
  }
  v9 = 259;
  return WfpReportSysErrorAsNtStatus(v8, (int)"AleProxiedEndpointGetQueryEndpointByType", v9);
}
