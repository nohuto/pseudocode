/*
 * XREFs of ??$_Add@ABUEVENT_SINK_ENTRY@CEventSinkContainer@@@?$CTSimpleArray@UEVENT_SINK_ENTRY@CEventSinkContainer@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@V?$CSimpleArrayStandardCompareHelper@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@V?$CSimpleArrayStandardMergeHelper@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@@@QAEJABUEVENT_SINK_ENTRY@CEventSinkContainer@@PAI@Z @ 0x69AB292A
 * Callers:
 *     ?AddSink@CEventSinkContainer@@QAEJPAUIUnknown@@PAK@Z @ 0x69AB2FC3 (-AddSink@CEventSinkContainer@@QAEJPAUIUnknown@@PAK@Z.c)
 * Callees:
 *     ??0EVENT_SINK_ENTRY@CEventSinkContainer@@QAE@ABU01@@Z @ 0x69AB2AF6 (--0EVENT_SINK_ENTRY@CEventSinkContainer@@QAE@ABU01@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@V?$CSimpleArrayStandardCompareHelper@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@V?$CSimpleArrayStandardMergeHelper@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@@@QAEJII@Z @ 0x69AB46D8 (-_EnsureCapacity@-$CTSimpleArray@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@$0PPPPPPPO@V-$CTPol.c)
 */

int __thiscall CTSimpleArray<CEventSinkContainer::EVENT_SINK_ENTRY,4294967294,CTPolicyCoTaskMem<CEventSinkContainer::EVENT_SINK_ENTRY>,CSimpleArrayStandardCompareHelper<CEventSinkContainer::EVENT_SINK_ENTRY>,CSimpleArrayStandardMergeHelper<CEventSinkContainer::EVENT_SINK_ENTRY>>::_Add<CEventSinkContainer::EVENT_SINK_ENTRY const &>(
        _DWORD *this,
        struct CEventSinkContainer::EVENT_SINK_ENTRY *a2,
        int a3)
{
  int v4; // edi
  int v5; // eax

  v4 = 0;
  v5 = this[1];
  if ( v5 != this[3]
    || (v4 = CTSimpleArray<CConflictDialogData::DIALOG_DATA_WORK_ITEM,4294967294,CTPolicyCoTaskMem<CConflictDialogData::DIALOG_DATA_WORK_ITEM>,CSimpleArrayStandardCompareHelper<CConflictDialogData::DIALOG_DATA_WORK_ITEM>,CSimpleArrayStandardMergeHelper<CConflictDialogData::DIALOG_DATA_WORK_ITEM>>::_EnsureCapacity(
               v5 + 1,
               this),
        v4 >= 0) )
  {
    ++this[1];
    if ( *this + 8 * this[1] != 8 )
      CEventSinkContainer::EVENT_SINK_ENTRY::EVENT_SINK_ENTRY(
        (CEventSinkContainer::EVENT_SINK_ENTRY *)(*this + 8 * this[1] - 8),
        a2);
  }
  return v4;
}
