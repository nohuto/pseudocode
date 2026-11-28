/*
 * XREFs of ??1Iterator@?$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@@details@@QEAA@XZ @ 0x18017C464
 * Callers:
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_87656db770c78dcc8695638af9b6eece___::Run_::_1_::dtor$1 @ 0x1800D8BE0 (_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_87656db770c78dcc8695638af9b6eece___--Run_-.c)
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_87656db770c78dcc8695638af9b6eece___::Run_::_1_::dtor$2 @ 0x1800D8C00 (_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_87656db770c78dcc8695638af9b6e_ea_1800D8C00.c)
 * Callees:
 *     <none>
 */

void __fastcall details::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>>::Iterator::~Iterator(
        details::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener> >::Iterator *this)
{
  Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>::InternalRelease(&this->m_currentObject);
}
