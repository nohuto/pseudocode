/*
 * XREFs of WfpNlShimLogShimPacketDrop @ 0x1C015B904
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x1C015AB98 (WfpNlShimInspectForwardDatagram.c)
 * Callees:
 *     IndicateDropAudit @ 0x1C0014EFC (IndicateDropAudit.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C00A7AEC (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C00A9840 (WfpShimGetStorageForClassifyValues.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     NlShimFillFwEdgeInfo @ 0x1C0159DF4 (NlShimFillFwEdgeInfo.c)
 *     NlShimSetFwLayerMetadata @ 0x1C015A788 (NlShimSetFwLayerMetadata.c)
 *     WfpNlShimMarshalForwardFields @ 0x1C015BA8C (WfpNlShimMarshalForwardFields.c)
 */

void __fastcall WfpNlShimLogShimPacketDrop(char a1, int a2, __int64 a3, __int64 *a4, void *a5, unsigned __int16 a6)
{
  unsigned __int16 v10; // r15
  char StorageForClassifyValues; // di
  char v12; // al
  char v13; // cl
  int v14; // r8d
  _SLIST_ENTRY *v15; // rbx
  void *v16; // rbx
  __int64 v17; // r9
  __int64 v18; // rax
  KIRQL v19[8]; // [rsp+30h] [rbp-49h] BYREF
  void *v20; // [rsp+38h] [rbp-41h] BYREF
  _SLIST_ENTRY *v21; // [rsp+40h] [rbp-39h] BYREF
  __int64 v22; // [rsp+48h] [rbp-31h] BYREF
  _SLIST_ENTRY *v23; // [rsp+50h] [rbp-29h]
  unsigned int v24[2]; // [rsp+58h] [rbp-21h] BYREF
  __int64 v25; // [rsp+60h] [rbp-19h]
  _QWORD v26[7]; // [rsp+68h] [rbp-11h] BYREF
  char v27; // [rsp+D0h] [rbp+57h] BYREF

  memset(v26, 0, 0x30uLL);
  v10 = a6;
  StorageForClassifyValues = 0;
  v22 = 0LL;
  v23 = 0LL;
  v27 = 0;
  if ( a1 )
  {
    v16 = a5;
  }
  else
  {
    StorageForClassifyValues = WfpShimGetStorageForClassifyValues(&v21, (PSLIST_ENTRY *)&v20, &v27, v19);
    if ( !StorageForClassifyValues )
      return;
    v12 = *(_BYTE *)(a3 + 12);
    v13 = *(_BYTE *)(a3 + 28);
    v14 = -(*(_BYTE *)(a3 + 72) != 0);
    LODWORD(v26[0]) = a2;
    v26[1] = a3;
    HIDWORD(v26[5]) = (v12 != 0 ? 0x40000 : 0) | (v13 != 0 ? 0x80000 : 0) | v14 & 0x40;
    NlShimFillFwEdgeInfo(a3, (__int64)v26);
    v15 = v21;
    WfpNlShimMarshalForwardFields(v26, v21);
    v23 = v15;
    a4 = &v22;
    v16 = v20;
    HIDWORD(v22) = 15;
    LOWORD(v22) = v10;
    memset(v20, 0, 0x280uLL);
    NlShimSetFwLayerMetadata(a3, (__int64)v16);
  }
  v17 = *(_QWORD *)(a3 + 64);
  v18 = 0LL;
  if ( v17 )
    v18 = *(_QWORD *)(v17 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  v25 = 0LL;
  v24[0] = 2;
  v24[1] = 1;
  IndicateDropAudit(v10, (__int64)a4, (__int64)v16, v24, v18);
  if ( StorageForClassifyValues )
    WfpShimReturnStorageForClassifyValues(&v21, (_SLIST_ENTRY **)&v20, &v27, v19);
}
