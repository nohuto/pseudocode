/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIMiracastConnectionEventHandlerAdapter@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x180368330
 * Callers:
 *     ??$Make@U?$GitInvokeHelper@UIMiracastConnectionEventHandlerAdapter@@V?$GitPtrSupportsAgile@UIMiracastConnectionEventHandlerAdapter@@@Internal@Windows@@$0A@@Details@Internal@Windows@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$GitInvokeHelper@UIMiracastConnectionEventHandlerAdapter@@V?$GitPtrSupportsAgile@UIMiracastConnectionEventHandlerAdapter@@@Internal@Windows@@$0A@@Details@Internal@Windows@@@12@XZ @ 0x180367E3C (--$Make@U-$GitInvokeHelper@UIMiracastConnectionEventHandlerAdapter@@V-$GitPtrSupportsAgile@UIMir.c)
 *     ??$MakeAndInitialize@VMiracastConnectionEventHandlerAdapter@@UIMiracastConnectionEventHandlerAdapter@@AEAPEAUIMiracastConnectionEventHandler@@@Details@WRL@Microsoft@@YAJPEAPEAUIMiracastConnectionEventHandlerAdapter@@AEAPEAUIMiracastConnectionEventHandler@@@Z @ 0x180368110 (--$MakeAndInitialize@VMiracastConnectionEventHandlerAdapter@@UIMiracastConnectionEventHandlerAda.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180030E58 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0IMiracastConnectionEventHandler@@QEAA@XZ @ 0x18009CFB0 (--0IMiracastConnectionEventHandler@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_DWORD *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMiracastConnectionEventHandlerAdapter,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMiracastConnectionEventHandlerAdapter,Microsoft::WRL::FtmBase>(
        _DWORD *a1)
{
  IMiracastConnectionEventHandler::IMiracastConnectionEventHandler((IMiracastConnectionEventHandler *)a1);
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(a1 + 2));
  a1[11] = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMiracastConnectionEventHandlerAdapter,Microsoft::WRL::FtmBase>::`vftable'{for `IMiracastConnectionEventHandlerAdapter'};
  *((_QWORD *)a1 + 1) = &MiracastConnectionEventHandlerAdapter::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return a1;
}
