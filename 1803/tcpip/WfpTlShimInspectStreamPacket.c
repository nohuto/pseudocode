/*
 * XREFs of WfpTlShimInspectStreamPacket @ 0x1C0121600
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C00110F0 (WfpProcessOutTransportStackIndication.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00133B0 (IppInspectLocalDatagramsOut.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C00208B0 (InetInspectReceiveTcpDatagram.c)
 *     WfpProcessInTransportStackIndication @ 0x1C004F460 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     WfpShimReturnStorageForClassifyValues @ 0x1C000496C (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C000638C (WfpShimGetStorageForClassifyValues.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     TlShimMarshalStreamPacketLayerFields @ 0x1C0120334 (TlShimMarshalStreamPacketLayerFields.c)
 *     TlShimSetStreamPacketLayerMetadata @ 0x1C0120AF0 (TlShimSetStreamPacketLayerMetadata.c)
 *     IndicateDropAuditNoDiscard @ 0x1C01241B8 (IndicateDropAuditNoDiscard.c)
 */

__int64 __fastcall WfpTlShimInspectStreamPacket(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  unsigned int v8; // esi
  unsigned __int16 v9; // r14
  __int64 v10; // r13
  int v12; // ecx
  _SLIST_ENTRY *v13; // rbx
  int v14; // eax
  void *v15; // rbx
  __int64 v16; // r9
  int v17; // r9d
  int v18; // eax
  char v19; // [rsp+40h] [rbp-61h] BYREF
  KIRQL v20; // [rsp+41h] [rbp-60h] BYREF
  unsigned __int16 v21; // [rsp+42h] [rbp-5Fh]
  unsigned __int16 v22; // [rsp+44h] [rbp-5Dh]
  void *v23; // [rsp+48h] [rbp-59h] BYREF
  _SLIST_ENTRY *v24; // [rsp+50h] [rbp-51h] BYREF
  _WORD v25[2]; // [rsp+58h] [rbp-49h] BYREF
  int v26; // [rsp+5Ch] [rbp-45h]
  _SLIST_ENTRY *v27; // [rsp+60h] [rbp-41h]
  _DWORD v28[10]; // [rsp+68h] [rbp-39h] BYREF

  v21 = a4;
  v22 = a3;
  v19 = 0;
  v8 = 2;
  v9 = (a2 != 2) + 70;
  v10 = a1 & -(__int64)(a1 != 0);
  if ( v10 && (*(_DWORD *)((a1 & -(__int64)(a1 != 0)) + 0x20) & 0x40000800) != 0
    || !WfpShimGetStorageForClassifyValues(&v24, (PSLIST_ENTRY *)&v23, &v19, &v20) )
  {
    return 0LL;
  }
  if ( a5 )
    v12 = *(_BYTE *)(a5 + 16) & 1;
  else
    v12 = *(unsigned __int8 *)(a6 + 44);
  v13 = v24;
  v14 = TlShimMarshalStreamPacketLayerFields(a2, v22, v21, a5, a6, v12 != 0, (__int64)v24);
  v27 = v13;
  v15 = v23;
  v25[0] = v9;
  v26 = v14;
  TlShimSetStreamPacketLayerMetadata(a2, v10, a5, a7, a6, (int *)v23);
  if ( a5 )
    v16 = *(_QWORD *)(a5 + 8);
  else
    v16 = *(_QWORD *)(a6 + 48);
  if ( (unsigned int)KfdClassify(v9, v25, v15, v16, 0LL, v28) )
  {
    memset(v28, 0, sizeof(v28));
    v18 = 4097;
    v28[0] = 4097;
  }
  else
  {
    v18 = v28[0];
  }
  if ( v18 == 4097 )
  {
    if ( (v28[7] & 1) == 0 )
    {
      v8 = 0;
      IndicateDropAuditNoDiscard(v9, (unsigned int)v25, (_DWORD)v15, v17, (__int64)v28);
    }
  }
  else
  {
    v8 = 1;
  }
  WfpShimReturnStorageForClassifyValues(&v24, (_SLIST_ENTRY **)&v23, &v19, &v20);
  return v8;
}
