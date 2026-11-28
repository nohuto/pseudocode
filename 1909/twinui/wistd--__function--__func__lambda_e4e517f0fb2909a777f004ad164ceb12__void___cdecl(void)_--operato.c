/*
 * XREFs of wistd::__function::__func__lambda_e4e517f0fb2909a777f004ad164ceb12__void___cdecl(void)_::operator() @ 0x1802C8280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wistd::__function::__func__lambda_e4e517f0fb2909a777f004ad164ceb12__void___cdecl_void__::operator()(
        __int64 a1)
{
  void *v1; // rcx

  v1 = (void *)(*(_QWORD *)(a1 + 8) + 56LL);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v1, 0xFFFFFFFF) == 1 )
    WakeByAddressSingle(v1);
}
