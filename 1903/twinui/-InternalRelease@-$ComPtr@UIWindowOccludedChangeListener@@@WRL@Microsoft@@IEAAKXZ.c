/*
 * XREFs of ?InternalRelease@?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@IEAAKXZ @ 0x1800183D0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_87656db770c78dcc8695638af9b6eece___::Run @ 0x180016FC0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_87656db770c78dcc8695638af9b6eece___--Run.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x180018490 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V-$ComPtr@UI.c)
 *     ??1?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@QEAA@XZ @ 0x18017C1D0 (--1-$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1Iterator@?$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@@details@@QEAA@XZ @ 0x18017C464 (--1Iterator@-$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V-$ComPtr@UIWindowOccludedC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>::InternalRelease(
        Microsoft::WRL::ComPtr<IWindowOccludedChangeListener> *this)
{
  IWindowOccludedChangeListener *ptr; // rcx

  ptr = this->ptr_;
  if ( !ptr )
    return 0LL;
  this->ptr_ = 0LL;
  return ((__int64 (__fastcall *)(IWindowOccludedChangeListener *))ptr->Release)(ptr);
}
