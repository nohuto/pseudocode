/*
 * XREFs of ??_G?$_Buf@G@std@@QEAAPEAXI@Z @ 0x18012DA90
 * Callers:
 *     ??_G?$_Node_class@GV?$regex_traits@G@std@@@std@@UEAAPEAXI@Z @ 0x18012DAD0 (--_G-$_Node_class@GV-$regex_traits@G@std@@@std@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void **__fastcall std::_Buf<unsigned short>::`scalar deleting destructor'(void **a1)
{
  free(a1[1]);
  operator delete(a1);
  return a1;
}
