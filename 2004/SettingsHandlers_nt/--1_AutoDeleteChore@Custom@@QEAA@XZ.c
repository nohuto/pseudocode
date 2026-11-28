/*
 * XREFs of ??1_AutoDeleteChore@Custom@@QEAA@XZ @ 0x18004E790
 * Callers:
 *     _Custom::_RunChoreBridge_::_1_::dtor$0 @ 0x1802411DB (_Custom--_RunChoreBridge_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Custom::_AutoDeleteChore::~_AutoDeleteChore(Custom::_AutoDeleteChore *this)
{
  void (__fastcall ***v1)(_QWORD, __int64); // rcx

  v1 = *(void (__fastcall ****)(_QWORD, __int64))this;
  if ( v1 )
    (**v1)(v1, 1LL);
}
