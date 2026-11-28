/*
 * XREFs of ?GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AEAAXAEBV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@3@@Z @ 0x180251628
 * Callers:
 *     ?GetRelevantRunningProcessList@GamingOverlayExperienceManager@@UEAAJKPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1802511F0 (-GetRelevantRunningProcessList@GamingOverlayExperienceManager@@UEAAJKPEAPEAU-$IVectorView@PEAUHS.c)
 * Callees:
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180053A04 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 *     ?_Reallocate@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z @ 0x180053E38 (-_Reallocate@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18007FB08 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800AF118 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18014B6A0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18014F224 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180203B1C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??$_Sort@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_J@Z @ 0x18024AC60 (--$_Sort@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_J@std@@YAXPEAV-$basic.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1802587C8 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?erase@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@0@Z @ 0x180259B14 (-erase@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall GamingOverlayExperienceManager::GetSortedUniqueProcessList(
        GamingOverlayExperienceManager *this,
        const std::vector<std::pair<unsigned long,std::wstring >> *processListAndIds,
        std::vector<std::wstring> *processList,
        std::_Wrap_alloc<std::allocator<std::wstring > > *a4)
{
  unsigned __int64 v6; // rdx
  std::pair<unsigned long,std::wstring > *Myfirst; // rbx
  std::pair<unsigned long,std::wstring > *Mylast; // rdi
  std::wstring *v9; // rsi
  std::wstring *v10; // rdi
  std::wstring *i; // rbx
  std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::wstring > > > v12; // r8
  std::vector<std::wstring> workingProcessList; // [rsp+20h] [rbp-68h] BYREF
  __int64 v14; // [rsp+38h] [rbp-50h]
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring > > > result; // [rsp+40h] [rbp-48h] BYREF
  std::wstring processName; // [rsp+48h] [rbp-40h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  v14 = -2LL;
  try
  {
    memset(&workingProcessList, 0, sizeof(workingProcessList));
    v6 = processListAndIds->_Mylast - processListAndIds->_Myfirst;
    if ( v6 )
    {
      if ( v6 > 0x7FFFFFFFFFFFFFFLL )
        std::_Xlength_error("vector<T> too long");
      std::vector<std::wstring>::_Reallocate(&workingProcessList, v6, (__int64)processList, a4);
    }
    Myfirst = processListAndIds->_Myfirst;
    Mylast = processListAndIds->_Mylast;
    while ( Myfirst != Mylast )
    {
      processName._Myres = 7LL;
      processName._Mysize = 0LL;
      processName._Bx._Buf[0] = 0;
      std::wstring::assign(&processName, &Myfirst->second, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      std::vector<std::wstring>::push_back(&workingProcessList, &processName);
      std::wstring::_Tidy(&processName, 1, 0LL);
      ++Myfirst;
    }
    v9 = workingProcessList._Mylast;
    v10 = workingProcessList._Myfirst;
    std::_Sort<std::wstring *,__int64>(
      workingProcessList._Myfirst,
      workingProcessList._Mylast,
      (std::wstring *)(workingProcessList._Mylast - workingProcessList._Myfirst),
      (std::wstring *)a4);
  }
  catch ( std::bad_alloc )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      0xA80u,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      0x8007000E);
    goto $LN12_5;
  }
  if ( v10 != v9 )
  {
    for ( i = v10 + 1; i != v9; ++i )
    {
      if ( !(unsigned int)std::wstring::compare(v10, i) )
      {
        while ( ++i != v9 )
        {
          if ( (unsigned int)std::wstring::compare(v10, i) )
            std::wstring::assign(++v10, i);
        }
        v12._Ptr = v10 + 1;
        goto LABEL_16;
      }
      v10 = i;
    }
  }
  v12._Ptr = v9;
LABEL_16:
  std::vector<std::wstring>::erase(
    &workingProcessList,
    &result,
    v12,
    (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::wstring > > >)v9);
  if ( processList != &workingProcessList )
  {
    std::vector<std::wstring>::_Tidy(processList);
    *processList = workingProcessList;
    memset(&workingProcessList, 0, sizeof(workingProcessList));
  }
$LN12_5:
  std::vector<std::wstring>::_Tidy(&workingProcessList);
}
