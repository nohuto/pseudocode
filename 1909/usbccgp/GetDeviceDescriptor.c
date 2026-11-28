/*
 * XREFs of GetDeviceDescriptor @ 0x1C0026AE4
 * Callers:
 *     StartParentFdo @ 0x1C0023C50 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006760 (WPP_RECORDER_SF_d.c)
 *     USBD_UrbFree @ 0x1C0008A20 (USBD_UrbFree.c)
 *     SubmitUrb @ 0x1C0008A90 (SubmitUrb.c)
 *     USBD_UrbAllocate @ 0x1C0009460 (USBD_UrbAllocate.c)
 *     WPP_RECORDER_SF_qDD @ 0x1C0009520 (WPP_RECORDER_SF_qDD.c)
 *     RecordStartFailData @ 0x1C000EA00 (RecordStartFailData.c)
 */

__int64 __fastcall GetDeviceDescriptor(__int64 a1)
{
  void *v1; // rdi
  NTSTATUS v3; // eax
  int v4; // edx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v7; // esi
  int v8; // eax
  int v9; // edx
  int v11; // [rsp+20h] [rbp-20h]
  size_t Size; // [rsp+30h] [rbp-10h]
  unsigned int Sizea; // [rsp+30h] [rbp-10h]
  int v14; // [rsp+38h] [rbp-8h]
  PURB Urb; // [rsp+60h] [rbp+20h] BYREF

  v1 = (void *)(a1 + 96);
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_WORD *)(a1 + 112) = 0;
  v3 = USBD_UrbAllocate(*(USBD_HANDLE *)(a1 + 1344), &Urb);
  v7 = v3;
  if ( v3 >= 0 )
  {
    Urb->UrbHeader.Function = 11;
    Urb->UrbHeader.Length = 136;
    Urb->UrbControlTransfer.TransferBufferLength = 18;
    Urb->UrbSelectConfiguration.Interface.InterfaceHandle = 0LL;
    Urb->UrbSelectInterface.Interface.InterfaceHandle = v1;
    Urb->UrbControlTransfer.SetupPacket[3] = 1;
    Urb->UrbControlTransfer.SetupPacket[2] = 0;
    Urb->UrbControlDescriptorRequest.LanguageId = 0;
    Urb->UrbControlTransfer.UrbLink = 0LL;
    v8 = SubmitUrb(a1, (_FILE_OBJECT *)Urb, v5, v6, v11, 1);
    v7 = v8;
    if ( v8 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v9) = 2;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 1368),
          v9,
          8,
          33,
          (__int64)&WPP_76031ec6262c397e8493279ad9a59903_Traceguids,
          v8);
      }
      LODWORD(Size) = 0;
      RecordStartFailData(a1, v7, Urb->UrbHeader.Status, -1610612734, 1195656262, 0LL, Size);
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = 18;
      Sizea = Urb->UrbControlTransfer.TransferBufferLength;
      WPP_RECORDER_SF_qDD(
        *(_QWORD *)(a1 + 1368),
        4u,
        1u,
        0x20u,
        (__int64)&WPP_76031ec6262c397e8493279ad9a59903_Traceguids,
        v1,
        Sizea,
        v14);
    }
    USBD_UrbFree(*(USBD_HANDLE *)(a1 + 1344), Urb);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1368), v4, 8, 31, (__int64)&WPP_76031ec6262c397e8493279ad9a59903_Traceguids, v3);
  }
  return v7;
}
