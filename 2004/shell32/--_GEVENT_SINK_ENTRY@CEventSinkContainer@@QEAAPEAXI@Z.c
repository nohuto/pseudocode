/*
 * XREFs of ??_GEVENT_SINK_ENTRY@CEventSinkContainer@@QEAAPEAXI@Z @ 0x18027D7DC
 * Callers:
 *     ?RemoveAll@?$CTSimpleArray@UEVENT_SINK_ENTRY@CEventSinkContainer@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@V?$CSimpleArrayStandardCompareHelper@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@V?$CSimpleArrayStandardMergeHelper@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@@@QEAAXXZ @ 0x18027F124 (-RemoveAll@-$CTSimpleArray@UEVENT_SINK_ENTRY@CEventSinkContainer@@$0PPPPPPPO@V-$CTPolicyCoTaskMe.c)
 *     ?RemoveSink@CEventSinkContainer@@QEAAJK@Z @ 0x18027F208 (-RemoveSink@CEventSinkContainer@@QEAAJK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CEventSinkContainer::EVENT_SINK_ENTRY *__fastcall CEventSinkContainer::EVENT_SINK_ENTRY::`scalar deleting destructor'(
        CEventSinkContainer::EVENT_SINK_ENTRY *this)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 1);
  return this;
}
