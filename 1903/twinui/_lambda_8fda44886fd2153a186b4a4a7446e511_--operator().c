/*
 * XREFs of _lambda_8fda44886fd2153a186b4a4a7446e511_::operator() @ 0x180023DE0
 * Callers:
 *     ??$LambdaEnumWindowsProc@V_lambda_8fda44886fd2153a186b4a4a7446e511_@@@EnumWindowsHelpers@@YAHPEAUHWND__@@_J@Z @ 0x180023DC0 (--$LambdaEnumWindowsProc@V_lambda_8fda44886fd2153a186b4a4a7446e511_@@@EnumWindowsHelpers@@YAHPEA.c)
 * Callees:
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagRECT_______lambda_6fc2413f18cd8ce393606e06c6d84c52___ @ 0x180023EE8 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_tagRECT_______lambda_6fc2.c)
 *     ?IsUsingPositioner@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x180023F90 (-IsUsingPositioner@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@W4SHELL_POSITIONER_TYPE@@@Z.c)
 *     ??$_Insert@AEBQEAUHWND__@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@U_Nil@1@@Z @ 0x18009CDC0 (--$_Insert@AEBQEAUHWND__@@U_Nil@std@@@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAU.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall lambda_8fda44886fd2153a186b4a4a7446e511_::operator()(
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<tagRECT> > > **window,
        HWND__ *a2)
{
  bool result; // al
  std::_Nil v5; // r9
  HWND__ *_Val; // [rsp+20h] [rbp-48h] BYREF
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<tagRECT> > > **v7; // [rsp+28h] [rbp-40h]
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<tagRECT> > > fullscreenMonitor; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+40h] [rbp-28h]
  tagRECT windowRect; // [rsp+48h] [rbp-20h] BYREF

  v9 = -2LL;
  try
  {
    v7 = window;
    _Val = a2;
    if ( (*(unsigned int (__fastcall **)(tagRECT *))(*(_QWORD *)(*window)[100]._Ptr + 80LL))((*window)[100]._Ptr)
      && (*(unsigned __int8 (__fastcall **)(tagRECT *, HWND__ *, tagRECT *))(*(_QWORD *)(*window)[100]._Ptr + 96LL))(
           (*window)[100]._Ptr,
           a2,
           &windowRect)
      && ((*(unsigned __int8 (__fastcall **)(tagRECT *, HWND__ *))(*(_QWORD *)(*window)[100]._Ptr + 24LL))(
            (*window)[100]._Ptr,
            a2)
       || CGlobalRudeWindowManager::IsUsingPositioner((CGlobalRudeWindowManager *)*window, a2, SPT_FULLSCREEN)) )
    {
      std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagRECT_______lambda_6fc2413f18cd8ce393606e06c6d84c52___(
        &fullscreenMonitor,
        (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<tagRECT> > >)window[1]->_Ptr,
        window[1][1],
        (CGlobalRudeWindowManager::PerformDelayedInitialization::__l3::<lambda_8fda44886fd2153a186b4a4a7446e511>::()::__l6::<lambda_6fc2413f18cd8ce393606e06c6d84c52>)&windowRect);
      if ( fullscreenMonitor._Ptr != window[1][1]._Ptr )
        std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Insert<HWND__ * const &,std::_Nil>(
          (std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *> >,std::allocator<HWND__ *>,0> > *)&(*window)[82],
          (std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > >,bool> *)&fullscreenMonitor,
          &_Val,
          v5);
    }
    result = 1;
  }
  catch ( ... )
  {
    LODWORD(v7[2]->_Ptr) = wil::ResultFromCaughtException();
    return 0;
  }
  return result;
}
