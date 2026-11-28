/*
 * XREFs of wil::details::functor_wrapper_void__lambda_c23782c02d55fc153fabd7eee341a2cc___::Run @ 0x18025DA10
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802580F8 (--4-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-$pai.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::details::functor_wrapper_void__lambda_c23782c02d55fc153fabd7eee341a2cc___::Run(__int64 a1)
{
  __int64 *v1; // rbx
  RTL_SRWLOCK *v2; // rdi

  v1 = *(__int64 **)(a1 + 8);
  v2 = (RTL_SRWLOCK *)(*v1 + 464);
  AcquireSRWLockShared(v2);
  std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::operator=(
    v1[1],
    (__int64 *)(*v1 + 528));
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return 0LL;
}
