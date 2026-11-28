/*
 * XREFs of ??4?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$T@Z @ 0x180059430
 * Callers:
 *     wistd::function_long___cdecl(unsigned_long)_::operator___lambda_16795923e1c3fbecdcfd7c0d5b8ca95d__void_ @ 0x18005931C (wistd--function_long___cdecl(unsigned_long)_--operator___lambda_16795923e1c3fbecdcfd7c0d5b8ca95d.c)
 *     wistd::function_long___cdecl(unsigned_long)_::operator___lambda_6d8ca5dc633804b6ac720caad6913ceb__void_ @ 0x180059378 (wistd--function_long___cdecl(unsigned_long)_--operator___lambda_6d8ca5dc633804b6ac720caad6913ceb.c)
 *     wistd::function_long___cdecl(unsigned_long)_::operator___lambda_e103125ab52a0826335c5aab0b7295fb__void_ @ 0x1800593D4 (wistd--function_long___cdecl(unsigned_long)_--operator___lambda_e103125ab52a0826335c5aab0b7295fb.c)
 *     wil::details::ScopeExitFn__lambda_3c6b3245d56e94aa13f25a05674a2632___::_ScopeExitFn__lambda_3c6b3245d56e94aa13f25a05674a2632___ @ 0x180198604 (wil--details--ScopeExitFn__lambda_3c6b3245d56e94aa13f25a05674a2632___--_ScopeExitFn__lambda_3c6b.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180199304 (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     wistd::function_long___cdecl(unsigned_long)_::operator___lambda_7be14c11eefe653a8be471809619301b__void_ @ 0x1801FBCF4 (wistd--function_long___cdecl(unsigned_long)_--operator___lambda_7be14c11eefe653a8be471809619301b.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

wistd::function<long __cdecl(unsigned long)> *__fastcall wistd::function<long (unsigned long)>::operator=(
        wistd::function<long __cdecl(unsigned long)> *this)
{
  wistd::__function::__base<long __cdecl(unsigned long)> *f; // rcx

  f = this->__f_;
  this->__f_ = 0LL;
  if ( f )
    f->destroy(f);
  return this;
}
