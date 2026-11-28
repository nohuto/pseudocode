/*
 * XREFs of ?InternalRelease@?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DFF0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_87656db770c78dcc8695638af9b6eece___::Run @ 0x180046250 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_87656db770c78dcc8695638af9b6eece___--Run.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x18005E0E0 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V-$ComPtr@UI.c)
 *     ??1?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@QEAA@XZ @ 0x18017AED0 (--1-$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1Iterator@?$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@@details@@QEAA@XZ @ 0x18017B194 (--1Iterator@-$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V-$ComPtr@UIWindowOccludedC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>::InternalRelease(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( !v2 )
    return 0LL;
  *a1 = 0LL;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
}
