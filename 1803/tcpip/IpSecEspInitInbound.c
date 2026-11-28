/*
 * XREFs of IpSecEspInitInbound @ 0x1C0176B44
 * Callers:
 *     IppReceiveEspNbl @ 0x1C016BE2C (IppReceiveEspNbl.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_qd @ 0x1C010E47C (WPP_SF_qd.c)
 *     IPSecGetFilterFromIPsecIPAddr @ 0x1C0170248 (IPSecGetFilterFromIPsecIPAddr.c)
 *     IPsecInboundPktBailOutIfNotEnabled @ 0x1C017159C (IPsecInboundPktBailOutIfNotEnabled.c)
 *     IPSecFireDiagEvent @ 0x1C0176184 (IPSecFireDiagEvent.c)
 *     IPSecDoCommonPerTransformInitInboundProcessing @ 0x1C0215E44 (IPSecDoCommonPerTransformInitInboundProcessing.c)
 *     IPSecGetEspSaFramingRequirements @ 0x1C0222544 (IPSecGetEspSaFramingRequirements.c)
 *     IPSecSetupEspInitInboundOperationState @ 0x1C0222654 (IPSecSetupEspInitInboundOperationState.c)
 *     IPSecValidateEspInboundOnInit @ 0x1C0222768 (IPSecValidateEspInboundOnInit.c)
 */

__int64 __fastcall IpSecEspInitInbound(
        __int64 a1,
        int a2,
        unsigned int *a3,
        int a4,
        int a5,
        unsigned int *a6,
        unsigned int *a7,
        __int64 a8,
        _DWORD *a9,
        __int64 a10,
        __int64 a11,
        _DWORD *a12)
{
  int v16; // edx
  unsigned __int32 v17; // esi
  unsigned __int32 v18; // r14d
  __int64 inited; // rbx
  _DWORD *v20; // rsi
  _DWORD *v21; // rbx
  int v22; // edx
  __int64 v23; // rcx
  __int64 result; // rax
  size_t Size; // [rsp+20h] [rbp-B9h]
  _BYTE v26[20]; // [rsp+50h] [rbp-89h] BYREF
  _BYTE v27[20]; // [rsp+68h] [rbp-71h] BYREF
  __int64 v28; // [rsp+80h] [rbp-59h] BYREF
  __int64 v29; // [rsp+88h] [rbp-51h] BYREF
  int v30[4]; // [rsp+90h] [rbp-49h] BYREF
  _BYTE v31[64]; // [rsp+A0h] [rbp-39h] BYREF
  __int64 v32; // [rsp+120h] [rbp+47h] BYREF

  v28 = 0LL;
  v32 = 0LL;
  *(_QWORD *)v30 = 0LL;
  memset(v31, 0, sizeof(v31));
  v29 = 0LL;
  memset(v26, 0, sizeof(v26));
  v16 = 4;
  memset(v27, 0, sizeof(v27));
  if ( a2 )
    v16 = 6;
  *(_DWORD *)v26 = v16;
  if ( a2 )
    *(_OWORD *)&v26[4] = *(_OWORD *)a6;
  else
    *(_DWORD *)&v26[4] = _byteswap_ulong(*a6);
  *(_DWORD *)v27 = v16;
  if ( a2 )
    *(_OWORD *)&v27[4] = *(_OWORD *)a7;
  else
    *(_DWORD *)&v27[4] = _byteswap_ulong(*a7);
  v17 = _byteswap_ulong(*a3);
  v18 = _byteswap_ulong(a3[1]);
  inited = IPsecInboundPktBailOutIfNotEnabled((__int64)v26, v17, 50);
  if ( !inited )
  {
    inited = IPSecDoCommonPerTransformInitInboundProcessing(
               a1,
               v17,
               v18,
               50,
               (__int64)v26,
               (__int64)v27,
               a8,
               (__int64)&v29,
               (__int64)&v28);
    if ( !inited )
    {
      v20 = a12;
      v21 = a9;
      IPSecGetEspSaFramingRequirements(v28, (_DWORD)a9, (_DWORD)a12, a11, a10, (__int64)v30, (__int64)&v32);
      if ( (unsigned int)IPSecValidateEspInboundOnInit(v32, v22, *v21, *v20, a5) )
      {
        LODWORD(Size) = *v20;
        result = IPSecSetupEspInitInboundOperationState(v30[0], v32, (int)a3, a4, Size, v29);
        LODWORD(inited) = result;
        if ( !result )
          return result;
      }
      else
      {
        LODWORD(inited) = WfpReportSysErrorAsNtStatus(v23, (int)"IpSecEspInitInbound", -1070202875);
      }
    }
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    LODWORD(Size) = _byteswap_ulong(*a3);
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_5702336be4de3228739a8d2e2797782c_Traceguids,
      a1,
      Size);
  }
  if ( dword_1C01EDC04 )
    __debugbreak();
  IPSecGetFilterFromIPsecIPAddr(v26, (__int64)v27, (__int64)v31);
  IPSecFireDiagEvent(v31, 0LL, 0LL, 1u, _byteswap_ulong(*a3), inited, a1);
  return (unsigned int)inited;
}
