/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_677d3530ae33a13a96cd12e1a78ad683__&__1_long_::Invoke @ 0x18035AAF0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1800AD1A8 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x18035D0D8 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IAsyncCallback::___long__::DelegateInvokeHelper_IAsyncCallback__lambda_677d3530ae33a13a96cd12e1a78ad683_____1_long_::Invoke(
        __int64 <args_0>)
{
  signed int v1; // eax
  unsigned int v2; // ebx

  v1 = CProjectionManager::_DoProjectionTask(
         *(CProjectionManager **)(<args_0> + 16),
         *(PROJECTION_TASK_TYPE *)(<args_0> + 24),
         *(HWND__ **)(<args_0> + 32),
         *(HWND__ **)(<args_0> + 40),
         *(const wchar_t **)(<args_0> + 48),
         *(const wchar_t **)(<args_0> + 80));
  v2 = v1;
  if ( v1 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v1);
  return v2;
}
