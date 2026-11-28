/*
 * XREFs of ?Uninitialize@MenuSection@@QEAAJUEventRegistrationToken@@@Z @ 0x18027798C
 * Callers:
 *     ?RemoveMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z @ 0x180275D04 (-RemoveMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180044030 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?clear@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ @ 0x1802698CC (-clear@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ.c)
 */

__int64 __fastcall MenuSection::Uninitialize(MenuSection *this, struct EventRegistrationToken a2)
{
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x3Au,
    "Uninitialize Menu Section");
  std::vector<InputDialMenuItem>::clear((void ***)this + 1);
  return Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
           (RTL_SRWLOCK *)this + 4,
           (struct IUnknown *)a2.value);
}
