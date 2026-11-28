/*
 * XREFs of IpSecAhInitInbound @ 0x1C019D9E8
 * Callers:
 *     IppReceiveAuthenticationHeader @ 0x1C0195428 (IppReceiveAuthenticationHeader.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_qD @ 0x1C01360C8 (WPP_SF_qD.c)
 *     IPSecGetFilterFromIPsecIPAddr @ 0x1C019734C (IPSecGetFilterFromIPsecIPAddr.c)
 *     IPsecInboundPktBailOutIfNotEnabled @ 0x1C019875C (IPsecInboundPktBailOutIfNotEnabled.c)
 *     IPSecFireDiagEvent @ 0x1C019CC8C (IPSecFireDiagEvent.c)
 *     IPSecDoCommonPerTransformInitInboundProcessing @ 0x1C02375DC (IPSecDoCommonPerTransformInitInboundProcessing.c)
 *     IPSecGetAhSaFramingRequirements @ 0x1C024454C (IPSecGetAhSaFramingRequirements.c)
 *     IPSecSetupAhInitInboundOperationState @ 0x1C02445AC (IPSecSetupAhInitInboundOperationState.c)
 *     IPSecValidateAhInboundOnInit @ 0x1C0244664 (IPSecValidateAhInboundOnInit.c)
 */

__int64 __fastcall IpSecAhInitInbound(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int *a6,
        unsigned int *a7,
        __int64 a8,
        __int64 a9,
        unsigned int *a10)
{
  int v14; // edx
  unsigned __int32 v15; // esi
  unsigned __int32 v16; // r15d
  __int64 inited; // rbx
  unsigned int *v18; // rbx
  unsigned int *v19; // r11
  __int64 v20; // rcx
  __int64 result; // rax
  __int64 v22; // [rsp+20h] [rbp-A9h]
  _BYTE v23[20]; // [rsp+50h] [rbp-79h] BYREF
  _BYTE v24[20]; // [rsp+68h] [rbp-61h] BYREF
  __int64 v25; // [rsp+80h] [rbp-49h] BYREF
  __int64 v26; // [rsp+88h] [rbp-41h] BYREF
  _BYTE v27[112]; // [rsp+90h] [rbp-39h] BYREF
  unsigned int v28; // [rsp+118h] [rbp+4Fh] BYREF
  __int64 v29; // [rsp+120h] [rbp+57h] BYREF

  v29 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  memset(v27, 0, 0x40uLL);
  v28 = 0;
  memset(v23, 0, sizeof(v23));
  v14 = 4;
  memset(v24, 0, sizeof(v24));
  if ( a2 )
    v14 = 6;
  *(_DWORD *)v23 = v14;
  if ( a2 )
    *(_OWORD *)&v23[4] = *(_OWORD *)a6;
  else
    *(_DWORD *)&v23[4] = _byteswap_ulong(*a6);
  *(_DWORD *)v24 = v14;
  if ( a2 )
    *(_OWORD *)&v24[4] = *(_OWORD *)a7;
  else
    *(_DWORD *)&v24[4] = _byteswap_ulong(*a7);
  v15 = _byteswap_ulong(*(_DWORD *)(a3 + 4));
  v16 = _byteswap_ulong(*(_DWORD *)(a3 + 8));
  inited = IPsecInboundPktBailOutIfNotEnabled((__int64)v23, v15, 51);
  if ( !inited )
  {
    inited = IPSecDoCommonPerTransformInitInboundProcessing(
               a1,
               v15,
               v16,
               51,
               (__int64)v23,
               (__int64)v24,
               a8,
               (__int64)&v25,
               (__int64)&v29);
    if ( !inited )
    {
      v18 = a10;
      IPSecGetAhSaFramingRequirements(v29, a2, a9, (unsigned int)&v28, (__int64)a10, (__int64)&v26);
      if ( (unsigned int)IPSecValidateAhInboundOnInit(a3, *v19, *v18, a5) )
      {
        result = IPSecSetupAhInitInboundOperationState(v26, a3, a4, v28, v25);
        LODWORD(inited) = result;
        if ( !result )
          return result;
      }
      else
      {
        LODWORD(inited) = WfpReportSysErrorAsNtStatus(v20, (int)"IpSecAhInitInbound", -1070202875);
      }
    }
  }
  IPSecGetFilterFromIPsecIPAddr(v23, (__int64)v24, (__int64)v27);
  IPSecFireDiagEvent(v27, 0LL, 0LL, 1u, _byteswap_ulong(*(_DWORD *)(a3 + 4)), inited, a1);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    LODWORD(v22) = _byteswap_ulong(*(_DWORD *)(a3 + 4));
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_3a707f60ecb138636b5cdc61c446eb4a_Traceguids,
      a1,
      v22);
  }
  return (unsigned int)inited;
}
