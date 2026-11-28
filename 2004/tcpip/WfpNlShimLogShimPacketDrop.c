/*
 * XREFs of WfpNlShimLogShimPacketDrop @ 0x1C012DF68
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x1C012D240 (WfpNlShimInspectForwardDatagram.c)
 * Callees:
 *     IndicateDropAudit @ 0x1C001CBA0 (IndicateDropAudit.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0044928 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0045D14 (WfpShimGetStorageForClassifyValues.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     NlShimFillFwEdgeInfo @ 0x1C012C478 (NlShimFillFwEdgeInfo.c)
 *     NlShimSetFwLayerMetadata @ 0x1C012CE1C (NlShimSetFwLayerMetadata.c)
 *     WfpNlShimMarshalForwardFields @ 0x1C012E0F8 (WfpNlShimMarshalForwardFields.c)
 */

void __fastcall WfpNlShimLogShimPacketDrop(char a1, int a2, __int64 a3, __int128 *a4, void *a5, unsigned __int16 a6)
{
  char StorageForClassifyValues; // di
  unsigned __int16 v7; // r15
  char v11; // al
  char v12; // cl
  int v13; // r8d
  _SLIST_ENTRY *v14; // rbx
  void *v15; // rbx
  __int64 v16; // r9
  __int64 v17; // rax
  _BYTE v18[8]; // [rsp+38h] [rbp-39h] BYREF
  void *v19; // [rsp+40h] [rbp-31h] BYREF
  _SLIST_ENTRY *v20; // [rsp+48h] [rbp-29h] BYREF
  __int128 v21; // [rsp+50h] [rbp-21h] BYREF
  unsigned int v22[2]; // [rsp+60h] [rbp-11h] BYREF
  __int64 v23; // [rsp+68h] [rbp-9h]
  _OWORD v24[2]; // [rsp+70h] [rbp-1h] BYREF
  __int128 v25; // [rsp+90h] [rbp+1Fh]
  KIRQL v26; // [rsp+C8h] [rbp+57h] BYREF

  v20 = 0LL;
  v19 = 0LL;
  StorageForClassifyValues = 0;
  v7 = a6;
  v26 = 0;
  v18[0] = 0;
  memset(v24, 0, sizeof(v24));
  v25 = 0LL;
  v21 = 0LL;
  if ( a1 )
  {
    v15 = a5;
  }
  else
  {
    StorageForClassifyValues = WfpShimGetStorageForClassifyValues(&v20, &v19, v18, &v26);
    if ( !StorageForClassifyValues )
      return;
    v11 = *(_BYTE *)(a3 + 12);
    v12 = *(_BYTE *)(a3 + 28);
    v13 = -(*(_BYTE *)(a3 + 72) != 0);
    LODWORD(v24[0]) = a2;
    *((_QWORD *)&v24[0] + 1) = a3;
    HIDWORD(v25) = (v11 != 0 ? 0x40000 : 0) | (v12 != 0 ? 0x80000 : 0) | v13 & 0x40;
    NlShimFillFwEdgeInfo((_QWORD *)a3, (__int64)v24);
    v14 = v20;
    WfpNlShimMarshalForwardFields(v24, v20);
    *((_QWORD *)&v21 + 1) = v14;
    a4 = &v21;
    v15 = v19;
    DWORD1(v21) = 15;
    LOWORD(v21) = v7;
    memset(v19, 0, 0x280uLL);
    NlShimSetFwLayerMetadata(a3, (__int64)v15);
  }
  v16 = *(_QWORD *)(a3 + 64);
  v17 = 0LL;
  if ( v16 )
    v17 = *(_QWORD *)(v16 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  v23 = 0LL;
  v22[0] = 2;
  v22[1] = 1;
  IndicateDropAudit(v7, (__int64)a4, (__int64)v15, v22, v17);
  if ( StorageForClassifyValues )
    WfpShimReturnStorageForClassifyValues(&v20, (_SLIST_ENTRY **)&v19, v18, &v26);
}
