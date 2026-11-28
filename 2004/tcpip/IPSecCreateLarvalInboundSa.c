/*
 * XREFs of IPSecCreateLarvalInboundSa @ 0x1C023C218
 * Callers:
 *     IPSecNegotiateSa @ 0x1C024AF10 (IPSecNegotiateSa.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C014BC9C (WfpReportErrorIPSec.c)
 *     WfpBufferCopy @ 0x1C014BF40 (WfpBufferCopy.c)
 *     IPSecCreateSa @ 0x1C0181204 (IPSecCreateSa.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x1C01816E4 (IPSecIsSaSiteToSiteTunnelMode.c)
 *     IPSecDeleteInboundSa @ 0x1C023C478 (IPSecDeleteInboundSa.c)
 *     IPSecStartExpiryTimerInboundSa @ 0x1C023D7F0 (IPSecStartExpiryTimerInboundSa.c)
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x1C023E470 (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 *     IPSecAddInboundSaToLarvalIndex @ 0x1C0246560 (IPSecAddInboundSaToLarvalIndex.c)
 *     IPSecInsertSAIntoSPIIndex @ 0x1C0246CB8 (IPSecInsertSAIntoSPIIndex.c)
 *     IPSecLookupS2STunnelInterfaceTable @ 0x1C0247FA8 (IPSecLookupS2STunnelInterfaceTable.c)
 */

__int64 __fastcall IPSecCreateLarvalInboundSa(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 *a5)
{
  __int64 Sa; // rdi
  __int64 v9; // rbx
  int v10; // edx
  _DWORD *v11; // rdx
  __int64 result; // rax

  *a5 = 0LL;
  Sa = IPSecCreateSa(a5, *(_DWORD *)a1, a4);
  if ( Sa )
    goto LABEL_13;
  v9 = *a5;
  Sa = IPsecCopyAndOptionalRefIPsecIdInternal(a1, a1 + 88, *a5 + 224);
  if ( Sa )
    goto LABEL_13;
  *(_DWORD *)(v9 + 504) |= *(_DWORD *)(a1 + 76) | 2;
  *(_DWORD *)(v9 + 508) = *(_DWORD *)(a1 + 80);
  *(_OWORD *)(v9 + 336) = *(_OWORD *)(a1 + 160);
  if ( *(_QWORD *)(a1 + 160) && !(unsigned int)IPSecIsSaSiteToSiteTunnelMode(v9) )
    *(_DWORD *)(v9 + 504) = v10 | 0x10000000;
  *(_QWORD *)(v9 + 296) = *(_QWORD *)(a1 + 64);
  *(_OWORD *)(v9 + 1016) = *(_OWORD *)a1;
  *(_OWORD *)(v9 + 1032) = *(_OWORD *)(a1 + 16);
  *(_OWORD *)(v9 + 1048) = *(_OWORD *)(a1 + 32);
  *(_OWORD *)(v9 + 1064) = *(_OWORD *)(a1 + 48);
  if ( !*(_DWORD *)(a1 + 184) )
  {
    *(_DWORD *)(v9 + 1068) = 0;
    *(_WORD *)(v9 + 1072) = 0;
  }
  *(_DWORD *)(v9 + 216) = a2;
  *(_QWORD *)(v9 + 304) = a3;
  Sa = IPSecAddInboundSaToLarvalIndex(a1, v9);
  if ( Sa )
    goto LABEL_13;
  Sa = IPSecInsertSAIntoSPIIndex(v9);
  if ( Sa )
    goto LABEL_13;
  Sa = WfpBufferCopy(*(void **)(a1 + 248), *(unsigned int *)(a1 + 240), 0x52537049u, (void **)(v9 + 360));
  if ( Sa )
    goto LABEL_13;
  *(_DWORD *)(v9 + 352) = *(_DWORD *)(a1 + 240);
  if ( (unsigned int)IPSecIsSaSiteToSiteTunnelMode(v9) )
  {
    *(_DWORD *)(v9 + 368) = *(_DWORD *)(a1 + 256);
    Sa = IPSecLookupS2STunnelInterfaceTable(*(unsigned int *)(a1 + 256));
    if ( Sa )
      goto LABEL_13;
  }
  else
  {
    *v11 = 0;
    *(_DWORD *)(v9 + 368) = 1;
  }
  *(_DWORD *)(v9 + 112) |= 0x40u;
  *(_DWORD *)(v9 + 116) = 1;
  result = IPSecStartExpiryTimerInboundSa(v9, 65LL);
  Sa = result;
  if ( !result )
  {
    *(_QWORD *)(v9 + 8) = 0LL;
    _InterlockedAdd(&dword_1C0202B64, 1u);
    return result;
  }
LABEL_13:
  if ( *a5 )
    IPSecDeleteInboundSa(a5);
  if ( Sa )
    WfpReportErrorIPSec(Sa, "IPSecCreateLarvalInboundSa");
  return Sa;
}
