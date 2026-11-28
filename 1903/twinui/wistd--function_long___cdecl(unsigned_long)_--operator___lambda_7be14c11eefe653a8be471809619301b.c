/*
 * XREFs of wistd::function_long___cdecl(unsigned_long)_::operator___lambda_7be14c11eefe653a8be471809619301b__void_ @ 0x1801FBCF4
 * Callers:
 *     ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@Z @ 0x1801FBE30 (--$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener_ea_1801FBE30.c)
 *     ??$Register@UIImmersiveApplicationNotificationService@@P81@EAAJPEAUIImmersiveApplicationNotification@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@SmartCookie@@QEAAJPEAUIImmersiveApplicationNotificationService@@P81@EAAJPEAUIImmersiveApplicationNotification@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@Z @ 0x1801FBF24 (--$Register@UIImmersiveApplicationNotificationService@@P81@EAAJPEAUIImmersiveApplicationNotifica.c)
 * Callees:
 *     ??4?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$T@Z @ 0x180059430 (--4-$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$T@Z.c)
 */

wistd::function<long __cdecl(unsigned long)> *__fastcall wistd::function_long___cdecl_unsigned_long__::operator___lambda_7be14c11eefe653a8be471809619301b__void_(
        wistd::function<long __cdecl(unsigned long)> *__f,
        SmartCookie::Register::__l2::<lambda_7be14c11eefe653a8be471809619301b> *a2)
{
  wistd::function<long __cdecl(unsigned long)> *result; // rax

  wistd::function<long (unsigned long)>::operator=(__f);
  __f->__buf_.__align = (unsigned __int64)wistd::__function::__func__lambda_025dfa03f94d10cf00e6bb9721caca2d__long___cdecl_unsigned_long__::_vftable_;
  *(_QWORD *)&__f->__buf_.__data[8] = 0LL;
  if ( &__f->__buf_.__data[8] != (unsigned __int8 *)a2 )
  {
    *(_QWORD *)&__f->__buf_.__data[8] = a2->refHolder.ptr_;
    a2->refHolder.ptr_ = 0LL;
  }
  *(_QWORD *)&__f->__buf_.__data[16] = a2->unregisterMethod;
  result = __f;
  __f->__f_ = (wistd::__function::__base<long __cdecl(unsigned long)> *)&__f->__buf_;
  return result;
}
