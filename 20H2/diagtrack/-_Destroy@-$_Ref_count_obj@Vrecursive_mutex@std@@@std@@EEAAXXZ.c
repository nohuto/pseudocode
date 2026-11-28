/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@Vrecursive_mutex@std@@@std@@EEAAXXZ @ 0x1801D02E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::_Ref_count_obj<std::recursive_mutex>::_Destroy(__int64 a1)
{
  _Mtx_destroy_in_situ((_Mtx_t)(a1 + 16));
}
