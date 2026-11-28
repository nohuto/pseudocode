/*
 * XREFs of ?GetSerializedBytes@StateAtom@@QEBAJPEAEPEAI@Z @ 0x180045740
 * Callers:
 *     GetSerializedAtomBytes @ 0x1800456B0 (GetSerializedAtomBytes.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800457E8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 */

__int64 __fastcall StateAtom::GetSerializedBytes(_RTL_SRWLOCK *this, unsigned __int8 *a2, unsigned int *a3)
{
  unsigned int Ptr_high; // eax
  unsigned int v7; // edi
  unsigned int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  RtlAcquireSRWLockShared(this + 3);
  Ptr_high = HIDWORD(this->Ptr);
  if ( *a3 >= Ptr_high )
  {
    v7 = 0;
    if ( Ptr_high )
    {
      memcpy_0(a2, this[2].Ptr, HIDWORD(this->Ptr));
      Ptr_high = HIDWORD(this->Ptr);
    }
    *a3 = Ptr_high;
  }
  else
  {
    *a3 = Ptr_high;
    v7 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x231,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
           (const char *)0x7A,
           v9);
  }
  RtlReleaseSRWLockShared(this + 3);
  return v7;
}
