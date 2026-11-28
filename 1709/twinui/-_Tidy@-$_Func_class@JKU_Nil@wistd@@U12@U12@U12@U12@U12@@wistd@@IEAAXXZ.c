/*
 * XREFs of ?_Tidy@?$_Func_class@JKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ @ 0x180020D40
 * Callers:
 *     wistd::function_long___cdecl(unsigned_long)_::operator___lambda_d300e846e7c8c1760543b5a30f1e2d9d___ @ 0x180020AD8 (wistd--function_long___cdecl(unsigned_long)_--operator___lambda_d300e846e7c8c1760543b5a30f1e2d9d.c)
 *     wistd::function_long___cdecl(unsigned_long)_::operator___lambda_6d8ca5dc633804b6ac720caad6913ceb___ @ 0x180020B30 (wistd--function_long___cdecl(unsigned_long)_--operator___lambda_6d8ca5dc633804b6ac720caad6913ceb.c)
 *     wistd::function_long___cdecl(unsigned_long)_::operator___lambda_e103125ab52a0826335c5aab0b7295fb___ @ 0x180020B88 (wistd--function_long___cdecl(unsigned_long)_--operator___lambda_e103125ab52a0826335c5aab0b7295fb.c)
 *     wistd::function_long___cdecl(unsigned_long)_::operator___lambda_a66d34876662de083876074d1f18a150___ @ 0x180020BE0 (wistd--function_long___cdecl(unsigned_long)_--operator___lambda_a66d34876662de083876074d1f18a150.c)
 *     wistd::function_long___cdecl(unsigned_long)_::operator___lambda_bbb53bd3a3970c2270bc0c8e775c530b___ @ 0x180020C38 (wistd--function_long___cdecl(unsigned_long)_--operator___lambda_bbb53bd3a3970c2270bc0c8e775c530b.c)
 *     wistd::function_long___cdecl(unsigned_long)_::operator___lambda_3803b137a98e853d51e138d29b83a3a8___ @ 0x180020C90 (wistd--function_long___cdecl(unsigned_long)_--operator___lambda_3803b137a98e853d51e138d29b83a3a8.c)
 *     wistd::function_long___cdecl(unsigned_long)_::operator___lambda_25b1f1d8f440e7dcc4a4f15c551c995c___ @ 0x180020CE8 (wistd--function_long___cdecl(unsigned_long)_--operator___lambda_25b1f1d8f440e7dcc4a4f15c551c995c.c)
 *     wil::details::ScopeExitFn__lambda_3c6b3245d56e94aa13f25a05674a2632___::_ScopeExitFn__lambda_3c6b3245d56e94aa13f25a05674a2632___ @ 0x1801E1684 (wil--details--ScopeExitFn__lambda_3c6b3245d56e94aa13f25a05674a2632___--_ScopeExitFn__lambda_3c6b.c)
 *     ??1?$function@$$A6AJK@Z@wistd@@QEAA@XZ @ 0x1801E17A4 (--1-$function@$$A6AJK@Z@wistd@@QEAA@XZ.c)
 *     ??1SmartCookie@@QEAA@XZ @ 0x1801E1BD0 (--1SmartCookie@@QEAA@XZ.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x1801E356C (-Unregister@SmartCookie@@QEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
        wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *this,
        _BOOL8 a2)
{
  wistd::_Func_base<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *Impl; // rcx

  Impl = this->_Impl;
  if ( Impl )
  {
    LOBYTE(a2) = Impl != (wistd::_Func_base<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)this;
    Impl->_Delete_this(Impl, a2);
    this->_Impl = 0LL;
  }
}
