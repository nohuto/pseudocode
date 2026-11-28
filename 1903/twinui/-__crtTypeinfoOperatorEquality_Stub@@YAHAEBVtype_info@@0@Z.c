/*
 * XREFs of ?__crtTypeinfoOperatorEquality_Stub@@YAHAEBVtype_info@@0@Z @ 0x1800AFEB0
 * Callers:
 *     ?_Get_deleter@?$_Ref_count_del@$$CBDVBufferDeleter@cloud_store@wil@@@std@@UEBAPEAXAEBVtype_info@@@Z @ 0x180296350 (-_Get_deleter@-$_Ref_count_del@$$CBDVBufferDeleter@cloud_store@wil@@@std@@UEBAPEAXAEBVtype_info@.c)
 *     ?get_deleter@?$sp_counted_impl_pd@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@detail@boost@@UEAAPEAXAEBVtype_info@@@Z @ 0x180298E10 (-get_deleter@-$sp_counted_impl_pd@PEBDU-$deleter@V-$shared_ptr@$$CBD@std@@@blob@bond@@@detail@bo.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall __crtTypeinfoOperatorEquality_Stub(const type_info *_Lhs, const type_info *_Rhs)
{
  return type_info::operator==(_Lhs, _Rhs);
}
