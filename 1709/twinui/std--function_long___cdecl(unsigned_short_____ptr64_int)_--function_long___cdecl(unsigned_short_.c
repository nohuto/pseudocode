/*
 * XREFs of std::function_long___cdecl(unsigned_short_____ptr64_int)_::function_long___cdecl(unsigned_short_____ptr64_int)___lambda_9f5a94e35cb42e5e20932e6ab470d501__&___ptr64_ @ 0x1800F6A74
 * Callers:
 *     ?GetGameRelatedFromGcsData@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x1800F6B08 (-GetGameRelatedFromGcsData@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800EF304 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800EF410 (-_Xbad_alloc@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::function_long___cdecl_unsigned_short_____ptr64_int__::function_long___cdecl_unsigned_short_____ptr64_int____lambda_9f5a94e35cb42e5e20932e6ab470d501______ptr64_(
        GetGameRelatedFromGcsData::__l2::<lambda_9f5a94e35cb42e5e20932e6ab470d501> *_Func,
        _OWORD *a2)
{
  char *v4; // rax

  _Func[1].exeFlags = 0LL;
  v4 = (char *)operator new(0x20uLL);
  if ( !v4 )
    std::_Xbad_alloc();
  *(_QWORD *)v4 = std::_Func_impl_std::_Callable_obj__lambda_9f5a94e35cb42e5e20932e6ab470d501__0__std::allocator_std::_Func_class_long_unsigned_short_____ptr64_int_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_unsigned_short_____ptr64_int_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_vftable_;
  *(_OWORD *)(v4 + 8) = *a2;
  _Func[1].exeFlags = (unsigned __int16 *)v4;
}
