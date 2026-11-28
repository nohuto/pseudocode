/*
 * XREFs of ?GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@3@@Z @ 0x180180FB0
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18017F76C (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800B0FB8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z @ 0x18017D13C (--$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z.c)
 *     ??$_Unique@PEAVString@Internal@Windows@@@std@@YAPEAVString@Internal@Windows@@PEAV123@0@Z @ 0x18017D62C (--$_Unique@PEAVString@Internal@Windows@@@std@@YAPEAVString@Internal@Windows@@PEAV123@0@Z.c)
 *     ?_Reallocate@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@IEAAX_K@Z @ 0x180184F50 (-_Reallocate@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@st.c)
 *     ?_Tidy@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@IEAAXXZ @ 0x1801851F4 (-_Tidy@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@@IEA.c)
 *     ?erase@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@0@Z @ 0x18018548C (-erase@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@@QEA.c)
 *     ?push_back@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAAX$$QEAVString@Internal@Windows@@@Z @ 0x1801856D8 (-push_back@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall BroadcastDVRComponent::GetSortedUniqueProcessList(HSTRING a1, __int64 *a2, __int64 a3)
{
  __int64 v5; // rdi
  __int64 v6; // rbx
  unsigned __int64 v7; // rdx
  HRESULT v8; // eax
  HSTRING v9; // rcx
  Windows::Internal::String *v10; // rdi
  Windows::Internal::String *v11; // rbx
  Windows::Internal::String *v12; // rax
  __int128 v14; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  HSTRING string; // [rsp+70h] [rbp+8h] BYREF
  HSTRING newString; // [rsp+88h] [rbp+20h] BYREF

  string = a1;
  v14 = 0LL;
  v15 = 0LL;
  v5 = a2[1];
  v6 = *a2;
  v7 = (v5 - *a2) >> 4;
  if ( v7 )
  {
    if ( v7 > 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    std::vector<Windows::Internal::String>::_Reallocate(&v14);
    v5 = a2[1];
    v6 = *a2;
  }
  while ( v6 != v5 )
  {
    string = 0LL;
    v8 = WindowsDuplicateString(*(HSTRING *)(v6 + 8), &newString);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA38,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v8);
      if ( string )
        WindowsDeleteString(string);
      return std::vector<Windows::Internal::String>::_Tidy(&v14);
    }
    v9 = string;
    string = newString;
    WindowsDeleteString(v9);
    std::vector<Windows::Internal::String>::push_back(&v14, &string);
    if ( string )
      WindowsDeleteString(string);
    v6 += 16LL;
  }
  v10 = (Windows::Internal::String *)*((_QWORD *)&v14 + 1);
  v11 = (Windows::Internal::String *)v14;
  std::_Sort<Windows::Internal::String *,__int64>(
    (Windows::Internal::String *)v14,
    *((Windows::Internal::String **)&v14 + 1),
    (__int64)(*((_QWORD *)&v14 + 1) - v14) >> 3);
  v12 = std::_Unique<Windows::Internal::String *>(v11, v10);
  std::vector<Windows::Internal::String>::erase(&v14, &string, v12, v10);
  if ( (__int128 *)a3 != &v14 )
  {
    std::vector<Windows::Internal::String>::_Tidy(a3);
    *(_OWORD *)a3 = v14;
    *(_QWORD *)(a3 + 16) = v15;
    v14 = 0LL;
    v15 = 0LL;
  }
  return std::vector<Windows::Internal::String>::_Tidy(&v14);
}
