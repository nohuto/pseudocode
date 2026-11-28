/*
 * XREFs of ??_G?$_Buf@_W@std@@QEAAPEAXI@Z @ 0x180176EBC
 * Callers:
 *     ??_E?$_Node_class@_WV?$regex_traits@_W@std@@@std@@UEAAPEAXI@Z @ 0x180176EF0 (--_E-$_Node_class@_WV-$regex_traits@_W@std@@@std@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void **__fastcall std::_Buf<wchar_t>::`scalar deleting destructor'(void **a1)
{
  free(a1[1]);
  operator delete(a1, (const struct std::nothrow_t *)0x10);
  return a1;
}
