/*
 * XREFs of ??_E?$CEnumAny@UIEnumMCString@@UtagMCSTRING@@@@UEAAPEAXI@Z @ 0x18032D520
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall CEnumAny<IEnumMCString,tagMCSTRING>::`vector deleting destructor'(_QWORD *a1, char a2)
{
  *a1 = &CEnumAny<IEnumMCString,tagMCSTRING>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(a1, (const struct std::nothrow_t *)0x10);
  return a1;
}
