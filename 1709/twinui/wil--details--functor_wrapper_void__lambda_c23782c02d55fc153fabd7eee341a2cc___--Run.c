/*
 * XREFs of wil::details::functor_wrapper_void__lambda_c23782c02d55fc153fabd7eee341a2cc___::Run @ 0x18031C290
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803174C8 (--4-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-$pai.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::functor_wrapper_void__lambda_c23782c02d55fc153fabd7eee341a2cc___::Run(__int64 a1)
{
  std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> >> **v1; // rbx
  _RTL_SRWLOCK *p_Myend; // rdi
  __int64 v3; // r8
  std::_Wrap_alloc<std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > > > *v4; // r9

  v1 = *(std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> >> ***)(a1 + 8);
  p_Myend = (_RTL_SRWLOCK *)&(*v1)[19]._Myend;
  AcquireSRWLockShared(p_Myend);
  std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::operator=(
    v1[1],
    (std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> >> *)((char *)*v1 + 536),
    v3,
    v4);
  if ( p_Myend )
    ReleaseSRWLockShared(p_Myend);
  return 0LL;
}
