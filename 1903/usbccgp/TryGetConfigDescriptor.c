/*
 * XREFs of TryGetConfigDescriptor @ 0x1C0026CC0
 * Callers:
 *     GetConfigDescriptor @ 0x1C00260C4 (GetConfigDescriptor.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006760 (WPP_RECORDER_SF_d.c)
 *     USBD_UrbFree @ 0x1C0008A20 (USBD_UrbFree.c)
 *     SubmitUrb @ 0x1C0008A90 (SubmitUrb.c)
 *     USBD_UrbAllocate @ 0x1C0009460 (USBD_UrbAllocate.c)
 *     WPP_RECORDER_SF__HEX_ @ 0x1C0009940 (WPP_RECORDER_SF__HEX_.c)
 *     USBD_ValidateConfigurationDescriptorInternal @ 0x1C00099E0 (USBD_ValidateConfigurationDescriptorInternal.c)
 *     memset @ 0x1C000F3C0 (memset.c)
 *     WPP_RECORDER_SF_Dd @ 0x1C0011174 (WPP_RECORDER_SF_Dd_ea_1C0011174.c)
 */

__int64 __fastcall TryGetConfigDescriptor(__int64 a1, unsigned __int8 a2, _BYTE *a3, int *a4, unsigned int *a5)
{
  void *v6; // rcx
  unsigned __int16 v10; // r15
  unsigned __int16 *v11; // rsi
  unsigned int *v12; // rax
  USBD_HANDLE v13; // rcx
  int v14; // edi
  int v15; // r9d
  unsigned __int16 *PoolWithTag; // rax
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned int v19; // r14d
  PVOID v20; // rax
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned __int8 v23; // cl
  int v24; // eax
  int v25; // eax
  __int64 v26; // r8
  __int64 v27; // rcx
  int v29; // [rsp+20h] [rbp-30h]
  int v30; // [rsp+20h] [rbp-30h]
  __int64 v31; // [rsp+28h] [rbp-28h]
  __int64 v32; // [rsp+40h] [rbp-10h] BYREF
  __int64 v33; // [rsp+48h] [rbp-8h]
  PURB Urb; // [rsp+90h] [rbp+40h] BYREF
  unsigned __int8 v35; // [rsp+98h] [rbp+48h]
  __int64 v36; // [rsp+A0h] [rbp+50h] BYREF

  v35 = a2;
  v6 = *(void **)(a1 + 48);
  Urb = 0LL;
  v36 = 0LL;
  v10 = 2;
  v11 = 0LL;
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0x43627355u);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  v12 = a5;
  v13 = *(USBD_HANDLE *)(a1 + 1344);
  *a3 = 0;
  *a4 = 0;
  *v12 = 0;
  v14 = USBD_UrbAllocate(v13, &Urb);
  if ( v14 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_39;
    v15 = 18;
LABEL_38:
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1368), 2, 8, v15, (__int64)&WPP_76031ec6262c397e8493279ad9a59903_Traceguids, v14);
    goto LABEL_39;
  }
  PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag(
                                      (POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine,
                                      9uLL,
                                      0x43627355u);
  v11 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v14 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_39;
    v15 = 19;
    goto LABEL_38;
  }
  *(_QWORD *)PoolWithTag = 0LL;
  *((_BYTE *)PoolWithTag + 8) = 0;
  Urb->UrbHeader.Function = 11;
  Urb->UrbHeader.Length = 136;
  Urb->UrbControlTransfer.TransferBufferLength = 9;
  Urb->UrbSelectInterface.Interface.InterfaceHandle = PoolWithTag;
  Urb->UrbSelectConfiguration.Interface.InterfaceHandle = 0LL;
  Urb->UrbControlTransfer.SetupPacket[3] = 2;
  Urb->UrbControlTransfer.SetupPacket[2] = a2;
  Urb->UrbControlDescriptorRequest.LanguageId = 0;
  Urb->UrbControlTransfer.UrbLink = 0LL;
  v14 = SubmitUrb(a1, (_FILE_OBJECT *)Urb, v17, v18, v29, 1);
  if ( v14 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_39;
    v15 = 20;
    goto LABEL_38;
  }
  v19 = v11[1];
  if ( v19 < 9 || Urb->UrbControlTransfer.TransferBufferLength < 9 )
  {
    v14 = -1073741668;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_39;
    v15 = 21;
    goto LABEL_38;
  }
  v20 = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, v11[1], 0x43627355u);
  *(_QWORD *)(a1 + 48) = v20;
  if ( !v20 || (memset(v20, 0, v19), !*(_QWORD *)(a1 + 48)) )
  {
    v14 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_39;
    v15 = 22;
    goto LABEL_38;
  }
  *a5 = v19;
  Urb->UrbHeader.Function = 11;
  Urb->UrbHeader.Length = 136;
  Urb->UrbControlTransfer.TransferBufferLength = v19;
  Urb->UrbSelectInterface.Interface.InterfaceHandle = *(void **)(a1 + 48);
  v23 = v35;
  Urb->UrbSelectConfiguration.Interface.InterfaceHandle = 0LL;
  Urb->UrbControlTransfer.SetupPacket[3] = 2;
  Urb->UrbControlTransfer.SetupPacket[2] = v23;
  Urb->UrbControlDescriptorRequest.LanguageId = 0;
  Urb->UrbControlTransfer.UrbLink = 0LL;
  v14 = SubmitUrb(a1, (_FILE_OBJECT *)Urb, v21, v22, v30, 1);
  if ( v14 >= 0 )
  {
    if ( Urb->UrbControlTransfer.TransferBufferLength < v19 )
    {
      v14 = -1073741668;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_39;
      v15 = 24;
      goto LABEL_38;
    }
    v24 = *(_DWORD *)(a1 + 1224);
    if ( (v24 & 4) != 0 )
    {
      v10 = 3;
    }
    else if ( (v24 & 8) != 0 )
    {
      v10 = 1;
    }
    v25 = USBD_ValidateConfigurationDescriptorInternal(*(unsigned __int16 **)(a1 + 48), v19, v10, &v36);
    *a4 = v25;
    if ( v25 >= 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v27 = *(_QWORD *)(a1 + 1368);
        v33 = 0LL;
        v32 = *(_QWORD *)(a1 + 48);
        LOWORD(v33) = *(_WORD *)(v32 + 2);
        WPP_RECORDER_SF__HEX_(
          v27,
          (unsigned int)v25,
          v26,
          0x1Au,
          (__int64)&WPP_76031ec6262c397e8493279ad9a59903_Traceguids,
          &v32);
      }
      *(_QWORD *)(a1 + 56) = *(_QWORD *)(a1 + 48);
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v31) = v25;
        WPP_RECORDER_SF_Dd(
          *(_QWORD *)(a1 + 1368),
          (unsigned int)v25,
          8u,
          0x19u,
          (__int64)&WPP_76031ec6262c397e8493279ad9a59903_Traceguids,
          v31,
          v36 - *(_DWORD *)(a1 + 48));
      }
      v14 = -1073741668;
      *a3 = 1;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        2,
        8,
        23,
        (__int64)&WPP_76031ec6262c397e8493279ad9a59903_Traceguids,
        v14);
    *a4 = Urb->UrbHeader.Status;
  }
LABEL_39:
  if ( Urb )
    USBD_UrbFree(*(USBD_HANDLE *)(a1 + 1344), Urb);
  if ( v11 )
    ExFreePoolWithTag(v11, 0x43627355u);
  return (unsigned int)v14;
}
