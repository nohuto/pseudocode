/*
 * XREFs of _lambda_00bc7100e2758ed66a50927c71a06e62_::__lambda_00bc7100e2758ed66a50927c71a06e62_ @ 0x18029EA6C
 * Callers:
 *     _STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_00bc7100e2758ed66a50927c71a06e62____::_1_::dtor$0 @ 0x18029D7FB (_STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--ICurrentLocationReques.c)
 *     _CFileOpenPickerUIInternal::OnCurrentLocationRequested_::_1_::dtor$4 @ 0x1802A07D6 (_CFileOpenPickerUIInternal--OnCurrentLocationRequested_--_1_--dtor$4.c)
 *     _CFileOpenPickerUIInternal::OnCurrentLocationRequested_::_1_::dtor$5 @ 0x1802A07E2 (_CFileOpenPickerUIInternal--OnCurrentLocationRequested_--_1_--dtor$5.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_00bc7100e2758ed66a50927c71a06e62_::__lambda_00bc7100e2758ed66a50927c71a06e62_(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = a1[3];
  if ( v2 )
  {
    a1[3] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1);
}
