/*
 * XREFs of ??_GCTraceCollector@@UEAAPEAXI@Z @ 0x14007DAA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x140049CA4 (--3@YAXPEAX@Z.c)
 *     ??1CDataStoreObject@@MEAA@XZ @ 0x14006571C (--1CDataStoreObject@@MEAA@XZ.c)
 *     WaitForAndDeleteWait @ 0x14008D488 (WaitForAndDeleteWait.c)
 *     ??1UtcWrapperBase@Diagnostics@Microsoft@@UEAA@XZ @ 0x140093E40 (--1UtcWrapperBase@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall CTraceCollector::`scalar deleting destructor'(RTL_SRWLOCK *this, char a2)
{
  RTL_SRWLOCK *v3; // rdi
  PVOID Ptr; // rcx

  v3 = this + 8;
  this->Ptr = &CTraceCollector::`vftable';
  AcquireSRWLockExclusive(this + 8);
  LOBYTE(this[9].Ptr) = 1;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  if ( this[11].Ptr )
    WaitForAndDeleteWait();
  Ptr = this[10].Ptr;
  if ( Ptr )
    CloseHandle(Ptr);
  Microsoft::Diagnostics::UtcWrapperBase::~UtcWrapperBase((Microsoft::Diagnostics::UtcWrapperBase *)&this[12]);
  CDataStoreObject::~CDataStoreObject((CDataStoreObject *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
