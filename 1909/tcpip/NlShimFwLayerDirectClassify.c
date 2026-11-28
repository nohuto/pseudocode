/*
 * XREFs of NlShimFwLayerDirectClassify @ 0x1C0159F10
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x1C015AB98 (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x1C015B0F4 (WfpNlShimInspectvSwitchForwardDatagram.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1C0011B30 (WfpShimIndicateDiscardGeneral.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C0011BEC (ShimIndicateDiscardNoClassify.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C00A7AEC (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C00A9840 (WfpShimGetStorageForClassifyValues.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     NlShimSetFwLayerMetadata @ 0x1C015A788 (NlShimSetFwLayerMetadata.c)
 *     NlShimSetvSwitchLayerMetadata @ 0x1C015A7E8 (NlShimSetvSwitchLayerMetadata.c)
 *     WfpNlShimMarshalForwardFields @ 0x1C015BA8C (WfpNlShimMarshalForwardFields.c)
 */

char __fastcall NlShimFwLayerDirectClassify(
        __int64 a1,
        unsigned __int16 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int *a8)
{
  _DWORD *v11; // rdi
  int v13; // esi
  __int64 *v14; // rbx
  _SLIST_ENTRY *v15; // rbx
  int v16; // r8d
  int v17; // [rsp+20h] [rbp-79h]
  int v18; // [rsp+30h] [rbp-69h]
  char v19; // [rsp+40h] [rbp-59h] BYREF
  KIRQL v20[7]; // [rsp+41h] [rbp-58h] BYREF
  void *v21; // [rsp+48h] [rbp-51h] BYREF
  _SLIST_ENTRY *v22; // [rsp+50h] [rbp-49h] BYREF
  __int64 v23; // [rsp+58h] [rbp-41h] BYREF
  _SLIST_ENTRY *v24; // [rsp+60h] [rbp-39h]
  __int64 v25; // [rsp+68h] [rbp-31h]
  __int64 v26[5]; // [rsp+70h] [rbp-29h] BYREF

  v25 = a6;
  memset(v26, 0, sizeof(v26));
  v19 = 0;
  if ( (_QWORD *)*a3 == a3 )
  {
    *a8 = 0;
  }
  else if ( WfpShimGetStorageForClassifyValues(&v22, (PSLIST_ENTRY *)&v21, &v19, v20) )
  {
    v11 = v21;
    memset(v21, 0, 0x280uLL);
    *v11 = 0;
    v11[56] = 0;
    if ( a5 )
    {
      NlShimSetFwLayerMetadata(a4, v11);
      *((_QWORD *)v11 + 1) = a5;
    }
    else
    {
      NlShimSetvSwitchLayerMetadata(a6, a7, 0LL, v11);
    }
    if ( !(unsigned __int8)KfdDirectClassify(a2, a3[2], v11, *(_QWORD *)(a4 + 64), a3, v26) )
    {
      WfpShimReturnStorageForClassifyValues(&v22, (_SLIST_ENTRY **)&v21, &v19, v20);
      return 0;
    }
    if ( LODWORD(v26[0]) == 4097 )
    {
      if ( (v26[3] & 0x100000000LL) != 0 )
      {
        v13 = 3;
      }
      else
      {
        v14 = (__int64 *)a3[2];
        v23 = 0LL;
        v13 = 1;
        v24 = 0LL;
        if ( !v14 )
        {
          v15 = v22;
          WfpNlShimMarshalForwardFields(a5, v22);
          v24 = v15;
          v14 = &v23;
          HIDWORD(v23) = 15;
          LOWORD(v23) = a2;
        }
        memset(v11, 0, 0x280uLL);
        if ( a5 )
        {
          NlShimSetFwLayerMetadata(a4, v11);
          WfpShimIndicateDiscardGeneral(a2, (int)v14, (int)v11, *(_QWORD *)(a4 + 64), 0, (__int64)v26);
        }
        else
        {
          NlShimSetvSwitchLayerMetadata(v25, a7, 0LL, v11);
          ShimIndicateDiscardNoClassify(
            a2,
            (__int64)v14,
            (__int64)v11,
            *(_QWORD *)(a4 + 64),
            v16 & v17,
            v26[2],
            v16 & v18);
        }
      }
    }
    else
    {
      v13 = 0;
    }
    WfpShimReturnStorageForClassifyValues(&v22, (_SLIST_ENTRY **)&v21, &v19, v20);
    *a8 = v13;
  }
  else
  {
    *a8 = 1;
  }
  return 1;
}
