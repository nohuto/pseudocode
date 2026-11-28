/*
 * XREFs of wil::details::functor_wrapper_void__lambda_c23782c02d55fc153fabd7eee341a2cc___::Run @ 0x1802E3E60
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802DE7F0 (--4-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-$pai.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::functor_wrapper_void__lambda_c23782c02d55fc153fabd7eee341a2cc___::Run(__int64 a1)
{
  const std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> >> **v1; // rbx
  _RTL_SRWLOCK *p_Mylast; // rdi
  __int64 v3; // r8
  std::_Wrap_alloc<std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > > > *v4; // r9

  v1 = *(const std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> >> ***)(a1 + 8);
  p_Mylast = (_RTL_SRWLOCK *)&(*v1)[20]._Mylast;
  AcquireSRWLockShared(p_Mylast);
  std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::operator=(
    (std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> >> *)v1[1],
    *v1 + 23,
    v3,
    v4);
  if ( p_Mylast )
    ReleaseSRWLockShared(p_Mylast);
  return 0LL;
}
