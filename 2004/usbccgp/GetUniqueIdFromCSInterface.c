/*
 * XREFs of GetUniqueIdFromCSInterface @ 0x1C0012A24
 * Callers:
 *     GetMediaSerialNumber @ 0x1C0012944 (GetMediaSerialNumber.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006720 (WPP_RECORDER_SF_d.c)
 *     USBD_UrbFree @ 0x1C00089C0 (USBD_UrbFree.c)
 *     SubmitUrb @ 0x1C0008A30 (SubmitUrb.c)
 *     USBD_UrbAllocate @ 0x1C0009420 (USBD_UrbAllocate.c)
 *     WPP_RECORDER_SF__HEX_ @ 0x1C0009900 (WPP_RECORDER_SF__HEX_.c)
 *     memmove @ 0x1C000F1C0 (memmove.c)
 *     memset @ 0x1C000F480 (memset.c)
 */

__int64 __fastcall GetUniqueIdFromCSInterface(__int64 a1, unsigned int *a2, unsigned int a3)
{
  unsigned int v6; // esi
  PVOID PoolWithTag; // rax
  int v8; // edx
  void *v9; // r14
  USBD_HANDLE v10; // rcx
  int v11; // edx
  int v12; // ebx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // edx
  unsigned int TransferBufferLength; // ecx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 result; // rax
  int v21; // [rsp+20h] [rbp-20h]
  _QWORD v22[2]; // [rsp+30h] [rbp-10h] BYREF
  PURB Urb; // [rsp+78h] [rbp+38h] BYREF

  v6 = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Dpc.DeferredContext, 0x100uLL, 0x43627355u);
  v9 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x100uLL);
    v10 = *(USBD_HANDLE *)(a1 + 1344);
    Urb = 0LL;
    v12 = USBD_UrbAllocate(v10, &Urb);
    if ( v12 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v11) = 2;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 1368),
          v11,
          8,
          12,
          (__int64)&WPP_2fcc211725523483532039b5cf2bdb62_Traceguids,
          v12);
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
      v12 = SubmitUrb(a1, (_FILE_OBJECT *)Urb, v13, v14, v21, 1);
      if ( v12 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v15) = 2;
          WPP_RECORDER_SF_d(
            *(_QWORD *)(a1 + 1368),
            v15,
            8,
            11,
            (__int64)&WPP_2fcc211725523483532039b5cf2bdb62_Traceguids,
            v12);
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
          v19 = *(_QWORD *)(a1 + 1368);
          v22[0] = a2 + 4;
          v22[1] = (unsigned __int16)v6;
          WPP_RECORDER_SF__HEX_(v19, v17, v18, 0xAu, (__int64)&WPP_2fcc211725523483532039b5cf2bdb62_Traceguids, v22);
        }
      }
      USBD_UrbFree(*(USBD_HANDLE *)(a1 + 1344), Urb);
    }
    ExFreePoolWithTag(v9, 0x43627355u);
  }
  else
  {
    v12 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v8,
        8,
        13,
        (__int64)&WPP_2fcc211725523483532039b5cf2bdb62_Traceguids,
        154);
    }
  }
  *a2 = v6;
  result = (unsigned int)v12;
  a2[1] = v12;
  return result;
}
