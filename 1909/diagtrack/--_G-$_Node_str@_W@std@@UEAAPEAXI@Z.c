/*
 * XREFs of ??_G?$_Node_str@_W@std@@UEAAPEAXI@Z @ 0x18017D1F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 */

void **__fastcall std::_Node_str<wchar_t>::`scalar deleting destructor'(void **a1, char a2)
{
  free(a1[5]);
  *a1 = &std::_Node_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
