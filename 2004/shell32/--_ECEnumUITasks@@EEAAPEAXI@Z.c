/*
 * XREFs of ??_ECEnumUITasks@@EEAAPEAXI@Z @ 0x180101220
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
HLOCAL *__fastcall CEnumUITasks::`vector deleting destructor'(HLOCAL *this, char a2)
{
  *this = &CEnumUITasks::`vftable';
  LocalFree(this[2]);
  *this = &CEnumAny<IEnumIDList,_ITEMID_CHILD *>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
