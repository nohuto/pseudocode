/*
 * XREFs of ??_G?$__func@V?$_Bind@$00XU?$_Pmf_wrap@P8NotesManager@@EAAXXZXV1@U_Nil@std@@U23@U23@U23@U23@U23@U23@@std@@PEAVNotesManager@@U_Nil@2@U42@U42@U42@U42@U42@@std@@$$A6AXXZ@__function@wistd@@UEAAPEAXI@Z @ 0x1802B1CA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wistd::__function::__func<std::_Bind<1,void,std::_Pmf_wrap<void (NotesManager::*)(void),void,NotesManager,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,NotesManager *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,void (void)>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &wistd::__function::__base<bool (unsigned short const *)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
