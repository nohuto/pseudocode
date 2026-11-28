/*
 * XREFs of _lambda_d152124dac106211dc9ff3d7543c117b_::__lambda_d152124dac106211dc9ff3d7543c117b_ @ 0x180474448
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d152124dac106211dc9ff3d7543c117b___::_scalar_deleting_destructor_ @ 0x1804748C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d152124dac106211dc9ff3d7543c117b___--_scala.c)
 *     ExecuteItemCommandAsync @ 0x180477564 (ExecuteItemCommandAsync.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_d152124dac106211dc9ff3d7543c117b_::__lambda_d152124dac106211dc9ff3d7543c117b_(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = a1[4];
  if ( v2 )
  {
    a1[4] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = a1[3];
  if ( v3 )
  {
    a1[3] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(a1);
}
