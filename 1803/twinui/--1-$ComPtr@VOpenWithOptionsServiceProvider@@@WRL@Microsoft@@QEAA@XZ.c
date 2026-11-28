/*
 * XREFs of ??1?$ComPtr@VOpenWithOptionsServiceProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x18017C728
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_OpenWithOptionsServiceProvider_IServiceProvider_enum_IMMERSIVE_OPENWITH_FLAGS_&___ptr64_Windows::System::ILauncherOptions_____ptr64_unsigned_short_const_____ptr64_&___ptr64_unsigned_long_&___ptr64__::_1_::dtor$1 @ 0x1800D9F6D (_Microsoft--WRL--Details--MakeAndInitialize_OpenWithOptionsServiceProvider_IService_ea_1800D9F6D.c)
 *     _DragViewEventSource::_RequestDataForOperation_::_1_::dtor$4 @ 0x18017F06C (_DragViewEventSource--_RequestDataForOperation_--_1_--dtor$4.c)
 *     _DragViewEventSource::_RequestDataForOperation_::_1_::dtor$6 @ 0x18017F084 (_DragViewEventSource--_RequestDataForOperation_--_1_--dtor$6.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindowNotificationService@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802E28E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindo.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<OpenWithOptionsServiceProvider>::~ComPtr<OpenWithOptionsServiceProvider>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
