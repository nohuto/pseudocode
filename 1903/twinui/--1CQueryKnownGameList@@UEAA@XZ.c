/*
 * XREFs of ??1CQueryKnownGameList@@UEAA@XZ @ 0x180084A38
 * Callers:
 *     ??_ECQueryKnownGameList@@UEAAPEAXI@Z @ 0x180084AD0 (--_ECQueryKnownGameList@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CQueryKnownGameList::~CQueryKnownGameList(CQueryKnownGameList *this)
{
  KnownGameList::IQueryHelper *ptr; // rcx
  char *m_ptr; // rcx

  this->__vftable = (CQueryKnownGameList_vtbl *)CQueryKnownGameList::`vftable';
  DeleteCriticalSection(&this->_csLock.m_cs);
  ptr = this->_spIQueryHelper.ptr_;
  if ( ptr )
  {
    this->_spIQueryHelper.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  operator delete[](this->_rgTOCs._Myptr);
  m_ptr = (char *)this->_hFile.m_ptr;
  if ( (unsigned __int64)(m_ptr - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(m_ptr);
  operator delete[](this->_wszCookedFilename._Myptr);
  this->refcount_ = -1073741823;
}
