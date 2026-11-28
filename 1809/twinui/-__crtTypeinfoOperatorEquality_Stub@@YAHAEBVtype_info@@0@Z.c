/*
 * XREFs of ?__crtTypeinfoOperatorEquality_Stub@@YAHAEBVtype_info@@0@Z @ 0x18009E380
 * Callers:
 *     ?_Get_deleter@?$_Ref_count_del@$$CBDVBufferDeleter@cloud_store@wil@@@std@@UEBAPEAXAEBVtype_info@@@Z @ 0x1802794B0 (-_Get_deleter@-$_Ref_count_del@$$CBDVBufferDeleter@cloud_store@wil@@@std@@UEBAPEAXAEBVtype_info@.c)
 *     ?get_deleter@?$sp_counted_impl_pd@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@detail@boost@@UEAAPEAXAEBVtype_info@@@Z @ 0x18027C010 (-get_deleter@-$sp_counted_impl_pd@PEBDU-$deleter@V-$shared_ptr@$$CBD@std@@@blob@bond@@@detail@bo.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall __crtTypeinfoOperatorEquality_Stub(const struct type_info *a1, const struct type_info *a2)
{
  return type_info::operator==(a1, a2);
}
