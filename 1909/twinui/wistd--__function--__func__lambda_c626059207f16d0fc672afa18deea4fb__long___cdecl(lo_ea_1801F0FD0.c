/*
 * XREFs of wistd::__function::__func__lambda_c626059207f16d0fc672afa18deea4fb__long___cdecl(long_IInspectable__)_::_scalar_deleting_destructor_ @ 0x1801F0FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindowNotificationService@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180085350 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindo.c)
 */

_QWORD *__fastcall wistd::__function::__func__lambda_c626059207f16d0fc672afa18deea4fb__long___cdecl_long_IInspectable____::_scalar_deleting_destructor_(
        _QWORD *a1,
        volatile int *a2)
{
  char v3; // di
  __int64 v4; // rcx

  v3 = (char)a2;
  v4 = a1[1];
  if ( v4 )
  {
    a1[1] = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::Release(
      v4,
      a2);
  }
  *a1 = &wistd::__function::__base<long (long,IInspectable *)>::`vftable';
  if ( (v3 & 1) != 0 )
    operator delete(a1);
  return a1;
}
