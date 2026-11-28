/*
 * XREFs of IpSecEspInitInbound @ 0x1C0185258
 * Callers:
 *     IppReceiveEspNbl @ 0x1C017A5DC (IppReceiveEspNbl.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     WPP_SF_qd @ 0x1C0100B78 (WPP_SF_qd.c)
 *     IPSecGetFilterFromIPsecIPAddr @ 0x1C017E574 (IPSecGetFilterFromIPsecIPAddr.c)
 *     IPSecGetIPsecIPAddrFromPointer @ 0x1C017E5B4 (IPSecGetIPsecIPAddrFromPointer.c)
 *     IPsecInboundPktBailOutIfNotEnabled @ 0x1C017F9B0 (IPsecInboundPktBailOutIfNotEnabled.c)
 *     IPSecFireDiagEvent @ 0x1C0184738 (IPSecFireDiagEvent.c)
 *     IPSecDoCommonPerTransformInitInboundProcessing @ 0x1C0239F78 (IPSecDoCommonPerTransformInitInboundProcessing.c)
 *     IPSecGetEspSaFramingRequirements @ 0x1C0246B60 (IPSecGetEspSaFramingRequirements.c)
 *     IPSecSetupEspInitInboundOperationState @ 0x1C0246C70 (IPSecSetupEspInitInboundOperationState.c)
 *     IPSecValidateEspInboundOnInit @ 0x1C0246D84 (IPSecValidateEspInboundOnInit.c)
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
  int v17; // edx
  unsigned __int32 v18; // esi
  unsigned __int32 v19; // r15d
  __int64 v20; // rax
  unsigned int v21; // ebx
  __int64 inited; // rax
  _DWORD *v23; // rsi
  _DWORD *v24; // rbx
  int v25; // edx
  __int64 v26; // rcx
  __int64 result; // rax
  size_t Size; // [rsp+20h] [rbp-B9h]
  __int64 v29; // [rsp+50h] [rbp-89h] BYREF
  __int64 v30; // [rsp+58h] [rbp-81h] BYREF
  int v31[2]; // [rsp+60h] [rbp-79h] BYREF
  __int128 v32; // [rsp+68h] [rbp-71h] BYREF
  int v33; // [rsp+78h] [rbp-61h]
  __int128 v34; // [rsp+80h] [rbp-59h] BYREF
  int v35; // [rsp+90h] [rbp-49h]
  _BYTE v36[64]; // [rsp+A0h] [rbp-39h] BYREF
  __int64 v37; // [rsp+120h] [rbp+47h] BYREF

  v29 = 0LL;
  v37 = 0LL;
  *(_QWORD *)v31 = 0LL;
  memset(v36, 0, sizeof(v36));
  v30 = 0LL;
  v33 = 0;
  v35 = 0;
  v16 = 4;
  if ( a2 )
    v16 = 6;
  v32 = 0LL;
  v34 = 0LL;
  IPSecGetIPsecIPAddrFromPointer(a6, v16, &v32);
  IPSecGetIPsecIPAddrFromPointer(a7, v17, &v34);
  v18 = _byteswap_ulong(*a3);
  v19 = _byteswap_ulong(a3[1]);
  v20 = IPsecInboundPktBailOutIfNotEnabled((__int64)&v32, v18, 50);
  v21 = v20;
  if ( !v20 )
  {
    inited = IPSecDoCommonPerTransformInitInboundProcessing(
               a1,
               v18,
               v19,
               50,
               (__int64)&v32,
               (__int64)&v34,
               a8,
               (__int64)&v30,
               (__int64)&v29);
    v21 = inited;
    if ( !inited )
    {
      v23 = a12;
      v24 = a9;
      IPSecGetEspSaFramingRequirements(v29, (_DWORD)a9, (_DWORD)a12, a11, a10, (__int64)v31, (__int64)&v37);
      if ( (unsigned int)IPSecValidateEspInboundOnInit(v37, v25, *v24, *v23, a5) )
      {
        LODWORD(Size) = *v23;
        result = IPSecSetupEspInitInboundOperationState(v31[0], v37, (int)a3, a4, Size, v30);
        v21 = result;
        if ( !result )
          return result;
      }
      else
      {
        v21 = WfpReportSysErrorAsNtStatus(v26, (int)"IpSecEspInitInbound", -1070202875);
      }
    }
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_202d7abf2a0838fb63657ff9e37ebbaa_Traceguids,
      a1,
      _byteswap_ulong(*a3));
  }
  if ( dword_1C020CC20 )
    __debugbreak();
  IPSecGetFilterFromIPsecIPAddr(&v32, (__int64)&v34, (__int64)v36);
  IPSecFireDiagEvent(v36, 0LL, 0LL, 1u, _byteswap_ulong(*a3), v21, a1);
  return v21;
}
