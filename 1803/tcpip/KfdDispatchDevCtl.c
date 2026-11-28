/*
 * XREFs of KfdDispatchDevCtl @ 0x1C008C490
 * Callers:
 *     <none>
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00792A0 (WfpAcquireFastWriteLock.c)
 *     WfpRemoveVpnAppSidTriggers @ 0x1C0132154 (WfpRemoveVpnAppSidTriggers.c)
 *     WfpRemoveVpnFilePathTriggers @ 0x1C01321E4 (WfpRemoveVpnFilePathTriggers.c)
 *     WfpRemoveVpnSecurityDescriptorTrigger @ 0x1C0132274 (WfpRemoveVpnSecurityDescriptorTrigger.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C0132424 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C01327BC (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpSetVpnTriggerSids @ 0x1C0132B94 (WfpSetVpnTriggerSids.c)
 *     WfpVpnConfigureParameters @ 0x1C0133900 (WfpVpnConfigureParameters.c)
 *     WfpVpnInitNrptTriggers @ 0x1C0133D04 (WfpVpnInitNrptTriggers.c)
 *     WfpVpnResetNrptTriggerInternal @ 0x1C01344F4 (WfpVpnResetNrptTriggerInternal.c)
 *     WfpVpnSetStateDisconnected @ 0x1C013454C (WfpVpnSetStateDisconnected.c)
 *     WfpVpnUninitNrptTriggers @ 0x1C0134838 (WfpVpnUninitNrptTriggers.c)
 *     WfpAleQueryStatistics @ 0x1C0138800 (WfpAleQueryStatistics.c)
 */

__int64 __fastcall KfdDispatchDevCtl(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v3; // rax
  _QWORD *v4; // rdi
  __int64 v5; // rsi
  int LayerStatistics; // ebx
  __int64 v8; // r12
  unsigned int v9; // r15d
  unsigned int v10; // r14d
  __int64 v11; // rcx
  int Statistics; // eax
  _DWORD *v14; // rax
  int inited; // eax
  STRSAFE_LPCWSTR *v16; // rcx
  unsigned int *v17; // [rsp+30h] [rbp-20h] BYREF
  STRSAFE_LPCWSTR *v18; // [rsp+38h] [rbp-18h] BYREF
  STRSAFE_LPCWSTR *v19; // [rsp+40h] [rbp-10h] BYREF
  STRSAFE_LPCWSTR *v20; // [rsp+48h] [rbp-8h] BYREF
  struct _LOCK_STATE_EX v21; // [rsp+98h] [rbp+48h] BYREF
  STRSAFE_LPCWSTR *v22; // [rsp+A0h] [rbp+50h] BYREF
  unsigned int *v23; // [rsp+A8h] [rbp+58h] BYREF

  v3 = *(unsigned int **)(a2 + 184);
  v4 = (_QWORD *)(a2 + 56);
  v5 = *(_QWORD *)(a2 + 24);
  LayerStatistics = 0;
  v8 = v3[2];
  v9 = v3[4];
  *(_QWORD *)(a2 + 56) = v8;
  v10 = v3[6];
  if ( (unsigned int)NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), a2, a3) != 1 )
  {
    v11 = 0LL;
    v14 = &gFwppContainerAllowedIoctls;
    while ( *v14 != v10 )
    {
      v11 = (unsigned int)(v11 + 1);
      ++v14;
      if ( (unsigned int)v11 >= 0xC )
        goto LABEL_15;
    }
  }
  if ( v10 > 0x12803C )
  {
    if ( v10 > 0x12806C )
    {
      switch ( v10 )
      {
        case 0x128070u:
          Statistics = WfpVpnUninitNrptTriggers(v4, 0LL, 0LL);
          goto LABEL_14;
        case 0x128074u:
          *v4 = 0LL;
          WfpAcquireFastWriteLock(&vpnTriggerLock, &v21);
          WfpVpnResetNrptTriggerInternal(nrptTriggerContext);
          WfpReleaseFastWriteLock(&vpnTriggerLock, &v21);
          goto LABEL_15;
        case 0x128078u:
          v20 = 0LL;
          LayerStatistics = WfpSetConfigureParametersDecodeHelper(v5, v9, &v20);
          if ( LayerStatistics < 0 )
            goto LABEL_15;
          inited = WfpVpnConfigureParameters(v4, *(unsigned int *)v20);
          v16 = v20;
          break;
        case 0x12807Cu:
          v19 = 0LL;
          LayerStatistics = WfpSetVpnTriggerSecurityDescriptorDecodeHelper(v5, v9, &v19);
          if ( LayerStatistics < 0 )
            goto LABEL_15;
          inited = WfpSetVpnTriggerSecurityDescriptor(*((void **)*v19 + 1), v19[1]);
          v16 = v19;
          break;
        case 0x128080u:
          Statistics = WfpRemoveVpnSecurityDescriptorTrigger(v4, 4LL, 0LL);
          goto LABEL_14;
        case 0x128084u:
          goto LABEL_65;
        default:
          goto LABEL_64;
      }
    }
    else
    {
      if ( v10 != 1212524 )
      {
        switch ( v10 )
        {
          case 0x128040u:
            goto LABEL_65;
          case 0x128058u:
            v17 = 0LL;
            LayerStatistics = WfpSetVpnTriggerSidsDecodeHelper(v5, v9, &v17);
            if ( LayerStatistics < 0 )
              goto LABEL_15;
            inited = WfpSetVpnTriggerSids(*v17, *((_QWORD *)v17 + 1), v4);
            v16 = (STRSAFE_LPCWSTR *)v17;
            goto LABEL_55;
          case 0x12805Cu:
            Statistics = WfpRemoveVpnAppSidTriggers(v4, 4LL, 0LL);
            goto LABEL_14;
          case 0x128060u:
            v23 = 0LL;
            LayerStatistics = WfpSetVpnTriggerFilePathsDecodeHelper(v5, v9, &v23);
            if ( LayerStatistics < 0 )
              goto LABEL_15;
            inited = WfpSetVpnTriggerFilePaths(*v23, *((_QWORD *)v23 + 1), v4);
            v16 = (STRSAFE_LPCWSTR *)v23;
            goto LABEL_55;
          case 0x128064u:
            Statistics = WfpRemoveVpnFilePathTriggers(v4, 4LL, 0LL);
            goto LABEL_14;
          case 0x128068u:
            v22 = 0LL;
            LayerStatistics = WfpSetDisconnectDecodeHelper(v5, v9, &v22);
            if ( LayerStatistics < 0 )
              goto LABEL_15;
            inited = WfpVpnSetStateDisconnected(v4, *(unsigned int *)v22);
            v16 = v22;
            goto LABEL_55;
        }
LABEL_64:
        LayerStatistics = -1073741811;
        goto LABEL_15;
      }
      v18 = 0LL;
      LayerStatistics = WfpNrptTriggerDecodeHelper(v5, v9, &v18);
      if ( LayerStatistics < 0 )
        goto LABEL_15;
      inited = WfpVpnInitNrptTriggers(v18, v4);
      v16 = v18;
    }
LABEL_55:
    LayerStatistics = inited;
    WfpDecodedBufferFreeHelper(v16);
    goto LABEL_15;
  }
  if ( v10 == 1212476 )
  {
    if ( (unsigned int)FwppBfeStateGetResetCount0(v11, 4LL, 0LL) != 1 )
    {
      Statistics = IoctlKfdResetState(v5, (unsigned int)v8, v4, a2);
      goto LABEL_14;
    }
  }
  else
  {
    if ( v10 <= 0x12801C )
    {
      if ( v10 != 1212444 && v10 != 1196100 )
      {
        switch ( v10 )
        {
          case 0x124048u:
          case 0x12404Cu:
          case 0x124050u:
            Statistics = IoctlKfdSetBfeEngineSd(v10, v5, v9);
            goto LABEL_14;
          case 0x128004u:
            Statistics = IoctlKfdAddIndex(v5, v9, v4, a2);
            goto LABEL_14;
          case 0x128008u:
            Statistics = IoctlKfdDeleteIndex(v5, v9, v4, a2);
            goto LABEL_14;
          case 0x128018u:
            Statistics = IoctlKfdBatchUpdate(v5, v9, v4, a2);
LABEL_14:
            LayerStatistics = Statistics;
            goto LABEL_15;
        }
        goto LABEL_64;
      }
LABEL_65:
      Statistics = FwppDispatchDevCtl0(v10, v5, v9, v4, a2);
      goto LABEL_14;
    }
    switch ( v10 )
    {
      case 0x128020u:
        goto LABEL_65;
      case 0x128028u:
        Statistics = IoctlKfdAddCache(v5, v9, v4, a2);
        goto LABEL_14;
      case 0x12802Cu:
        Statistics = IoctlKfdDeleteCache(v5, v9, v4, a2);
        goto LABEL_14;
      case 0x128030u:
        Statistics = IoctlKfdCommitTransaction(v5, (unsigned int)v8, v4, a2);
        goto LABEL_14;
      case 0x128034u:
        Statistics = IoctlKfdAbortTransaction(v5, v9, v4, a2);
        goto LABEL_14;
    }
    if ( v10 != 1212472 )
      goto LABEL_64;
    LayerStatistics = IoctlKfdQueryLayerStatistics(v5, (unsigned int)v8, v4, a2);
    if ( LayerStatistics >= 0 )
    {
      Statistics = WfpAleQueryStatistics(v5);
      goto LABEL_14;
    }
  }
LABEL_15:
  *(_DWORD *)(a2 + 48) = LayerStatistics;
  if ( LayerStatistics < 0 )
    *v4 = 0LL;
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)LayerStatistics;
}
