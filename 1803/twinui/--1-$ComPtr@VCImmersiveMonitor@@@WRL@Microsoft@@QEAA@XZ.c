/*
 * XREFs of ??1?$ComPtr@VCImmersiveMonitor@@@WRL@Microsoft@@QEAA@XZ @ 0x18024D93C
 * Callers:
 *     _CImmersiveMonitorManager::_ReconcileMonitor_::_1_::dtor$1 @ 0x1800757EA (_CImmersiveMonitorManager--_ReconcileMonitor_--_1_--dtor$1.c)
 *     _Microsoft::WRL::Details::Make_CImmersiveMonitor_ImmersiveMonitorInfo_____ptr64_&___ptr64_unsigned_long_&___ptr64_CCoSimpleArray_PENDING_DISPLAY_CHANGE_NOTIFICATION_4294967294_CSimpleArrayStandardCompareHelper_PENDING_DISPLAY_CHANGE_NOTIFICATION________ptr64__::_1_::dtor$0 @ 0x18024CBB7 (_Microsoft--WRL--Details--Make_CImmersiveMonitor_ImmersiveMonitorInfo_____ptr64_-___ptr64_unsign.c)
 *     _Microsoft::WRL::Details::Make_CImmersiveProxyMonitor_ProxyMonitorInfo_____ptr64_&___ptr64_unsigned_long_&___ptr64_CCoSimpleArray_PENDING_DISPLAY_CHANGE_NOTIFICATION_4294967294_CSimpleArrayStandardCompareHelper_PENDING_DISPLAY_CHANGE_NOTIFICATION________ptr64__::_1_::dtor$0 @ 0x18024CCB7 (_Microsoft--WRL--Details--Make_CImmersiveProxyMonitor_ProxyMonitorInfo_____ptr64_-___ptr64_unsig.c)
 *     _CImmersiveMonitorManager::PublishServices_::_1_::dtor$2 @ 0x18024FB55 (_CImmersiveMonitorManager--PublishServices_--_1_--dtor$2.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002C490 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtm_ea_18002C490.c)
 */

int __fastcall Microsoft::WRL::ComPtr<CImmersiveMonitor>::~ComPtr<CImmersiveMonitor>(__int64 *a1, volatile int *a2)
{
  __int64 v2; // rax

  v2 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    LODWORD(v2) = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Release(
                    v2,
                    a2);
  }
  return v2;
}
