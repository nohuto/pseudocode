/*
 * XREFs of ??$sp_deleter_construct@$$CBD$$CBD@detail@boost@@YAXPEAV?$shared_ptr@$$CBD@1@PEBD@Z @ 0x18026FD10
 * Callers:
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x18027A920 (-buffer_to_blob@cloud_store@wil@@CA-AVblob@bond@@AEBV-$com_ptr_t@UIBuffer@Streams@Storage@Window.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall boost::detail::sp_deleter_construct<char const,char const>(__int64 a1, __int64 a2)
{
  return boost::detail::sp_enable_shared_from_this(a1, a2, a2);
}
