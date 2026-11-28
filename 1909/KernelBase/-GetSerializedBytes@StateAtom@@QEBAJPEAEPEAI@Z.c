/*
 * XREFs of ?GetSerializedBytes@StateAtom@@QEBAJPEAEPEAI@Z @ 0x18000B014
 * Callers:
 *     _lambda_e2ed4f4015fb15c7dcfe0a7390a3f2db_::operator() @ 0x18008E7C8 (_lambda_e2ed4f4015fb15c7dcfe0a7390a3f2db_--operator().c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180089D00 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     memcpy_0 @ 0x180091637 (memcpy_0.c)
 *     ??1AutoRtlReaderLock@Common@@QEAA@XZ @ 0x1800DC1DC (--1AutoRtlReaderLock@Common@@QEAA@XZ.c)
 */

__int64 __fastcall StateAtom::GetSerializedBytes(_RTL_SRWLOCK *this, unsigned __int8 *a2, unsigned int *a3)
{
  unsigned int Ptr_high; // eax
  unsigned int v7; // ebx
  unsigned int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _RTL_SRWLOCK *v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = this + 3;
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
  Common::AutoRtlReaderLock::~AutoRtlReaderLock((Common::AutoRtlReaderLock *)&v11);
  return v7;
}
