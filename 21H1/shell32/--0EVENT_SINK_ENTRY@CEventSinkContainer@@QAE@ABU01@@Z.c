/*
 * XREFs of ??0EVENT_SINK_ENTRY@CEventSinkContainer@@QAE@ABU01@@Z @ 0x69AB2AF6
 * Callers:
 *     ??$_Add@ABUEVENT_SINK_ENTRY@CEventSinkContainer@@@?$CTSimpleArray@UEVENT_SINK_ENTRY@CEventSinkContainer@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@V?$CSimpleArrayStandardCompareHelper@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@V?$CSimpleArrayStandardMergeHelper@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@@@QAEJABUEVENT_SINK_ENTRY@CEventSinkContainer@@PAI@Z @ 0x69AB292A (--$_Add@ABUEVENT_SINK_ENTRY@CEventSinkContainer@@@-$CTSimpleArray@UEVENT_SINK_ENTRY@CEventSinkCo.c)
 *     ?GetSinkAt@CEventSinkContainer@@QAEJHABU_GUID@@PAPAX@Z @ 0x69AB37F2 (-GetSinkAt@CEventSinkContainer@@QAEJHABU_GUID@@PAPAX@Z.c)
 *     ?RemoveSink@CEventSinkContainer@@QAEJK@Z @ 0x69AB423C (-RemoveSink@CEventSinkContainer@@QAEJK@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 */

CEventSinkContainer::EVENT_SINK_ENTRY *__thiscall CEventSinkContainer::EVENT_SINK_ENTRY::EVENT_SINK_ENTRY(
        CEventSinkContainer::EVENT_SINK_ENTRY *this,
        const struct CEventSinkContainer::EVENT_SINK_ENTRY *a2)
{
  int *v3; // ecx

  *(_DWORD *)this = *(_DWORD *)a2;
  v3 = (int *)((char *)this + 4);
  *v3 = *((_DWORD *)a2 + 1);
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(v3);
  return this;
}
