/*
 * XREFs of ?dispose@?$sp_counted_impl_pd@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@detail@boost@@UEAAXXZ @ 0x1802A2C80
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall boost::detail::sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const>>>::dispose(
        boost::detail::sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const > > > *this)
{
  std::_Ref_count_base *Rep; // rax

  Rep = this->del.p._Rep;
  this->del.p._Rep = 0LL;
  this->del.p._Ptr = 0LL;
  if ( Rep )
    std::_Ref_count_base::_Decref(Rep);
}
