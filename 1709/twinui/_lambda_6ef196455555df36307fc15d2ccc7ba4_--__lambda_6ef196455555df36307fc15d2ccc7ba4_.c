/*
 * XREFs of _lambda_6ef196455555df36307fc15d2ccc7ba4_::__lambda_6ef196455555df36307fc15d2ccc7ba4_ @ 0x18015FDB4
 * Callers:
 *     _CShellExperienceDispatcher::_NotifyListener_::_1_::dtor$6 @ 0x180111258 (_CShellExperienceDispatcher--_NotifyListener_--_1_--dtor$6.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_6ef196455555df36307fc15d2ccc7ba4_::__lambda_6ef196455555df36307fc15d2ccc7ba4_(__int64 a1)
{
  __int64 v2; // rcx

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)(a1 + 16));
  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)a1);
}
