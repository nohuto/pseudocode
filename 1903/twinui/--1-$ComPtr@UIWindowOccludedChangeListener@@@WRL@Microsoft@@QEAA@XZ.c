/*
 * XREFs of ??1?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@QEAA@XZ @ 0x18017C1D0
 * Callers:
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_87656db770c78dcc8695638af9b6eece___::Run_::_1_::dtor$3 @ 0x1800D8C20 (_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_87656db770c78dcc8695638af9b6e_ea_1800D8C20.c)
 *     _details::ObjectArrayAdapterImpl_IWindowOccludedChangeListener_Microsoft::WRL::ComPtr_IWindowOccludedChangeListener___::Iterator::Iterator_::_1_::dtor$0 @ 0x1800D8C40 (_details--ObjectArrayAdapterImpl_IWindowOccludedChangeListener_Microsoft--WRL--ComPtr_IWindowOcc.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>::~ComPtr<IWindowOccludedChangeListener>(
        Microsoft::WRL::ComPtr<IWindowOccludedChangeListener> *this)
{
  Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>::InternalRelease(this);
}
