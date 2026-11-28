/*
 * XREFs of ?RemoveKnownProcessesFromProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@AEAV23@@Z @ 0x180184770
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180180A3C (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 * Callees:
 *     ??$binary_search@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@std@@VString@Internal@Windows@@@std@@YA_NV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@0@0AEBVString@Internal@Windows@@@Z @ 0x18017E9A8 (--$binary_search@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VString@Internal@Wind.c)
 *     ?erase@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@@Z @ 0x180186804 (-erase@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@s_ea_180186804.c)
 */

void __fastcall BroadcastDVRComponent::RemoveKnownProcessesFromProcessList(
        BroadcastDVRComponent *this,
        const std::vector<Windows::Internal::String> *knownProcesses,
        std::vector<Windows::Internal::String> *processList)
{
  Windows::Internal::String *Myfirst; // rbx
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Windows::Internal::String> > > result; // [rsp+30h] [rbp+8h] BYREF

  result._Ptr = (Windows::Internal::String *)this;
  Myfirst = processList->_Myfirst;
  while ( Myfirst != processList->_Mylast )
  {
    if ( std::binary_search<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<Windows::Internal::String>>>,Windows::Internal::String>(
           (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<Windows::Internal::String> > >)knownProcesses->_Myfirst,
           (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<Windows::Internal::String> > >)knownProcesses->_Mylast,
           Myfirst) )
    {
      Myfirst = std::vector<Windows::Internal::String>::erase(
                  processList,
                  &result,
                  (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<Windows::Internal::String> > >)Myfirst)->_Ptr;
    }
    else
    {
      ++Myfirst;
    }
  }
}
