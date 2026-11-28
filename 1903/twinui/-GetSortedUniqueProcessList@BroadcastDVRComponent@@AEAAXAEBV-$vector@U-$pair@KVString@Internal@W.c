/*
 * XREFs of ?GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@3@@Z @ 0x180182280
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180180A3C (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800AF118 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z @ 0x18017E41C (--$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z.c)
 *     ??$_Unique@PEAVString@Internal@Windows@@@std@@YAPEAVString@Internal@Windows@@PEAV123@0@Z @ 0x18017E90C (--$_Unique@PEAVString@Internal@Windows@@@std@@YAPEAVString@Internal@Windows@@PEAV123@0@Z.c)
 *     ?_Reallocate@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@IEAAX_K@Z @ 0x180186210 (-_Reallocate@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@st.c)
 *     ?_Tidy@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@IEAAXXZ @ 0x1801864B4 (-_Tidy@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@@IEA.c)
 *     ?erase@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@0@Z @ 0x18018674C (-erase@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@@QEA.c)
 *     ?push_back@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAAX$$QEAVString@Internal@Windows@@@Z @ 0x180186998 (-push_back@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall BroadcastDVRComponent::GetSortedUniqueProcessList(
        BroadcastDVRComponent *this,
        const std::vector<std::pair<unsigned long,Windows::Internal::String>> *processListAndIds,
        std::vector<Windows::Internal::String> *processList)
{
  std::pair<unsigned long,Windows::Internal::String> *Mylast; // rdi
  std::pair<unsigned long,Windows::Internal::String> *Myfirst; // rbx
  unsigned __int64 v7; // rdx
  int v8; // eax
  HSTRING__ *hstring; // rcx
  Windows::Internal::String *v10; // rdi
  Windows::Internal::String *v11; // rbx
  Windows::Internal::String *v12; // rax
  std::vector<Windows::Internal::String> workingProcessList; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]
  Windows::Internal::String wsProcessName; // [rsp+70h] [rbp+8h] BYREF
  HSTRING newString; // [rsp+88h] [rbp+20h] BYREF

  wsProcessName._hstring = (HSTRING__ *)this;
  memset(&workingProcessList, 0, sizeof(workingProcessList));
  Mylast = processListAndIds->_Mylast;
  Myfirst = processListAndIds->_Myfirst;
  v7 = Mylast - processListAndIds->_Myfirst;
  if ( v7 )
  {
    if ( v7 > 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    std::vector<Windows::Internal::String>::_Reallocate(&workingProcessList, v7);
    Mylast = processListAndIds->_Mylast;
    Myfirst = processListAndIds->_Myfirst;
  }
  while ( Myfirst != Mylast )
  {
    wsProcessName._hstring = 0LL;
    v8 = WindowsDuplicateString(Myfirst->second._hstring, &newString);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xA38u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v8);
      if ( wsProcessName._hstring )
        WindowsDeleteString(wsProcessName._hstring);
      goto $LN13_4;
    }
    hstring = wsProcessName._hstring;
    wsProcessName._hstring = newString;
    WindowsDeleteString(hstring);
    std::vector<Windows::Internal::String>::push_back(&workingProcessList, &wsProcessName);
    if ( wsProcessName._hstring )
      WindowsDeleteString(wsProcessName._hstring);
    ++Myfirst;
  }
  v10 = workingProcessList._Mylast;
  v11 = workingProcessList._Myfirst;
  std::_Sort<Windows::Internal::String *,__int64>(
    workingProcessList._Myfirst,
    workingProcessList._Mylast,
    (HSTRING__ *)(workingProcessList._Mylast - workingProcessList._Myfirst));
  v12 = std::_Unique<Windows::Internal::String *>(v11, v10);
  std::vector<Windows::Internal::String>::erase(
    &workingProcessList,
    (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Windows::Internal::String> > > *)&wsProcessName,
    (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<Windows::Internal::String> > >)v12,
    (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<Windows::Internal::String> > >)v10);
  if ( processList != &workingProcessList )
  {
    std::vector<Windows::Internal::String>::_Tidy(processList);
    *processList = workingProcessList;
    memset(&workingProcessList, 0, sizeof(workingProcessList));
  }
$LN13_4:
  std::vector<Windows::Internal::String>::_Tidy(&workingProcessList);
}
