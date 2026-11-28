/*
 * XREFs of wistd::__function::__func__lambda_ab0f71047aa8a78d511ade2454807f13__long___cdecl(unsigned_long)_::__func__lambda_ab0f71047aa8a78d511ade2454807f13__long___cdecl(unsigned_long)_ @ 0x1800725E8
 * Callers:
 *     ??$Register@UIMyPeopleSettingsBroker@@P81@EAAJPEAUIMyPeopleSettingsListener@@PEAK@ZP81@EAAJK@ZPEAVTaskbarSettingsSingleton@Taskbar@SystemSettings@@@SmartCookie@@QEAAJPEAUIMyPeopleSettingsBroker@@P81@EAAJPEAUIMyPeopleSettingsListener@@PEAK@ZP81@EAAJK@ZPEAVTaskbarSettingsSingleton@Taskbar@SystemSettings@@@Z @ 0x1800724B4 (--$Register@UIMyPeopleSettingsBroker@@P81@EAAJPEAUIMyPeopleSettingsListener@@PEAK@ZP81@EAAJK@ZPE.c)
 *     wistd::__function::__func__lambda_ab0f71047aa8a78d511ade2454807f13__long___cdecl(unsigned_long)_::__move @ 0x180072BC0 (wistd--__function--__func__lambda_ab0f71047aa8a78d511ade2454807f13__long___cdecl(un_ea_180072BC0.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wistd::__function::__func__lambda_ab0f71047aa8a78d511ade2454807f13__long___cdecl_unsigned_long__::__func__lambda_ab0f71047aa8a78d511ade2454807f13__long___cdecl_unsigned_long__(
        _QWORD *a1,
        _QWORD *a2)
{
  *a1 = off_180249960;
  a1[1] = 0LL;
  if ( a1 + 1 != a2 )
  {
    a1[1] = *a2;
    *a2 = 0LL;
  }
  a1[2] = a2[1];
  return a1;
}
