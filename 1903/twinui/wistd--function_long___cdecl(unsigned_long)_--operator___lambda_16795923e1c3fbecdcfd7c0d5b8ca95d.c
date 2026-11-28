/*
 * XREFs of wistd::function_long___cdecl(unsigned_long)_::operator___lambda_16795923e1c3fbecdcfd7c0d5b8ca95d__void_ @ 0x18005931C
 * Callers:
 *     ??$Register@UIRudeWindowManager@@P81@EAAJPEAUIRudeWindowManagerEvents@@PEAK@ZP81@EAAJK@ZPEAVFullscreenEventListener@@@SmartCookie@@QEAAJPEAUIRudeWindowManager@@P81@EAAJPEAUIRudeWindowManagerEvents@@PEAK@ZP81@EAAJK@ZPEAVFullscreenEventListener@@@Z @ 0x1800589F4 (--$Register@UIRudeWindowManager@@P81@EAAJPEAUIRudeWindowManagerEvents@@PEAK@ZP81@EAAJK@ZPEAVFull.c)
 *     ??$Register@UIFullScreenPositionerNotificationService@@P81@EAAJPEAUIFullScreenPositionerNotification@@PEAK@ZP81@EAAJK@ZPEAVFullscreenEventListener@@@SmartCookie@@QEAAJPEAUIFullScreenPositionerNotificationService@@P81@EAAJPEAUIFullScreenPositionerNotification@@PEAK@ZP81@EAAJK@ZPEAVFullscreenEventListener@@@Z @ 0x180058AA4 (--$Register@UIFullScreenPositionerNotificationService@@P81@EAAJPEAUIFullScreenPositionerNotifica.c)
 *     ??$Register@UIRudeWindowManager@@P81@EAAJPEAUIRudeWindowManagerEvents@@PEAK@ZP81@EAAJK@ZPEAVQuietHoursService@@@SmartCookie@@QEAAJPEAUIRudeWindowManager@@P81@EAAJPEAUIRudeWindowManagerEvents@@PEAK@ZP81@EAAJK@ZPEAVQuietHoursService@@@Z @ 0x18005902C (--$Register@UIRudeWindowManager@@P81@EAAJPEAUIRudeWindowManagerEvents@@PEAK@ZP81@EAAJK@ZPEAVQuie.c)
 *     ??$Register@UIImmersiveWindowMessageService@@P81@EAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@ZP81@EAAJK@ZHPEAVCSharePickerExperienceManager@@@SmartCookie@@QEAAJPEAUIImmersiveWindowMessageService@@P81@EAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@ZP81@EAAJK@ZHPEAVCSharePickerExperienceManager@@@Z @ 0x180212CD4 (--$Register@UIImmersiveWindowMessageService@@P81@EAAJIPEAUIImmersiveWindowMessageNotification@@P.c)
 * Callees:
 *     ??4?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$T@Z @ 0x180059430 (--4-$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$T@Z.c)
 */

wistd::function<long __cdecl(unsigned long)> *__fastcall wistd::function_long___cdecl_unsigned_long__::operator___lambda_16795923e1c3fbecdcfd7c0d5b8ca95d__void_(
        wistd::function<long __cdecl(unsigned long)> *__f,
        SmartCookie::Register::__l2::<lambda_16795923e1c3fbecdcfd7c0d5b8ca95d> *a2)
{
  wistd::function<long __cdecl(unsigned long)> *result; // rax

  wistd::function<long (unsigned long)>::operator=(__f, (__int16)a2);
  __f->__buf_.__align = (unsigned __int64)wistd::__function::__func__lambda_16795923e1c3fbecdcfd7c0d5b8ca95d__long___cdecl_unsigned_long__::_vftable_;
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
