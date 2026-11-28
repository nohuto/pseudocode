/*
 * XREFs of ??1_AutoDeleteChore@Custom@@QEAA@XZ @ 0x18004C4D0
 * Callers:
 *     _Custom::_RunChoreBridge_::_1_::dtor$0 @ 0x18023F847 (_Custom--_RunChoreBridge_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Custom::_AutoDeleteChore::~_AutoDeleteChore(Custom::_AutoDeleteChore *this)
{
  void (__fastcall ***v1)(_QWORD, __int64); // rcx

  v1 = *(void (__fastcall ****)(_QWORD, __int64))this;
  if ( v1 )
    (**v1)(v1, 1LL);
}
