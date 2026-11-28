/*
 * XREFs of _lambda_c626059207f16d0fc672afa18deea4fb_::__lambda_c626059207f16d0fc672afa18deea4fb_ @ 0x1801F08A8
 * Callers:
 *     _DragViewEventSource::_RequestDataForOperation_::_1_::dtor$5 @ 0x1801F2A94 (_DragViewEventSource--_RequestDataForOperation_--_1_--dtor$5.c)
 *     _DragViewEventSource::_RequestDataForOperation_::_1_::dtor$7 @ 0x1801F2AAC (_DragViewEventSource--_RequestDataForOperation_--_1_--dtor$7.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindowNotificationService@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180085350 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindo.c)
 */

__int64 __fastcall lambda_c626059207f16d0fc672afa18deea4fb_::__lambda_c626059207f16d0fc672afa18deea4fb_(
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
