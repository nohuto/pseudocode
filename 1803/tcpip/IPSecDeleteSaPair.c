/*
 * XREFs of IPSecDeleteSaPair @ 0x1C021A3EC
 * Callers:
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x1C021A6AC (IPSecDriverInitiateDeleteSaPairFromInboundSa.c)
 *     IPSecUpdateSaPair @ 0x1C021BBBC (IPSecUpdateSaPair.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x1C022CC3C (IPSecDeleteInboundOutboundSaPairHndlr.c)
 * Callees:
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0143394 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     IPSecDeleteInboundSa @ 0x1C021A1B8 (IPSecDeleteInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C021A304 (IPSecDeleteOutboundSa.c)
 *     IPSecTraceSaV4 @ 0x1C0229D64 (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C022A04C (IPSecTraceSaV6.c)
 */

__int64 __fastcall IPSecDeleteSaPair(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rax
  int v5; // ecx
  bool v6; // zf
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v8 = 0LL;
  v1 = 0LL;
  v2 = a1;
  if ( *(_DWORD *)(a1 + 116) == 5 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_3a04ebfc826638ae02c1fba12e4cbb1e_Traceguids);
    }
    if ( *(_DWORD *)(v2 + 120) == 4 )
      IPSecTraceSaV4(v2);
    else
      IPSecTraceSaV6(v2);
    v1 = WfpReportAppErrorAsNtStatus(v3, (int)"IPSecDeleteSaPair", -1073741823);
  }
  else
  {
    v4 = a1;
    v5 = *(_DWORD *)(a1 + 504) & 2;
    if ( !v5 )
      v4 = *(_QWORD *)(v2 + 8);
    v8 = v4;
    if ( v5 )
      v2 = *(_QWORD *)(v2 + 8);
    v6 = *(_DWORD *)(v4 + 116) == 3;
    v9 = v2;
    if ( v6 )
      IPSecDeleteOutboundSa(&v9);
    IPSecDeleteInboundSa(&v8);
  }
  if ( v1 )
    WfpReportErrorIPSec(v1, "IPSecDeleteSaPair");
  return v1;
}
