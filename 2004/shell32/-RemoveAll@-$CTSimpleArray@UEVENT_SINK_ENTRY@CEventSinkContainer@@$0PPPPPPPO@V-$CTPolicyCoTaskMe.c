/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@UEVENT_SINK_ENTRY@CEventSinkContainer@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@V?$CSimpleArrayStandardCompareHelper@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@V?$CSimpleArrayStandardMergeHelper@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@@@QEAAXXZ @ 0x18027F124
 * Callers:
 *     ??1CChangeNotify@@QEAA@XZ @ 0x18027D22C (--1CChangeNotify@@QEAA@XZ.c)
 * Callees:
 *     ??_GEVENT_SINK_ENTRY@CEventSinkContainer@@QEAAPEAXI@Z @ 0x18027D7DC (--_GEVENT_SINK_ENTRY@CEventSinkContainer@@QEAAPEAXI@Z.c)
 */

void __fastcall CTSimpleArray<CEventSinkContainer::EVENT_SINK_ENTRY,4294967294,CTPolicyCoTaskMem<CEventSinkContainer::EVENT_SINK_ENTRY>,CSimpleArrayStandardCompareHelper<CEventSinkContainer::EVENT_SINK_ENTRY>,CSimpleArrayStandardMergeHelper<CEventSinkContainer::EVENT_SINK_ENTRY>>::RemoveAll(
        __int64 a1)
{
  void *v2; // rcx
  unsigned __int64 v3; // rsi
  __int64 v4; // rdi

  v2 = *(void **)a1;
  if ( v2 )
  {
    v3 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      v4 = 0LL;
      do
      {
        CEventSinkContainer::EVENT_SINK_ENTRY::`scalar deleting destructor'((CEventSinkContainer::EVENT_SINK_ENTRY *)(v4 + *(_QWORD *)a1));
        ++v3;
        v4 += 16LL;
      }
      while ( v3 < *(_QWORD *)(a1 + 8) );
      v2 = *(void **)a1;
    }
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
