/*
 * XREFs of _lambda_83251008cfde557bba5b7b7d9f1c9be0_::__lambda_83251008cfde557bba5b7b7d9f1c9be0_ @ 0x1801D2C3C
 * Callers:
 *     _DragViewEventSource::_RequestDataForOperation_::_1_::dtor$5 @ 0x1801D5006 (_DragViewEventSource--_RequestDataForOperation_--_1_--dtor$5.c)
 *     _DragViewEventSource::_RequestDataForOperation_::_1_::dtor$7 @ 0x1801D501E (_DragViewEventSource--_RequestDataForOperation_--_1_--dtor$7.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindowNotificationService@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180094F80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindo.c)
 */

__int64 __fastcall lambda_83251008cfde557bba5b7b7d9f1c9be0_::__lambda_83251008cfde557bba5b7b7d9f1c9be0_(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::Release(
             result,
             a2);
  }
  return result;
}
