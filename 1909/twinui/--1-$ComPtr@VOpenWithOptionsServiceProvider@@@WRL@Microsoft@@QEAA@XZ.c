/*
 * XREFs of ??1?$ComPtr@VOpenWithOptionsServiceProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x1801555C4
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_OpenWithOptionsServiceProvider_IServiceProvider_enum_IMMERSIVE_OPENWITH_FLAGS_&_Windows::System::ILauncherOptions___unsigned_short_const___&_unsigned_long_&__::_1_::dtor$1 @ 0x180152366 (_Microsoft--WRL--Details--MakeAndInitialize_OpenWithOptionsServiceProvider_IService_ea_180152366.c)
 *     _DragViewEventSource::_RequestDataForOperation_::_1_::dtor$4 @ 0x1801F2A88 (_DragViewEventSource--_RequestDataForOperation_--_1_--dtor$4.c)
 *     _DragViewEventSource::_RequestDataForOperation_::_1_::dtor$6 @ 0x1801F2AA0 (_DragViewEventSource--_RequestDataForOperation_--_1_--dtor$6.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindowNotificationService@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180085350 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindo.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<OpenWithOptionsServiceProvider>::~ComPtr<OpenWithOptionsServiceProvider>(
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
