/*
 * XREFs of KfdDispatchDevCtl @ 0x1C00920C0
 * Callers:
 *     <none>
 * Callees:
 *     WfpRemoveVpnAppSidTriggers @ 0x1C0167284 (WfpRemoveVpnAppSidTriggers.c)
 *     WfpRemoveVpnFilePathTriggers @ 0x1C016731C (WfpRemoveVpnFilePathTriggers.c)
 *     WfpRemoveVpnSecurityDescriptorTrigger @ 0x1C01673B4 (WfpRemoveVpnSecurityDescriptorTrigger.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C01675A8 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C0167950 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpSetVpnTriggerSids @ 0x1C0167DA8 (WfpSetVpnTriggerSids.c)
 *     WfpVpnConfigureParameters @ 0x1C016880C (WfpVpnConfigureParameters.c)
 *     WfpVpnInitNrptTriggers @ 0x1C0168C58 (WfpVpnInitNrptTriggers.c)
 *     WfpVpnResetNrptTrigger @ 0x1C0169518 (WfpVpnResetNrptTrigger.c)
 *     WfpVpnSetStateDisconnected @ 0x1C01695C0 (WfpVpnSetStateDisconnected.c)
 *     WfpVpnUninitNrptTriggers @ 0x1C01698EC (WfpVpnUninitNrptTriggers.c)
 *     WfpAleQueryStatistics @ 0x1C016C9E4 (WfpAleQueryStatistics.c)
 */

__int64 __fastcall KfdDispatchDevCtl(__int64 a1, __int64 a2)
{
  unsigned int *v2; // rax
  _QWORD *v3; // rdi
  __int64 v4; // rsi
  int LayerStatistics; // ebx
  __int64 v7; // r12
  unsigned int v8; // r15d
  unsigned int v9; // r14d
  __int64 v10; // rcx
  int Statistics; // eax
  _DWORD *v13; // rax
  int inited; // eax
  STRSAFE_LPCWSTR *v15; // rcx
  STRSAFE_LPCWSTR *v16; // [rsp+30h] [rbp-20h] BYREF
  STRSAFE_LPCWSTR *v17; // [rsp+38h] [rbp-18h] BYREF
  STRSAFE_LPCWSTR *v18; // [rsp+40h] [rbp-10h] BYREF
  STRSAFE_LPCWSTR *v19; // [rsp+98h] [rbp+48h] BYREF
  unsigned int *v20; // [rsp+A0h] [rbp+50h] BYREF
  unsigned int *v21; // [rsp+A8h] [rbp+58h] BYREF

  v2 = *(unsigned int **)(a2 + 184);
  v3 = (_QWORD *)(a2 + 56);
  v4 = *(_QWORD *)(a2 + 24);
  LayerStatistics = 0;
  v7 = v2[2];
  v8 = v2[4];
  *(_QWORD *)(a2 + 56) = v7;
  v9 = v2[6];
  if ( (unsigned int)NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), a2) != 1 )
  {
    v10 = 0LL;
    v13 = &gFwppContainerAllowedIoctls;
    while ( *v13 != v9 )
    {
      v10 = (unsigned int)(v10 + 1);
      ++v13;
      if ( (unsigned int)v10 >= 0xC )
        goto LABEL_15;
    }
  }
  if ( v9 > 0x12803C )
  {
    if ( v9 > 0x12806C )
    {
      switch ( v9 )
      {
        case 0x128070u:
          Statistics = WfpVpnUninitNrptTriggers(v3, 0LL, 0LL);
          goto LABEL_14;
        case 0x128074u:
          Statistics = WfpVpnResetNrptTrigger(v3, 4LL, 0LL);
          goto LABEL_14;
        case 0x128078u:
          v18 = 0LL;
          LayerStatistics = WfpSetConfigureParametersDecodeHelper(v4, v8, &v18);
          if ( LayerStatistics < 0 )
            goto LABEL_15;
          inited = WfpVpnConfigureParameters(v3, *(unsigned int *)v18);
          v15 = v18;
          break;
        case 0x12807Cu:
          v17 = 0LL;
          LayerStatistics = WfpSetVpnTriggerSecurityDescriptorDecodeHelper(v4, v8, &v17);
          if ( LayerStatistics < 0 )
            goto LABEL_15;
          inited = WfpSetVpnTriggerSecurityDescriptor(*((void **)*v17 + 1), v17[1]);
          v15 = v17;
          break;
        case 0x128080u:
          Statistics = WfpRemoveVpnSecurityDescriptorTrigger(v3, 4LL, 0LL);
          goto LABEL_14;
        case 0x128084u:
          goto LABEL_26;
        default:
          goto LABEL_65;
      }
    }
    else
    {
      if ( v9 != 1212524 )
      {
        switch ( v9 )
        {
          case 0x128040u:
            goto LABEL_26;
          case 0x128058u:
            v21 = 0LL;
            LayerStatistics = WfpSetVpnTriggerSidsDecodeHelper(v4, v8, &v21);
            if ( LayerStatistics < 0 )
              goto LABEL_15;
            inited = WfpSetVpnTriggerSids(*v21, *((_QWORD *)v21 + 1), v3);
            v15 = (STRSAFE_LPCWSTR *)v21;
            goto LABEL_56;
          case 0x12805Cu:
            Statistics = WfpRemoveVpnAppSidTriggers(v3, 4LL, 0LL);
            goto LABEL_14;
          case 0x128060u:
            v20 = 0LL;
            LayerStatistics = WfpSetVpnTriggerFilePathsDecodeHelper(v4, v8, &v20);
            if ( LayerStatistics < 0 )
              goto LABEL_15;
            inited = WfpSetVpnTriggerFilePaths(*v20, *((_QWORD *)v20 + 1), v3);
            v15 = (STRSAFE_LPCWSTR *)v20;
            goto LABEL_56;
          case 0x128064u:
            Statistics = WfpRemoveVpnFilePathTriggers(v3, 4LL, 0LL);
            goto LABEL_14;
          case 0x128068u:
            v19 = 0LL;
            LayerStatistics = WfpSetDisconnectDecodeHelper(v4, v8, &v19);
            if ( LayerStatistics < 0 )
              goto LABEL_15;
            inited = WfpVpnSetStateDisconnected(v3, *(unsigned int *)v19);
            v15 = v19;
            goto LABEL_56;
        }
LABEL_65:
        LayerStatistics = -1073741811;
        goto LABEL_15;
      }
      v16 = 0LL;
      LayerStatistics = WfpNrptTriggerDecodeHelper(v4, v8, &v16);
      if ( LayerStatistics < 0 )
        goto LABEL_15;
      inited = WfpVpnInitNrptTriggers(v16, v3);
      v15 = v16;
    }
LABEL_56:
    LayerStatistics = inited;
    WfpDecodedBufferFreeHelper(v15);
    goto LABEL_15;
  }
  if ( v9 == 1212476 )
  {
    if ( (unsigned int)FwppBfeStateGetResetCount0(v10, 4LL, 0LL) != 1 )
    {
      Statistics = IoctlKfdResetState(v4, (unsigned int)v7, v3, a2);
      goto LABEL_14;
    }
  }
  else
  {
    if ( v9 <= 0x12801C )
    {
      if ( v9 != 1212444 && v9 != 1196100 )
      {
        switch ( v9 )
        {
          case 0x124048u:
          case 0x12404Cu:
          case 0x124050u:
            Statistics = IoctlKfdSetBfeEngineSd(v9, v4, v8);
            goto LABEL_14;
          case 0x128004u:
            Statistics = IoctlKfdAddIndex(v4, v8, v3, a2);
            goto LABEL_14;
          case 0x128008u:
            Statistics = IoctlKfdDeleteIndex(v4, v8, v3, a2);
            goto LABEL_14;
          case 0x128018u:
            Statistics = IoctlKfdBatchUpdate(v4, v8, v3, a2);
LABEL_14:
            LayerStatistics = Statistics;
            goto LABEL_15;
        }
        goto LABEL_65;
      }
LABEL_26:
      Statistics = FwppDispatchDevCtl0(v9, v4, v8, v3, a2);
      goto LABEL_14;
    }
    switch ( v9 )
    {
      case 0x128020u:
        goto LABEL_26;
      case 0x128028u:
        Statistics = IoctlKfdAddCache(v4, v8, v3, a2);
        goto LABEL_14;
      case 0x12802Cu:
        Statistics = IoctlKfdDeleteCache(v4, v8, v3, a2);
        goto LABEL_14;
      case 0x128030u:
        Statistics = IoctlKfdCommitTransaction(v4, (unsigned int)v7, v3, a2);
        goto LABEL_14;
      case 0x128034u:
        Statistics = IoctlKfdAbortTransaction(v4, v8, v3, a2);
        goto LABEL_14;
    }
    if ( v9 != 1212472 )
      goto LABEL_65;
    LayerStatistics = IoctlKfdQueryLayerStatistics(v4, (unsigned int)v7, v3, a2);
    if ( LayerStatistics >= 0 )
    {
      Statistics = WfpAleQueryStatistics(v4);
      goto LABEL_14;
    }
  }
LABEL_15:
  *(_DWORD *)(a2 + 48) = LayerStatistics;
  if ( LayerStatistics < 0 )
    *v3 = 0LL;
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)LayerStatistics;
}
