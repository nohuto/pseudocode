/*
 * XREFs of _std::_Uninit_move_StoredMessage_____ptr64_StoredMessage_____ptr64_std::allocator_StoredMessage__StoredMessage__::_1_::catch$1 @ 0x1803C7BF2
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18009EA1B (_CxxThrowException_0.c)
 *     ??1StoredMessage@@QEAA@XZ @ 0x1803C7DCC (--1StoredMessage@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_move_StoredMessage_____ptr64_StoredMessage_____ptr64_std::allocator_StoredMessage__StoredMessage__::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  StoredMessage *i; // rbx

  for ( i = *(StoredMessage **)(a2 + 88); i != *(StoredMessage **)(a2 + 80); i = (StoredMessage *)((char *)i + 40) )
    StoredMessage::~StoredMessage(i);
  throw;
}
