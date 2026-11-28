/*
 * XREFs of IpSecEspInitOutbound @ 0x1C02472CC
 * Callers:
 *     IppAddEspHeader @ 0x1C017A000 (IppAddEspHeader.c)
 * Callees:
 *     memmove @ 0x1C00A8400 (memmove.c)
 *     WfpErrorToNtStatus @ 0x1C014CAD8 (WfpErrorToNtStatus.c)
 *     IppGetSegmentationOffloadPacketCount @ 0x1C015DAB8 (IppGetSegmentationOffloadPacketCount.c)
 *     IPSecFireDiagEvent @ 0x1C0184738 (IPSecFireDiagEvent.c)
 *     IPSecDoCommonPerTransformInitOutboundProcessing @ 0x1C023A094 (IPSecDoCommonPerTransformInitOutboundProcessing.c)
 *     IPSecTracePacketProcessingFailure @ 0x1C023BBB0 (IPSecTracePacketProcessingFailure.c)
 *     IPSecGenerateIV @ 0x1C024DCC8 (IPSecGenerateIV.c)
 *     IPSecInitAuth @ 0x1C024DDC0 (IPSecInitAuth.c)
 *     IPSecInitConf @ 0x1C024DF74 (IPSecInitConf.c)
 *     IPSecProcessAuth @ 0x1C024E400 (IPSecProcessAuth.c)
 */

__int64 __fastcall IpSecEspInitOutbound(__int64 a1, _DWORD *a2, __int64 a3)
{
  unsigned int v4; // r15d
  __int64 v5; // rsi
  __int64 v6; // r14
  __int64 inited; // rax
  __int64 v8; // rbx
  unsigned int v9; // edi
  _DWORD *v10; // r13
  unsigned __int64 v11; // r9
  int v12; // r15d
  int SegmentationOffloadPacketCount; // eax
  __int64 IV; // rax
  __int64 v15; // rax
  int v16; // edi
  int v17; // eax
  __int64 v18; // rax
  unsigned int v19; // r12d
  __int64 v20; // rax
  __int64 v21; // rax
  unsigned __int8 v22; // cl
  __int64 v23; // rax
  unsigned int v25; // edi
  int v26; // [rsp+40h] [rbp-28h] BYREF
  int v27; // [rsp+44h] [rbp-24h]
  int v28[2]; // [rsp+48h] [rbp-20h] BYREF
  __int64 v29; // [rsp+50h] [rbp-18h] BYREF
  void *v30; // [rsp+58h] [rbp-10h] BYREF
  int v34; // [rsp+C8h] [rbp+60h]

  v29 = 0LL;
  *(_QWORD *)v28 = 0LL;
  v30 = 0LL;
  v26 = 0;
  v4 = 0;
  v5 = 0LL;
  v27 = 0;
  v6 = 0LL;
  v34 = 1;
  inited = IPSecDoCommonPerTransformInitOutboundProcessing(a1, &v29, (__int64 *)v28, (__int64 *)&v30, a2 + 1, &v26, a2);
  v8 = v29;
  v9 = inited;
  v10 = v30;
  if ( inited )
    goto LABEL_29;
  v11 = 0x1C0000000uLL;
  if ( v26 == 2 )
  {
    v5 = *((_QWORD *)v30 + 1);
    v12 = *((unsigned __int8 *)&unk_1C0200889 + 192 * *(unsigned __int8 *)(v5 + 1));
  }
  else
  {
    if ( v26 == 3 )
    {
      v6 = *((_QWORD *)v30 + 1);
      goto LABEL_8;
    }
    v5 = *((_QWORD *)v30 + 1);
    v6 = v5 + 48;
    v12 = (unsigned __int8)byte_1C0200DF8[48 * *(unsigned __int8 *)(v5 + 49)];
  }
  v4 = v12 + 8;
LABEL_8:
  *(_QWORD *)(v29 + 320) = v6;
  *(_QWORD *)(v8 + 352) = v5;
  if ( (*(_DWORD *)v8 & 0x1000) != 0 )
  {
    SegmentationOffloadPacketCount = IppGetSegmentationOffloadPacketCount(a1);
    v34 = SegmentationOffloadPacketCount;
  }
  else
  {
    SegmentationOffloadPacketCount = 1;
  }
  if ( v6 )
  {
    IV = IPSecGenerateIV(
           v28[0],
           0,
           v6,
           *(unsigned __int8 *)(v11 + 48LL * *(unsigned __int8 *)(v6 + 1) + 2100728),
           SegmentationOffloadPacketCount,
           (PUCHAR)(v8 + 388));
    v9 = IV;
    if ( IV )
      goto LABEL_29;
    v15 = *(unsigned __int8 *)(v6 + 1);
    v30 = a2 + 2;
    memmove(a2 + 2, (const void *)(v8 + 388), (unsigned __int8)byte_1C0200DF8[48 * v15]);
    v16 = 1;
    IPSecInitConf(
      v6,
      (_DWORD)a2,
      v8 + 388,
      (unsigned __int8)byte_1C0200DFB[48 * *(unsigned __int8 *)(v6 + 1)],
      v8 + 440,
      v8 + 104,
      *(_DWORD *)v8 & 0x200);
    v11 = 0x1C0000000uLL;
  }
  else
  {
    v16 = v27;
    v30 = a2 + 2;
  }
  if ( !v5 )
  {
LABEL_24:
    if ( a3 )
    {
      v22 = 1;
      if ( *(_DWORD *)(v8 + 364) )
      {
        v23 = 1LL;
        do
        {
          *(_BYTE *)(v23 + a3 - 1) = v22++;
          v23 = v22;
        }
        while ( (unsigned int)v22 <= *(_DWORD *)(v8 + 364) );
      }
    }
    return 0LL;
  }
  v17 = *(unsigned __int8 *)(192LL * *(unsigned __int8 *)(v5 + 1) + v11 + 2099337);
  if ( (_BYTE)v17 && !v16 )
  {
    v18 = IPSecGenerateIV(v28[0], v5, 0, v17, v34, (PUCHAR)(v8 + 388));
    v9 = v18;
    if ( v18 )
      goto LABEL_29;
    memmove(v30, (const void *)(v8 + 388), *((unsigned __int8 *)&unk_1C0200889 + 192 * *(unsigned __int8 *)(v5 + 1)));
  }
  v19 = *(_DWORD *)v8 & 0x200;
  v20 = IPSecInitAuth(v5, v6, v8 + 328, v8 + 388, v19);
  v9 = v20;
  if ( !v20 )
  {
    v21 = IPSecProcessAuth(v8 + 328, a2, v4, v19);
    v9 = v21;
    if ( !v21 )
    {
      if ( (*(_DWORD *)v8 & 0x1000) == 0 )
        *(_DWORD *)(v8 + 380) += v4;
      goto LABEL_24;
    }
  }
LABEL_29:
  IPSecTracePacketProcessingFailure("IpSecEspInitOutbound", a1, *(__int64 *)v28, (__int64)v10);
  v25 = WfpErrorToNtStatus(v9);
  IPSecFireDiagEvent((_BYTE *)(v8 + 8), 0LL, 0LL, 0, v10[1], v25, a1);
  if ( dword_1C020CC24 )
    __debugbreak();
  return v25;
}
