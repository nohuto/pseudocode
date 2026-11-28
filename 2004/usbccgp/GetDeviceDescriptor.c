/*
 * XREFs of GetDeviceDescriptor @ 0x1C0026C24
 * Callers:
 *     StartParentFdo @ 0x1C0023D10 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006720 (WPP_RECORDER_SF_d.c)
 *     USBD_UrbFree @ 0x1C00089C0 (USBD_UrbFree.c)
 *     SubmitUrb @ 0x1C0008A30 (SubmitUrb.c)
 *     USBD_UrbAllocate @ 0x1C0009420 (USBD_UrbAllocate.c)
 *     WPP_RECORDER_SF_qDD @ 0x1C00094E0 (WPP_RECORDER_SF_qDD.c)
 *     RecordStartFailData @ 0x1C000EB5C (RecordStartFailData.c)
 */

__int64 __fastcall GetDeviceDescriptor(__int64 a1)
{
  void *v1; // rsi
  USBD_HANDLE v3; // rcx
  NTSTATUS v4; // eax
  int v5; // edx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int v8; // edi
  int v9; // eax
  int v10; // edx
  int v12; // [rsp+20h] [rbp-20h]
  size_t Size; // [rsp+30h] [rbp-10h]
  unsigned int Sizea; // [rsp+30h] [rbp-10h]
  int v15; // [rsp+38h] [rbp-8h]
  PURB Urb; // [rsp+60h] [rbp+20h] BYREF

  v1 = (void *)(a1 + 96);
  *(_OWORD *)(a1 + 96) = 0LL;
  *(_WORD *)(a1 + 112) = 0;
  v3 = *(USBD_HANDLE *)(a1 + 1344);
  Urb = 0LL;
  v4 = USBD_UrbAllocate(v3, &Urb);
  v8 = v4;
  if ( v4 >= 0 )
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
    v9 = SubmitUrb(a1, (_FILE_OBJECT *)Urb, v6, v7, v12, 1);
    v8 = v9;
    if ( v9 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v10) = 2;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 1368),
          v10,
          8,
          33,
          (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids,
          v9);
      }
      LODWORD(Size) = 0;
      RecordStartFailData(a1, v8, Urb->UrbHeader.Status, -1610612734, 1195656262, 0LL, Size);
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = 18;
      Sizea = Urb->UrbControlTransfer.TransferBufferLength;
      WPP_RECORDER_SF_qDD(
        *(_QWORD *)(a1 + 1368),
        4u,
        1u,
        0x20u,
        (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids,
        v1,
        Sizea,
        v15);
    }
    USBD_UrbFree(*(USBD_HANDLE *)(a1 + 1344), Urb);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1368), v5, 8, 31, (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids, v4);
  }
  return v8;
}
