/*
 * XREFs of ?CheckAndReportError@@YAJJ@Z @ 0x180293F6C
 * Callers:
 *     ?Advise@CDelegatingTransfer@@UEAAJPEAUITransferAdviseSink@@PEAK@Z @ 0x180293CC0 (-Advise@CDelegatingTransfer@@UEAAJPEAUITransferAdviseSink@@PEAK@Z.c)
 *     ?EnterFolder@CDelegatingTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x1802940F0 (-EnterFolder@CDelegatingTransfer@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?LeaveFolder@CDelegatingTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x1802946F0 (-LeaveFolder@CDelegatingTransfer@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?OnUniqueLeafCountChanged@CObservableItemCollection@@UEAAJXZ @ 0x1803DC7F0 (-OnUniqueLeafCountChanged@CObservableItemCollection@@UEAAJXZ.c)
 *     ?First@CObservableItemCollection@@UEAAJPEAPEAUIBindableIterator@Interop@Xaml@UI@Windows@@@Z @ 0x1803DD4C0 (-First@CObservableItemCollection@@UEAAJPEAPEAUIBindableIterator@Interop@Xaml@UI@Windows@@@Z.c)
 *     ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x1803DD550 (-GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetIndexedValue@CObservableProperty@@UEAAJPEAUIInspectable@@0PEAPEAU2@@Z @ 0x1803DDCF0 (-GetIndexedValue@CObservableProperty@@UEAAJPEAUIInspectable@@0PEAPEAU2@@Z.c)
 *     ?GetItem@CObservableItem@@UEAAJPEAPEAUIItem@@@Z @ 0x1803DDD10 (-GetItem@CObservableItem@@UEAAJPEAPEAUIItem@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CheckAndReportError(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = a1;
  if ( (int)a1 < 0 )
    RoOriginateError(a1, 0LL);
  return v1;
}
