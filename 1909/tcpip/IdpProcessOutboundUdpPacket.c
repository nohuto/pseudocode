/*
 * XREFs of IdpProcessOutboundUdpPacket @ 0x1C0257AD0
 * Callers:
 *     IdpProcessOutboundPacket @ 0x1C02579BC (IdpProcessOutboundPacket.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0176318 (WfpReportAppErrorAsNtStatus.c)
 *     IdpReadDataFromNb @ 0x1C01A1158 (IdpReadDataFromNb.c)
 *     IdpProcessStateLookup @ 0x1C0255998 (IdpProcessStateLookup.c)
 *     IdpQosCreateOrRefFlow @ 0x1C0255F08 (IdpQosCreateOrRefFlow.c)
 */

__int64 __fastcall IdpProcessOutboundUdpPacket(unsigned __int8 *a1, _QWORD *a2, struct _NET_BUFFER *a3, __int64 a4)
{
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int128 v14; // xmm0
  char v15; // al
  __int64 v17; // [rsp+30h] [rbp-39h] BYREF
  __int64 v18; // [rsp+38h] [rbp-31h] BYREF
  char Buf1; // [rsp+40h] [rbp-29h] BYREF
  __int16 v20; // [rsp+41h] [rbp-28h]
  char v21; // [rsp+43h] [rbp-26h]
  int v22; // [rsp+44h] [rbp-25h]
  int v23; // [rsp+48h] [rbp-21h]
  __int128 v24; // [rsp+4Ch] [rbp-1Dh]
  _QWORD v25[3]; // [rsp+60h] [rbp-9h] BYREF
  int v26; // [rsp+78h] [rbp+Fh]

  memset(v25, 0, sizeof(v25));
  v26 = 0;
  v18 = 0LL;
  v8 = IdpReadDataFromNb(a3, 8u, &v18, &v17);
  if ( v8 )
    goto LABEL_16;
  if ( *(_WORD *)(v17 + 2) != 0xF401 )
  {
    v9 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a4 + 56) + 72LL) + 60LL);
    if ( (v9 & 8) != 0 )
      return v8;
    v10 = WfpReportAppErrorAsNtStatus(v9, (int)"IdpProcessOutboundUdpPacket", -1070170112);
    goto LABEL_14;
  }
  v8 = IdpReadDataFromNb(a3, 0x1Cu, v25, &v17);
  if ( v8 )
  {
LABEL_16:
    WfpReportError(v8, (int)"IdpProcessOutboundUdpPacket");
    return v8;
  }
  if ( (*(_BYTE *)(v17 + 19) & 1) == 0
    || ((LOBYTE(v11) = *(_BYTE *)(v17 + 18), (unsigned __int8)v11 > 0x24u)
     || (v12 = 0x1900000004LL, !_bittest64(&v12, v11)))
    && (unsigned __int8)(v11 + 13) > 2u )
  {
    v13 = *(_QWORD *)(*(_QWORD *)(a4 + 56) + 72LL);
    if ( !*(_DWORD *)(v13 + 16) )
      return v8;
    v14 = *(_OWORD *)a2;
    v15 = *(_BYTE *)(v13 + 8);
    v22 = *(_DWORD *)(v13 + 16);
    v24 = v14;
    v20 = 0;
    v21 = 0;
    v23 = 0;
    Buf1 = v15;
    v10 = IdpQosCreateOrRefFlow(&Buf1, v13);
LABEL_14:
    v8 = v10;
    goto LABEL_15;
  }
  v8 = IdpProcessStateLookup(a1, a2, 0, *(_DWORD **)(*(_QWORD *)(a4 + 56) + 72LL), 1, 1);
  if ( !v8 )
    return v8;
LABEL_15:
  if ( v8 )
    goto LABEL_16;
  return v8;
}
