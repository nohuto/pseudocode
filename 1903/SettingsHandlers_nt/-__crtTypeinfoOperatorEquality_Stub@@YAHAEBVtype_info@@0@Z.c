/*
 * XREFs of ?__crtTypeinfoOperatorEquality_Stub@@YAHAEBVtype_info@@0@Z @ 0x18001D40C
 * Callers:
 *     ?_Get_deleter@?$_Ref_count_del@$$CBDVBufferDeleter@cloud_store@wil@@@std@@UEBAPEAXAEBVtype_info@@@Z @ 0x1800361B0 (-_Get_deleter@-$_Ref_count_del@$$CBDVBufferDeleter@cloud_store@wil@@@std@@UEBAPEAXAEBVtype_info@.c)
 *     ?get_deleter@?$sp_counted_impl_pd@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@detail@boost@@UEAAPEAXAEBVtype_info@@@Z @ 0x180036F80 (-get_deleter@-$sp_counted_impl_pd@PEBDU-$deleter@V-$shared_ptr@$$CBD@std@@@blob@bond@@@detail@bo.c)
 *     ?get_deleter@?$sp_counted_impl_pda@PEADV?$array_deleter@D@detail@sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@23@@detail@boost@@UEAAPEAXAEBVtype_info@@@Z @ 0x18013B290 (-get_deleter@-$sp_counted_impl_pda@PEADV-$array_deleter@D@detail@sfl@@V-$allocate_helper@V-$allo.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall __crtTypeinfoOperatorEquality_Stub(const struct type_info *a1, const struct type_info *a2)
{
  return type_info::operator==(a1, a2);
}
