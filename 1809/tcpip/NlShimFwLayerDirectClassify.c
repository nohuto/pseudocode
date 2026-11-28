/*
 * XREFs of NlShimFwLayerDirectClassify @ 0x1C0158B80
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x1C01597E0 (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x1C0159D1C (WfpNlShimInspectvSwitchForwardDatagram.c)
 * Callees:
 *     WfpShimReturnStorageForClassifyValues @ 0x1C00BFDD0 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C00C05A4 (WfpShimGetStorageForClassifyValues.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C00D5920 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C0154110 (ShimIndicateDiscardNoClassify.c)
 *     NlShimSetFwLayerMetadata @ 0x1C01593D8 (NlShimSetFwLayerMetadata.c)
 *     NlShimSetvSwitchLayerMetadata @ 0x1C0159438 (NlShimSetvSwitchLayerMetadata.c)
 *     WfpNlShimMarshalForwardFields @ 0x1C015A654 (WfpNlShimMarshalForwardFields.c)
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
  unsigned __int16 *v14; // rbx
  _SLIST_ENTRY *v15; // rbx
  int v16; // r8d
  int v17; // [rsp+20h] [rbp-69h]
  char v18; // [rsp+30h] [rbp-59h] BYREF
  KIRQL v19[7]; // [rsp+31h] [rbp-58h] BYREF
  void *v20; // [rsp+38h] [rbp-51h] BYREF
  _SLIST_ENTRY *v21; // [rsp+40h] [rbp-49h] BYREF
  __int64 v22; // [rsp+48h] [rbp-41h]
  unsigned __int16 v23; // [rsp+50h] [rbp-39h] BYREF
  int v24; // [rsp+54h] [rbp-35h]
  _SLIST_ENTRY *v25; // [rsp+58h] [rbp-31h]
  _DWORD v26[4]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v27; // [rsp+70h] [rbp-19h]
  char v28; // [rsp+7Ch] [rbp-Dh]

  v22 = a6;
  v18 = 0;
  if ( (_QWORD *)*a3 == a3 )
  {
    *a8 = 0;
  }
  else if ( WfpShimGetStorageForClassifyValues(&v21, (PSLIST_ENTRY *)&v20, &v18, v19) )
  {
    v11 = v20;
    memset(v20, 0, 0x250uLL);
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
      WfpShimReturnStorageForClassifyValues(&v21, (_SLIST_ENTRY **)&v20, &v18, v19);
      return 0;
    }
    if ( v26[0] == 4097 )
    {
      if ( (v28 & 1) != 0 )
      {
        v13 = 3;
      }
      else
      {
        v14 = (unsigned __int16 *)a3[2];
        v13 = 1;
        if ( !v14 )
        {
          v15 = v21;
          WfpNlShimMarshalForwardFields(a5, v21);
          v25 = v15;
          v14 = &v23;
          v24 = 15;
          v23 = a2;
        }
        memset(v11, 0, 0x250uLL);
        if ( a5 )
        {
          NlShimSetFwLayerMetadata(a4, v11);
          WfpShimIndicateDiscardGeneral(a2, v14, (__int64)v11, *(_QWORD *)(a4 + 64), 0, (__int64)v26);
        }
        else
        {
          NlShimSetvSwitchLayerMetadata(v22, a7, 0LL, v11);
          ShimIndicateDiscardNoClassify(a2, (__int64)v14, (__int64)v11, *(_QWORD *)(a4 + 64), v16 & v17, v27);
        }
      }
    }
    else
    {
      v13 = 0;
    }
    WfpShimReturnStorageForClassifyValues(&v21, (_SLIST_ENTRY **)&v20, &v18, v19);
    *a8 = v13;
  }
  else
  {
    *a8 = 1;
  }
  return 1;
}
