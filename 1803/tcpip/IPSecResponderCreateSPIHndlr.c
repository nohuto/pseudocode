/*
 * XREFs of IPSecResponderCreateSPIHndlr @ 0x1C022D058
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0210AA0 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00792A0 (WfpAcquireFastWriteLock.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 *     WPP_SF_q @ 0x1C00F0F8C (WPP_SF_q.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     WfpTraceEnterFunction @ 0x1C0144010 (WfpTraceEnterFunction.c)
 *     IPSecResponderNegotiateSa @ 0x1C01784E8 (IPSecResponderNegotiateSa.c)
 *     WfpMidlObjectDecode @ 0x1C01A900C (WfpMidlObjectDecode.c)
 *     IPSecTraceFilterFromIndexingInfo @ 0x1C022517C (IPSecTraceFilterFromIndexingInfo.c)
 *     IPSecTraceRequestSpi @ 0x1C022D388 (IPSecTraceRequestSpi.c)
 *     IPSecValidateGetSpi @ 0x1C022D8B4 (IPSecValidateGetSpi.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C022FB08 (IPSecCheckMethodBufferedInputParam.c)
 *     IPSecCheckMethodBufferedOutputParam @ 0x1C022FB4C (IPSecCheckMethodBufferedOutputParam.c)
 */

__int64 __fastcall IPSecResponderCreateSPIHndlr(unsigned int a1, unsigned int a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 Spi; // rbx
  __int64 v10; // rax
  _OWORD *v11; // rdi
  __int128 v12; // xmm1
  int v13; // eax
  _OWORD *v15; // [rsp+20h] [rbp-E0h] BYREF
  struct _LOCK_STATE_EX v16; // [rsp+28h] [rbp-D8h] BYREF
  void *v17[2]; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v18[21]; // [rsp+40h] [rbp-C0h] BYREF

  v17[0] = 0LL;
  memset(v18, 0, 0x148uLL);
  v15 = 0LL;
  WfpTraceEnterFunction("IPSecResponderCreateSPIHndlr");
  *a5 = 0;
  Spi = IPSecCheckMethodBufferedInputParam(a1, 120LL);
  if ( Spi )
    goto LABEL_29;
  v10 = WfpMidlObjectDecode((void (__fastcall *)(__int64, _QWORD *))PIPSEC_RESPONDER_REQUEST_SPI_Decode, a3, a1, &v15);
  Spi = v10;
  if ( v10 )
    WfpReportErrorIPSec(v10, "IPSecUnmarshallReqSpi");
  v11 = v15;
  if ( !Spi )
  {
    Spi = IPSecValidateGetSpi(v15);
    if ( !Spi )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x14u,
          (__int64)&WPP_8c153a72bf563c22a171c7be6d36aef9_Traceguids,
          *(_QWORD *)v11);
      }
      Spi = IPSecCheckMethodBufferedOutputParam(a2, 24LL);
      if ( Spi )
        goto LABEL_23;
      v18[0] = v11[1];
      v18[1] = v11[2];
      v18[2] = v11[3];
      v12 = v11[4];
      DWORD2(v18[11]) = 1;
      v18[3] = v12;
      *(_QWORD *)&v18[4] = *(_QWORD *)v11;
      v18[10] = v11[5];
      v18[15] = *(_OWORD *)*((_QWORD *)v11 + 12);
      if ( (v11[7] & 4) != 0 )
      {
        LODWORD(v18[5]) |= 0x80u;
        LODWORD(v18[16]) = *((_DWORD *)v11 + 26);
      }
      else
      {
        LODWORD(v18[16]) = 1;
      }
      LODWORD(v15) = *((_DWORD *)v11 + 27);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x15u, (__int64)&WPP_8c153a72bf563c22a171c7be6d36aef9_Traceguids);
      }
      IPSecTraceFilterFromIndexingInfo(v18);
      WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v16);
      Spi = IPSecResponderNegotiateSa((__int64)v18, (_QWORD *)v11 + 1, (int)&v15, (int)v17);
      if ( !Spi )
      {
        *(void **)(a4 + 8) = v17[0];
        v13 = (int)v15;
        *(_DWORD *)(a4 + 16) = (_DWORD)v15;
        *(_DWORD *)a4 = v13;
        *a5 = 24;
      }
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v16);
      if ( Spi )
      {
LABEL_23:
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x16u, (__int64)&WPP_8c153a72bf563c22a171c7be6d36aef9_Traceguids);
        }
        IPSecTraceRequestSpi(v11);
      }
    }
  }
  if ( v11 )
  {
    v17[0] = v11;
    WfpPoolFree(v17);
  }
  if ( Spi )
LABEL_29:
    WfpReportErrorIPSec(Spi, "IPSecResponderCreateSPIHndlr");
  return Spi;
}
