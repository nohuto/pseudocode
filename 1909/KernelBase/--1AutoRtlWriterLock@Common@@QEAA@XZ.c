/*
 * XREFs of ??1AutoRtlWriterLock@Common@@QEAA@XZ @ 0x1800DAA88
 * Callers:
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x18002603C (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     ?DeleteSetting@StateAtom@@QEAAJPEBG@Z @ 0x180078A10 (-DeleteSetting@StateAtom@@QEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Common::AutoRtlWriterLock::~AutoRtlWriterLock(PRTL_SRWLOCK *this)
{
  RtlReleaseSRWLockExclusive(*this);
}
