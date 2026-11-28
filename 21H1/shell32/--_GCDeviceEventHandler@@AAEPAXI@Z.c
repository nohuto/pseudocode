/*
 * XREFs of ??_GCDeviceEventHandler@@AAEPAXI@Z @ 0x69ACA017
 * Callers:
 *     ?Release@CDeviceEventHandler@@UAGKXZ @ 0x69ACC9B0 (-Release@CDeviceEventHandler@@UAGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CDeviceEventHandler *__thiscall CDeviceEventHandler::`scalar deleting destructor'(
        CDeviceEventHandler *this,
        unsigned int a2)
{
  void *v4; // [esp-4h] [ebp-18h]

  v4 = (void *)*((_DWORD *)this + 2);
  *(_DWORD *)this = &CDeviceEventHandler::`vftable';
  CoTaskMemFree(v4);
  operator delete(this);
  return this;
}
