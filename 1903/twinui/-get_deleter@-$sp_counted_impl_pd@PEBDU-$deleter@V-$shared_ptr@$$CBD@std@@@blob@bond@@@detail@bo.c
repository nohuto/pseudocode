/*
 * XREFs of ?get_deleter@?$sp_counted_impl_pd@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@detail@boost@@UEAAPEAXAEBVtype_info@@@Z @ 0x180298E10
 * Callers:
 *     <none>
 * Callees:
 *     ?__crtTypeinfoOperatorEquality_Stub@@YAHAEBVtype_info@@0@Z @ 0x1800AFEB0 (-__crtTypeinfoOperatorEquality_Stub@@YAHAEBVtype_info@@0@Z.c)
 */

unsigned __int64 __fastcall boost::detail::sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const>>>::get_deleter(
        boost::detail::sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const > > > *this,
        const type_info *ti)
{
  return (unsigned __int64)&this->del & -(__int64)(__crtTypeinfoOperatorEquality_Stub(
                                                     ti,
                                                     &bond::blob::deleter<std::shared_ptr<char const>> `RTTI Type Descriptor') != 0);
}
