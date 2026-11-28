/*
 * XREFs of wistd::__function::__func__lambda_b3a4d08071334b0193bb2f60860ca059__void___cdecl(unsigned_long_const_&)_::operator() @ 0x180008F50
 * Callers:
 *     <none>
 * Callees:
 *     CreationThreadDispatcher::RunAsync__lambda_47e0a4637c685b9a2b9e1afe66a1c66d___ @ 0x180008F98 (CreationThreadDispatcher--RunAsync__lambda_47e0a4637c685b9a2b9e1afe66a1c66d___.c)
 */

void __fastcall wistd::__function::__func__lambda_b3a4d08071334b0193bb2f60860ca059__void___cdecl_unsigned_long_const____::operator()(
        const unsigned int *<__arg_0>,
        _DWORD *a2)
{
  __int64 v3; // rcx
  bool v4; // dl
  CEdgeUiManager::_SubscribeToWNF::__l2::<lambda_b3a4d08071334b0193bb2f60860ca059>::()::__l2::<lambda_47e0a4637c685b9a2b9e1afe66a1c66d> *v5; // rcx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  bool v7; // [rsp+28h] [rbp-10h]

  v3 = *((_QWORD *)<__arg_0> + 1);
  v4 = *a2 != 0;
  v6 = v3;
  if ( v3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 188));
    v3 = *((_QWORD *)<__arg_0> + 1);
  }
  v5 = *(CEdgeUiManager::_SubscribeToWNF::__l2::<lambda_b3a4d08071334b0193bb2f60860ca059>::()::__l2::<lambda_47e0a4637c685b9a2b9e1afe66a1c66d> **)(v3 + 616);
  v7 = v4;
  CreationThreadDispatcher::RunAsync__lambda_47e0a4637c685b9a2b9e1afe66a1c66d___(v5, (unsigned int)&v6);
}
