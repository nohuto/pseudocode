/*
 * XREFs of ??1AutoRtlReaderLock@Common@@QEAA@XZ @ 0x1800DC1DC
 * Callers:
 *     ?GetSerializedBytes@StateAtom@@QEBAJPEAEPEAI@Z @ 0x18000B014 (-GetSerializedBytes@StateAtom@@QEBAJPEAEPEAI@Z.c)
 *     ?GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z @ 0x180026FAC (-GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z.c)
 *     ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x180028584 (-ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x180077640 (-EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x1800DC1F4 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Common::AutoRtlReaderLock::~AutoRtlReaderLock(PRTL_SRWLOCK *this)
{
  RtlReleaseSRWLockShared(*this);
}
