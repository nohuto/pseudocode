/*
 * XREFs of ParentCloseConfiguration @ 0x1C0010AFC
 * Callers:
 *     HandleFdoStop @ 0x1C0011D50 (HandleFdoStop.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006760 (WPP_RECORDER_SF_d.c)
 *     USBD_UrbFree @ 0x1C0008A20 (USBD_UrbFree.c)
 *     SubmitUrb @ 0x1C0008A90 (SubmitUrb.c)
 *     USBD_UrbAllocate @ 0x1C0009460 (USBD_UrbAllocate.c)
 */

void __fastcall ParentCloseConfiguration(__int64 a1)
{
  NTSTATUS v2; // eax
  __int64 v3; // r8
  __int64 v4; // r9
  _UNKNOWN **v5; // rdx
  int v6; // eax
  _UNKNOWN **v7; // rdx
  int v8; // [rsp+20h] [rbp-18h]
  PURB Urb; // [rsp+40h] [rbp+8h] BYREF

  v2 = USBD_UrbAllocate(*(USBD_HANDLE *)(a1 + 1344), &Urb);
  if ( v2 >= 0 )
  {
    Urb->UrbHeader.Length = 88;
    Urb->UrbHeader.Function = 0;
    Urb->UrbSelectInterface.ConfigurationHandle = 0LL;
    v6 = SubmitUrb(a1, (_FILE_OBJECT *)Urb, v3, v4, v8, 1);
    if ( v6 < 0 )
    {
      v7 = &WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v7) = 2;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 1368),
          (_DWORD)v7,
          8,
          17,
          (__int64)&WPP_76031ec6262c397e8493279ad9a59903_Traceguids,
          v6);
      }
    }
    USBD_UrbFree(*(USBD_HANDLE *)(a1 + 1344), Urb);
  }
  else
  {
    v5 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        (_DWORD)v5,
        8,
        16,
        (__int64)&WPP_76031ec6262c397e8493279ad9a59903_Traceguids,
        v2);
    }
  }
}
