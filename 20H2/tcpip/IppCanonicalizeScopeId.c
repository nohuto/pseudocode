/*
 * XREFs of IppCanonicalizeScopeId @ 0x1C00851A4
 * Callers:
 *     IppGetInterfaceIndexFromSocketOption @ 0x1C00318C4 (IppGetInterfaceIndexFromSocketOption.c)
 *     IppGetAllBestRouteParameters @ 0x1C0036CEC (IppGetAllBestRouteParameters.c)
 *     IppSendDatagramsCommon @ 0x1C0040E50 (IppSendDatagramsCommon.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0081CAC (IppProcessPhysicalInterfaceRequest.c)
 *     IppFindLocalAddress @ 0x1C0084FF8 (IppFindLocalAddress.c)
 *     IppEvaluateSortInformationEx @ 0x1C00A1328 (IppEvaluateSortInformationEx.c)
 *     IpInvalidatePathCachedInformation @ 0x1C0156408 (IpInvalidatePathCachedInformation.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C015D4E4 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C017969C (IppDetermineLinkLocalScopeId.c)
 * Callees:
 *     INET_IS_ADDR_LOOPBACK @ 0x1C0098784 (INET_IS_ADDR_LOOPBACK.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall IppCanonicalizeScopeId(int *a1, __int64 a2, int *a3)
{
  __int64 v3; // r14
  unsigned int v6; // edi
  int v8; // eax
  int v9; // r8d
  int v10; // eax

  v3 = *((_QWORD *)a1 + 5);
  v6 = (unsigned int)*a3 >> 28;
  v8 = (*(__int64 (__fastcall **)(__int64))(v3 + 160))(a2);
  if ( v6 )
  {
    if ( v6 != v8 )
      return 0;
  }
  else
  {
    *a3 = *a3 & 0xFFFFFFF | (v8 << 28);
  }
  v9 = *a3;
  if ( (*a3 & 0xF0000000) == 0xE0000000 )
  {
    if ( (v9 & 0xFFFFFFF) == 0 )
    {
      v10 = *a1;
LABEL_6:
      *a3 = v9 ^ (v9 ^ v10) & 0xFFFFFFF;
      return 1;
    }
  }
  else
  {
    if ( !(unsigned __int8)INET_IS_ADDR_LOOPBACK(*(unsigned __int16 *)(v3 + 28), a2) )
      return 1;
    if ( (v9 & 0xFFFFFFF) == 0 )
    {
      v10 = a1[7];
      goto LABEL_6;
    }
  }
  return 0;
}
