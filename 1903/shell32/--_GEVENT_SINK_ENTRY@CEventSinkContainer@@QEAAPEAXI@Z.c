/*
 * XREFs of ??_GEVENT_SINK_ENTRY@CEventSinkContainer@@QEAAPEAXI@Z @ 0x180256E98
 * Callers:
 *     ?RemoveAll@?$CTSimpleArray@UEVENT_SINK_ENTRY@CEventSinkContainer@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@V?$CSimpleArrayStandardCompareHelper@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@V?$CSimpleArrayStandardMergeHelper@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@@@QEAAXXZ @ 0x18025852C (-RemoveAll@-$CTSimpleArray@UEVENT_SINK_ENTRY@CEventSinkContainer@@$0PPPPPPPO@V-$CTPolicyCoTaskMe.c)
 *     ?RemoveSink@CEventSinkContainer@@QEAAJK@Z @ 0x18025859C (-RemoveSink@CEventSinkContainer@@QEAAJK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CEventSinkContainer::EVENT_SINK_ENTRY *__fastcall CEventSinkContainer::EVENT_SINK_ENTRY::`scalar deleting destructor'(
        CEventSinkContainer::EVENT_SINK_ENTRY *this)
{
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 1);
  return this;
}
