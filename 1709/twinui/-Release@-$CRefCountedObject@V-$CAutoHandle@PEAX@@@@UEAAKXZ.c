/*
 * XREFs of ?Release@?$CRefCountedObject@V?$CAutoHandle@PEAX@@@@UEAAKXZ @ 0x180344380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRefCountedObject<CAutoHandle<void *>>::Release(CRefCountedObject<CAutoHandle<void *> > *this)
{
  unsigned __int32 v2; // edi
  char *obj; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)&this->_cRef);
  if ( !v2 && this )
  {
    obj = (char *)this->_obj;
    this->_obj = 0LL;
    if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(obj);
    operator delete(this);
  }
  return v2;
}
