/*
 * XREFs of ?GetSerializedBytes@StateAtom@@QEBAJPEAEPEAI@Z @ 0x18000BA94
 * Callers:
 *     GetSerializedAtomBytes @ 0x18000BA00 (GetSerializedAtomBytes.c)
 * Callees:
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x18000BEA0 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     memcpy_0 @ 0x1800B5F87 (memcpy_0.c)
 */

__int64 __fastcall StateAtom::GetSerializedBytes(_RTL_SRWLOCK *this, unsigned __int8 *a2, unsigned int *a3)
{
  unsigned int Ptr_high; // eax
  unsigned int v7; // esi
  char *v9; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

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
    LODWORD(v9) = HIDWORD(this->Ptr);
    v7 = wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)0x251,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
           (const char *)0x7A,
           (unsigned int)"Len %u",
           v9);
  }
  RtlReleaseSRWLockShared(this + 3);
  return v7;
}
