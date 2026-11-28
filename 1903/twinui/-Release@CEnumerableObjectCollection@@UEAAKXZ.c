/*
 * XREFs of ?Release@CEnumerableObjectCollection@@UEAAKXZ @ 0x18001ADE0
 * Callers:
 *     ?Release@CEnumerableObjectCollection@@W7EAAKXZ @ 0x1800CCDE0 (-Release@CEnumerableObjectCollection@@W7EAAKXZ.c)
 *     ?Release@CEnumerableObjectCollection@@WBA@EAAKXZ @ 0x1800CCDF0 (-Release@CEnumerableObjectCollection@@WBA@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumerableObjectCollection::Release(CEnumerableObjectCollection *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(&this->_cRef);
  if ( !v1 && this )
    ((void (__fastcall *)(CEnumerableObjectCollection *, __int64))this->~CEnumerableObjectCollection)(this, 1LL);
  return v1;
}
