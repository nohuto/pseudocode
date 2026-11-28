/*
 * XREFs of ?_ForceReconcileMonitors@CProjectionManager@@AEAAXXZ @ 0x18032EFF8
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x18032D64C (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ @ 0x18032F6B8 (-_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ.c)
 */

void __fastcall CProjectionManager::_ForceReconcileMonitors(CProjectionManager *this)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v2);
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 34))(
         *((_QWORD *)this + 34),
         &GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c,
         &v2) >= 0
    && (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 24LL))(v2, 35LL) >= 0 )
  {
    CProjectionManager::_OnMonitorLayoutChange(this);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v2);
}
