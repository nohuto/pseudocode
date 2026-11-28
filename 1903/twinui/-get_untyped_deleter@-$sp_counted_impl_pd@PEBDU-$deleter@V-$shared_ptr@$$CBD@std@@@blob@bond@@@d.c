/*
 * XREFs of ?get_untyped_deleter@?$sp_counted_impl_pd@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@detail@boost@@UEAAPEAXXZ @ 0x1800923A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bond::blob::deleter<std::shared_ptr<char const > > *__fastcall boost::detail::sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const>>>::get_untyped_deleter(
        boost::detail::sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const > > > *this)
{
  return &this->del;
}
