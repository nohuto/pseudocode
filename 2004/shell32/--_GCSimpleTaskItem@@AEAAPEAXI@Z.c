/*
 * XREFs of ??_GCSimpleTaskItem@@AEAAPEAXI@Z @ 0x18024EB30
 * Callers:
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x18024F364 (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall CSimpleTaskItem::`scalar deleting destructor'(LPVOID *this)
{
  CoTaskMemFree(this[6]);
  CoTaskMemFree(this[7]);
  CoTaskMemFree(this[8]);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x48);
  return this;
}
