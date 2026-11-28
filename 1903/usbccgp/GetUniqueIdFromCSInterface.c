/*
 * XREFs of GetUniqueIdFromCSInterface @ 0x1C0012968
 * Callers:
 *     GetMediaSerialNumber @ 0x1C001288C (GetMediaSerialNumber.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006760 (WPP_RECORDER_SF_d.c)
 *     USBD_UrbFree @ 0x1C0008A20 (USBD_UrbFree.c)
 *     SubmitUrb @ 0x1C0008A90 (SubmitUrb.c)
 *     USBD_UrbAllocate @ 0x1C0009460 (USBD_UrbAllocate.c)
 *     WPP_RECORDER_SF__HEX_ @ 0x1C0009940 (WPP_RECORDER_SF__HEX_.c)
 *     memmove @ 0x1C000F080 (memmove.c)
 *     memset @ 0x1C000F3C0 (memset.c)
 */

__int64 __fastcall GetUniqueIdFromCSInterface(__int64 a1, unsigned int *a2, unsigned int a3)
{
  unsigned int v6; // esi
  PVOID PoolWithTag; // rax
  int v8; // edx
  void *v9; // r14
  int v10; // edx
  int v11; // ebx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // edx
  unsigned int TransferBufferLength; // ecx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 result; // rax
  int v20; // [rsp+20h] [rbp-20h]
  _QWORD v21[2]; // [rsp+30h] [rbp-10h] BYREF
  PURB Urb; // [rsp+78h] [rbp+38h] BYREF

  v6 = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, 0x100uLL, 0x43627355u);
  v9 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x100uLL);
    v11 = USBD_UrbAllocate(*(USBD_HANDLE *)(a1 + 1344), &Urb);
    if ( v11 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v10) = 2;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 1368),
          v10,
          8,
          12,
          (__int64)&WPP_fa9de04689ff3f61627a6611df39b201_Traceguids,
          v11);
      }
    }
    else
    {
      Urb->UrbHeader.Length = 136;
      Urb->UrbHeader.Function = 27;
      Urb->UrbPipeRequest.Reserved = 1;
      Urb->UrbControlTransfer.TransferBufferLength = 256;
      Urb->UrbSelectInterface.Interface.InterfaceHandle = v9;
      Urb->UrbControlTransfer.SetupPacket[1] = 0x80;
      Urb->UrbControlFeatureRequest.FeatureSelector = 0;
      Urb->UrbControlDescriptorRequest.LanguageId = *(_WORD *)(a1 + 596) | (*(_WORD *)(a1 + 600) << 8);
      v11 = SubmitUrb(a1, (_FILE_OBJECT *)Urb, v12, v13, v20, 1);
      if ( v11 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v14) = 2;
          WPP_RECORDER_SF_d(
            *(_QWORD *)(a1 + 1368),
            v14,
            8,
            11,
            (__int64)&WPP_fa9de04689ff3f61627a6611df39b201_Traceguids,
            v11);
        }
      }
      else
      {
        TransferBufferLength = Urb->UrbControlTransfer.TransferBufferLength;
        if ( TransferBufferLength > 0x100 )
          TransferBufferLength = 256;
        if ( TransferBufferLength > a3 )
          TransferBufferLength = a3;
        v6 = TransferBufferLength;
        memmove(a2 + 4, v9, TransferBufferLength);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v18 = *(_QWORD *)(a1 + 1368);
          v21[0] = a2 + 4;
          v21[1] = (unsigned __int16)v6;
          WPP_RECORDER_SF__HEX_(v18, v16, v17, 0xAu, (__int64)&WPP_fa9de04689ff3f61627a6611df39b201_Traceguids, v21);
        }
      }
      USBD_UrbFree(*(USBD_HANDLE *)(a1 + 1344), Urb);
    }
    ExFreePoolWithTag(v9, 0x43627355u);
  }
  else
  {
    v11 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v8,
        8,
        13,
        (__int64)&WPP_fa9de04689ff3f61627a6611df39b201_Traceguids,
        154);
    }
  }
  *a2 = v6;
  result = (unsigned int)v11;
  a2[1] = v11;
  return result;
}
