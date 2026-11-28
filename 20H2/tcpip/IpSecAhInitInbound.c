/*
 * XREFs of IpSecAhInitInbound @ 0x1C018549C
 * Callers:
 *     IppReceiveAuthenticationHeader @ 0x1C017B0AC (IppReceiveAuthenticationHeader.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     WPP_SF_qd @ 0x1C0100B78 (WPP_SF_qd.c)
 *     IPSecGetFilterFromIPsecIPAddr @ 0x1C017E574 (IPSecGetFilterFromIPsecIPAddr.c)
 *     IPSecGetIPsecIPAddrFromPointer @ 0x1C017E5B4 (IPSecGetIPsecIPAddrFromPointer.c)
 *     IPsecInboundPktBailOutIfNotEnabled @ 0x1C017F9B0 (IPsecInboundPktBailOutIfNotEnabled.c)
 *     IPSecFireDiagEvent @ 0x1C0184738 (IPSecFireDiagEvent.c)
 *     IPSecDoCommonPerTransformInitInboundProcessing @ 0x1C0239F78 (IPSecDoCommonPerTransformInitInboundProcessing.c)
 *     IPSecGetAhSaFramingRequirements @ 0x1C02479F0 (IPSecGetAhSaFramingRequirements.c)
 *     IPSecSetupAhInitInboundOperationState @ 0x1C0247A50 (IPSecSetupAhInitInboundOperationState.c)
 *     IPSecValidateAhInboundOnInit @ 0x1C0247B08 (IPSecValidateAhInboundOnInit.c)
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
  int v15; // edx
  unsigned __int32 v16; // r14d
  unsigned __int32 v17; // r15d
  __int64 v18; // rax
  unsigned int v19; // ebx
  __int64 inited; // rax
  unsigned int *v21; // rbx
  unsigned int *v22; // r11
  __int64 v23; // rcx
  __int64 result; // rax
  __int64 v25; // [rsp+50h] [rbp-79h] BYREF
  __int64 v26; // [rsp+58h] [rbp-71h] BYREF
  __int128 v27; // [rsp+60h] [rbp-69h] BYREF
  int v28; // [rsp+70h] [rbp-59h]
  __int128 v29; // [rsp+78h] [rbp-51h] BYREF
  int v30; // [rsp+88h] [rbp-41h]
  _BYTE v31[112]; // [rsp+90h] [rbp-39h] BYREF
  unsigned int v32; // [rsp+118h] [rbp+4Fh] BYREF
  __int64 v33; // [rsp+120h] [rbp+57h] BYREF

  v33 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  memset(v31, 0, 0x40uLL);
  v14 = 4;
  v32 = 0;
  v28 = 0;
  v30 = 0;
  if ( a2 )
    v14 = 6;
  v27 = 0LL;
  v29 = 0LL;
  IPSecGetIPsecIPAddrFromPointer(a6, v14, &v27);
  IPSecGetIPsecIPAddrFromPointer(a7, v15, &v29);
  v16 = _byteswap_ulong(*(_DWORD *)(a3 + 4));
  v17 = _byteswap_ulong(*(_DWORD *)(a3 + 8));
  v18 = IPsecInboundPktBailOutIfNotEnabled((__int64)&v27, v16, 51);
  v19 = v18;
  if ( !v18 )
  {
    inited = IPSecDoCommonPerTransformInitInboundProcessing(
               a1,
               v16,
               v17,
               51,
               (__int64)&v27,
               (__int64)&v29,
               a8,
               (__int64)&v25,
               (__int64)&v33);
    v19 = inited;
    if ( !inited )
    {
      v21 = a10;
      IPSecGetAhSaFramingRequirements(v33, a2, a9, (unsigned int)&v32, (__int64)a10, (__int64)&v26);
      if ( (unsigned int)IPSecValidateAhInboundOnInit(a3, *v22, *v21, a5) )
      {
        result = IPSecSetupAhInitInboundOperationState(v26, a3, a4, v32, v25);
        v19 = result;
        if ( !result )
          return result;
      }
      else
      {
        v19 = WfpReportSysErrorAsNtStatus(v23, (int)"IpSecAhInitInbound", -1070202875);
      }
    }
  }
  IPSecGetFilterFromIPsecIPAddr(&v27, (__int64)&v29, (__int64)v31);
  IPSecFireDiagEvent(v31, 0LL, 0LL, 1u, _byteswap_ulong(*(_DWORD *)(a3 + 4)), v19, a1);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_d9c28283a65233f577b2b5987ab93db1_Traceguids,
      a1,
      _byteswap_ulong(*(_DWORD *)(a3 + 4)));
  }
  return v19;
}
