/*
 * XREFs of ??_GCaptureEngine@@UEAAPEAXI@Z @ 0x18023B6A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

CaptureEngine *__fastcall CaptureEngine::`scalar deleting destructor'(CaptureEngine *this, char a2)
{
  HSTRING__ *m_ptr; // rcx
  const IUISearchContext *Myptr; // rcx

  m_ptr = this->m_screenshotFilePath.m_ptr;
  if ( m_ptr )
    WindowsDeleteString(m_ptr);
  Myptr = this->m_searchContext._Myptr;
  if ( Myptr )
    ((void (__fastcall *)(const IUISearchContext *, __int64))Myptr->~IUISearchContext)(Myptr, 1LL);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
