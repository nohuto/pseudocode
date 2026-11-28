/*
 * XREFs of ??1?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@QEAA@XZ @ 0x1801603E0
 * Callers:
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_87656db770c78dcc8695638af9b6eece___::Run_::_1_::dtor$3 @ 0x1800C4060 (_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_87656db770c78dcc8695638af9b6e_ea_1800C4060.c)
 *     _details::ObjectArrayAdapterImpl_IWindowOccludedChangeListener_Microsoft::WRL::ComPtr_IWindowOccludedChangeListener___::Iterator::Iterator_::_1_::dtor$0 @ 0x1800C4080 (_details--ObjectArrayAdapterImpl_IWindowOccludedChangeListener_Microsoft--WRL--ComPtr_IWindowOcc.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>::~ComPtr<IWindowOccludedChangeListener>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>::InternalRelease(a1);
}
