/*
 * XREFs of ??_E?$_Node_class@_WV?$regex_traits@_W@std@@@std@@UEAAPEAXI@Z @ 0x180176EF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_G?$_Buf@_W@std@@QEAAPEAXI@Z @ 0x180176EBC (--_G-$_Buf@_W@std@@QEAAPEAXI@Z.c)
 *     ?_Tidy@?$_Node_class@_WV?$regex_traits@_W@std@@@std@@QEAAXPEAU?$_Sequence@_W@2@@Z @ 0x1801822EC (-_Tidy@-$_Node_class@_WV-$regex_traits@_W@std@@@std@@QEAAXPEAU-$_Sequence@_W@2@@Z.c)
 */

void *__fastcall std::_Node_class<wchar_t,std::regex_traits<wchar_t>>::`vector deleting destructor'(void *a1, char a2)
{
  __int64 v3; // rdx
  void **v5; // rcx
  void **v6; // rcx

  v3 = *((_QWORD *)a1 + 4);
  *(_QWORD *)a1 = &std::_Node_class<wchar_t,std::regex_traits<wchar_t>>::`vftable';
  std::_Node_class<wchar_t,std::regex_traits<wchar_t>>::_Tidy(a1, v3);
  operator delete(*((void **)a1 + 5), (const struct std::nothrow_t *)0x20);
  v5 = (void **)*((_QWORD *)a1 + 6);
  if ( v5 )
    std::_Buf<wchar_t>::`scalar deleting destructor'(v5);
  v6 = (void **)*((_QWORD *)a1 + 7);
  if ( v6 )
    std::_Buf<wchar_t>::`scalar deleting destructor'(v6);
  std::_Node_class<wchar_t,std::regex_traits<wchar_t>>::_Tidy(v6, *((_QWORD *)a1 + 9));
  *(_QWORD *)a1 = &std::_Node_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x50);
  return a1;
}
