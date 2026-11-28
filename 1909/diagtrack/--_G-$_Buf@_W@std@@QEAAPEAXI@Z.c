/*
 * XREFs of ??_G?$_Buf@_W@std@@QEAAPEAXI@Z @ 0x18017D130
 * Callers:
 *     ??_E?$_Node_class@_WV?$regex_traits@_W@std@@@std@@UEAAPEAXI@Z @ 0x18017D160 (--_E-$_Node_class@_WV-$regex_traits@_W@std@@@std@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 */

void **__fastcall std::_Buf<wchar_t>::`scalar deleting destructor'(void **a1)
{
  free(a1[1]);
  operator delete(a1);
  return a1;
}
