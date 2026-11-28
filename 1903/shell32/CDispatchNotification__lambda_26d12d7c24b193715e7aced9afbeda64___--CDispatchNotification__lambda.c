/*
 * XREFs of CDispatchNotification__lambda_26d12d7c24b193715e7aced9afbeda64___::CDispatchNotification__lambda_26d12d7c24b193715e7aced9afbeda64___ @ 0x1803A62EC
 * Callers:
 *     ?OnItemChanged@CObservableItemSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1803AAC00 (-OnItemChanged@CObservableItemSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001D490 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDispatchNotification@@@WRL@Microsoft@@QEAA@XZ @ 0x1803A6470 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDispatchNotification@@@WRL@Microsoft.c)
 */

__int64 __fastcall CDispatchNotification__lambda_26d12d7c24b193715e7aced9afbeda64___::CDispatchNotification__lambda_26d12d7c24b193715e7aced9afbeda64___(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification>(a1);
  *(_QWORD *)a1 = &off_1805977C0;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 16);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)(a1 + 32));
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 24);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)(a1 + 40));
  return a1;
}
