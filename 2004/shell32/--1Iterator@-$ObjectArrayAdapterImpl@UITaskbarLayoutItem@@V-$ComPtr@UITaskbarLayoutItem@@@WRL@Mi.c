/*
 * XREFs of ??1Iterator@?$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@details@@QEAA@XZ @ 0x18027D428
 * Callers:
 *     _GetPidlsFromTaskbarLayout_::_1_::dtor$4 @ 0x18013BF22 (_GetPidlsFromTaskbarLayout_--_1_--dtor$4.c)
 *     _GetPidlsFromTaskbarLayout_::_1_::dtor$5 @ 0x18013BF34 (_GetPidlsFromTaskbarLayout_--_1_--dtor$5.c)
 *     _CEventSinkContainer::AddSink_::_1_::dtor$1 @ 0x18027D8CB (_CEventSinkContainer--AddSink_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::~Iterator(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(a1 + 8));
}
