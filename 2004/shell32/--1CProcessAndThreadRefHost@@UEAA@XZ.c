/*
 * XREFs of ??1CProcessAndThreadRefHost@@UEAA@XZ @ 0x1801C51AC
 * Callers:
 *     _OpenAs_RunDLLW_::_1_::dtor$0 @ 0x1801C5D0D (_OpenAs_RunDLLW_--_1_--dtor$0.c)
 * Callees:
 *     ?WaitForRefs@CThreadRefHost@@QEAAXXZ @ 0x1801C688C (-WaitForRefs@CThreadRefHost@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CProcessAndThreadRefHost::~CProcessAndThreadRefHost(CProcessAndThreadRefHost *this)
{
  *(_QWORD *)this = &CThreadRefHost::`vftable';
  CThreadRefHost::WaitForRefs(this);
}
