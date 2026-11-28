/*
 * XREFs of std::function_long___cdecl(unsigned_short___int)_::function_long___cdecl(unsigned_short___int)___lambda_1bc44c6816a57fbfaa4aff198956e489__&_ @ 0x18018B2DC
 * Callers:
 *     ?GetGameRelatedFromGcsData@AutoGameProfile@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x18018B9D0 (-GetGameRelatedFromGcsData@AutoGameProfile@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::function_long___cdecl_unsigned_short___int__::function_long___cdecl_unsigned_short___int____lambda_1bc44c6816a57fbfaa4aff198956e489____(
        AutoGameProfile::GetGameRelatedFromGcsData::__l2::<lambda_1bc44c6816a57fbfaa4aff198956e489> *_Func,
        _OWORD *a2)
{
  char *v4; // rax

  _Func[1].exeFlags = 0LL;
  v4 = (char *)operator new(0x20uLL);
  if ( !v4 )
    std::_Xbad_alloc();
  *(_QWORD *)v4 = std::_Func_impl_std::_Callable_obj__lambda_1bc44c6816a57fbfaa4aff198956e489__0__std::allocator_std::_Func_class_long_unsigned_short___int_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_unsigned_short___int_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_vftable_;
  *(_OWORD *)(v4 + 8) = *a2;
  _Func[1].exeFlags = (unsigned __int16 *)v4;
}
