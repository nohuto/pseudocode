/*
 * XREFs of ?SetItemDeselectedSink@CAppInstanceView@@UEAAJPEAUIItemDeselectedSink@@@Z @ 0x180294B70
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800A4248 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 */

__int64 __fastcall CAppInstanceView::SetItemDeselectedSink(CAppInstanceView *this, struct IItemDeselectedSink *a2)
{
  __int64 *v3; // rax
  __int64 *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = (__int64 *)((char *)this + 224);
  v3 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v5);
  return Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(a2, v3);
}
