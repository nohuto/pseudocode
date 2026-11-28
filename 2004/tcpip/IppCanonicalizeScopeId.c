/*
 * XREFs of IppCanonicalizeScopeId @ 0x1C007CA6C
 * Callers:
 *     IppGetInterfaceIndexFromSocketOption @ 0x1C0024D4C (IppGetInterfaceIndexFromSocketOption.c)
 *     IppGetAllBestRouteParameters @ 0x1C002A16C (IppGetAllBestRouteParameters.c)
 *     IppSendDatagramsCommon @ 0x1C00349F0 (IppSendDatagramsCommon.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C007A370 (IppProcessPhysicalInterfaceRequest.c)
 *     IppFindLocalAddress @ 0x1C007C8C0 (IppFindLocalAddress.c)
 *     IppEvaluateSortInformationEx @ 0x1C0099FA8 (IppEvaluateSortInformationEx.c)
 *     IpInvalidatePathCachedInformation @ 0x1C01557F8 (IpInvalidatePathCachedInformation.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C015C880 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C01788AC (IppDetermineLinkLocalScopeId.c)
 * Callees:
 *     INET_IS_ADDR_LOOPBACK @ 0x1C00917A4 (INET_IS_ADDR_LOOPBACK.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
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
  v8 = (*(__int64 (__fastcall **)(__int64))(v3 + 152))(a2);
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
