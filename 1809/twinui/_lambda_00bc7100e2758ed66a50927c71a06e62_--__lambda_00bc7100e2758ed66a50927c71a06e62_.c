/*
 * XREFs of _lambda_00bc7100e2758ed66a50927c71a06e62_::__lambda_00bc7100e2758ed66a50927c71a06e62_ @ 0x18030614C
 * Callers:
 *     _CFileOpenPickerUIInternal::OnCurrentLocationRequested_::_1_::dtor$4 @ 0x180307F86 (_CFileOpenPickerUIInternal--OnCurrentLocationRequested_--_1_--dtor$4.c)
 *     _CFileOpenPickerUIInternal::OnCurrentLocationRequested_::_1_::dtor$5 @ 0x180307F92 (_CFileOpenPickerUIInternal--OnCurrentLocationRequested_--_1_--dtor$5.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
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
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
