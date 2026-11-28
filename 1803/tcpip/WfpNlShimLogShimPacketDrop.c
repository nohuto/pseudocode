/*
 * XREFs of WfpNlShimLogShimPacketDrop @ 0x1C0126D7C
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x1C0126140 (WfpNlShimInspectForwardDatagram.c)
 * Callees:
 *     WfpShimReturnStorageForClassifyValues @ 0x1C000496C (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C000638C (WfpShimGetStorageForClassifyValues.c)
 *     IndicateDropAudit @ 0x1C004C9B0 (IndicateDropAudit.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     NlShimFillFwEdgeInfo @ 0x1C01253F8 (NlShimFillFwEdgeInfo.c)
 *     NlShimSetFwLayerMetadata @ 0x1C0125D58 (NlShimSetFwLayerMetadata.c)
 *     WfpNlShimMarshalForwardFields @ 0x1C0126EEC (WfpNlShimMarshalForwardFields.c)
 */

void __fastcall WfpNlShimLogShimPacketDrop(
        char a1,
        int a2,
        __int64 a3,
        unsigned __int16 *a4,
        void *a5,
        unsigned __int16 a6)
{
  unsigned __int16 v6; // r15
  char StorageForClassifyValues; // di
  char v11; // al
  char v12; // cl
  int v13; // r8d
  _SLIST_ENTRY *v14; // rbx
  void *v15; // rbx
  __int64 v16; // r9
  __int64 v17; // rax
  KIRQL v18[8]; // [rsp+38h] [rbp-39h] BYREF
  void *v19; // [rsp+40h] [rbp-31h] BYREF
  _SLIST_ENTRY *v20; // [rsp+48h] [rbp-29h] BYREF
  unsigned __int16 v21; // [rsp+50h] [rbp-21h] BYREF
  int v22; // [rsp+54h] [rbp-1Dh]
  _SLIST_ENTRY *v23; // [rsp+58h] [rbp-19h]
  _DWORD v24[2]; // [rsp+60h] [rbp-11h] BYREF
  __int64 v25; // [rsp+68h] [rbp-9h]
  int v26; // [rsp+70h] [rbp-1h] BYREF
  __int64 v27; // [rsp+78h] [rbp+7h]
  int v28; // [rsp+9Ch] [rbp+2Bh]
  char v29; // [rsp+C8h] [rbp+57h] BYREF

  v6 = a6;
  StorageForClassifyValues = 0;
  v29 = 0;
  if ( a1 )
  {
    v15 = a5;
  }
  else
  {
    StorageForClassifyValues = WfpShimGetStorageForClassifyValues(&v20, (PSLIST_ENTRY *)&v19, &v29, v18);
    if ( !StorageForClassifyValues )
      return;
    v11 = *(_BYTE *)(a3 + 12);
    v12 = *(_BYTE *)(a3 + 28);
    v13 = -(*(_BYTE *)(a3 + 72) != 0);
    v26 = a2;
    v27 = a3;
    v28 = (v11 != 0 ? 0x40000 : 0) | (v12 != 0 ? 0x80000 : 0) | v13 & 0x40;
    NlShimFillFwEdgeInfo((_QWORD *)a3, (__int64)&v26);
    v14 = v20;
    WfpNlShimMarshalForwardFields(&v26, v20);
    v23 = v14;
    a4 = &v21;
    v15 = v19;
    v22 = 15;
    v21 = v6;
    memset(v19, 0, 0x250uLL);
    NlShimSetFwLayerMetadata(a3, (__int64)v15);
  }
  v16 = *(_QWORD *)(a3 + 64);
  v17 = 0LL;
  if ( v16 )
    v17 = *(_QWORD *)(v16 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  v25 = 0LL;
  v24[0] = 2;
  v24[1] = 1;
  IndicateDropAudit(v6, (__int64)a4, (__int64)v15, (__int64)v24, v17);
  if ( StorageForClassifyValues )
    WfpShimReturnStorageForClassifyValues(&v20, (_SLIST_ENTRY **)&v19, &v29, v18);
}
