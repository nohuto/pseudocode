/*
 * XREFs of wistd::function_long___cdecl(unsigned_long)_::operator___lambda_e103125ab52a0826335c5aab0b7295fb__void_ @ 0x1800593D4
 * Callers:
 *     ??$Register@UIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@SmartCookie@@QEAAJPEAUIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@Z @ 0x180058CC0 (--$Register@UIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotifica.c)
 *     ??$Register@UIGameFocusNotificationService@@P81@EAAJPEAUIGameFocusEvents@@PEAK@ZP81@EAAJK@ZPEAVQuietHoursService@@@SmartCookie@@QEAAJPEAUIGameFocusNotificationService@@P81@EAAJPEAUIGameFocusEvents@@PEAK@ZP81@EAAJK@ZPEAVQuietHoursService@@@Z @ 0x180058EC0 (--$Register@UIGameFocusNotificationService@@P81@EAAJPEAUIGameFocusEvents@@PEAK@ZP81@EAAJK@ZPEAVQ.c)
 *     ??$Register@UIVirtualDesktopNotificationService@@P81@EAAJPEAUIVirtualDesktopNotification@@PEAK@ZP81@EAAJK@ZPEAVCGlobalRudeWindowManager@@@SmartCookie@@QEAAJPEAUIVirtualDesktopNotificationService@@P81@EAAJPEAUIVirtualDesktopNotification@@PEAK@ZP81@EAAJK@ZPEAVCGlobalRudeWindowManager@@@Z @ 0x1800591AC (--$Register@UIVirtualDesktopNotificationService@@P81@EAAJPEAUIVirtualDesktopNotification@@PEAK@Z.c)
 * Callees:
 *     ??4?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$T@Z @ 0x180059430 (--4-$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$T@Z.c)
 */

wistd::function<long __cdecl(unsigned long)> *__fastcall wistd::function_long___cdecl_unsigned_long__::operator___lambda_e103125ab52a0826335c5aab0b7295fb__void_(
        wistd::function<long __cdecl(unsigned long)> *__f,
        SmartCookie::Register::__l2::<lambda_e103125ab52a0826335c5aab0b7295fb> *a2)
{
  wistd::function<long __cdecl(unsigned long)> *result; // rax

  wistd::function<long (unsigned long)>::operator=(__f, (__int16)a2);
  __f->__buf_.__align = (unsigned __int64)wistd::__function::__func__lambda_e103125ab52a0826335c5aab0b7295fb__long___cdecl_unsigned_long__::_vftable_;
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
