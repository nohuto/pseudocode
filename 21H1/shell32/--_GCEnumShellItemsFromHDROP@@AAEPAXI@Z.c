/*
 * XREFs of ??_GCEnumShellItemsFromHDROP@@AAEPAXI@Z @ 0x69A5C785
 * Callers:
 *     ?Release@CEnumShellItemsFromHDROP@@UAGKXZ @ 0x69A600D0 (-Release@CEnumShellItemsFromHDROP@@UAGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CEnumShellItemsFromHDROP *__thiscall CEnumShellItemsFromHDROP::`scalar deleting destructor'(
        CEnumShellItemsFromHDROP *this,
        unsigned int a2)
{
  void *v4; // [esp-4h] [ebp-18h]

  v4 = (void *)*((_DWORD *)this + 2);
  *(_DWORD *)this = &CEnumShellItemsFromHDROP::`vftable';
  CoTaskMemFree(v4);
  operator delete(this);
  return this;
}
