/*
 * XREFs of ??_G?$_Node_class@GV?$regex_traits@G@std@@@std@@UEAAPEAXI@Z @ 0x18012CD70
 * Callers:
 *     <none>
 * Callees:
 *     ??_G?$_Buf@G@std@@QEAAPEAXI@Z @ 0x18012CD30 (--_G-$_Buf@G@std@@QEAAPEAXI@Z.c)
 *     ?_Tidy@?$_Node_class@GV?$regex_traits@G@std@@@std@@QEAAXPEAU?$_Sequence@G@2@@Z @ 0x180131388 (-_Tidy@-$_Node_class@GV-$regex_traits@G@std@@@std@@QEAAXPEAU-$_Sequence@G@2@@Z.c)
 */

void *__fastcall std::_Node_class<unsigned short,std::regex_traits<unsigned short>>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  __int64 v3; // rdx
  void **v5; // rcx
  void **v6; // rcx

  v3 = *((_QWORD *)a1 + 4);
  *(_QWORD *)a1 = &std::_Node_class<unsigned short,std::regex_traits<unsigned short>>::`vftable';
  std::_Node_class<unsigned short,std::regex_traits<unsigned short>>::_Tidy(a1, v3);
  operator delete(*((void **)a1 + 5));
  v5 = (void **)*((_QWORD *)a1 + 6);
  if ( v5 )
    std::_Buf<unsigned short>::`scalar deleting destructor'(v5);
  v6 = (void **)*((_QWORD *)a1 + 7);
  if ( v6 )
    std::_Buf<unsigned short>::`scalar deleting destructor'(v6);
  std::_Node_class<unsigned short,std::regex_traits<unsigned short>>::_Tidy(v6, *((_QWORD *)a1 + 9));
  *(_QWORD *)a1 = &pplx::details::_Chore::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
