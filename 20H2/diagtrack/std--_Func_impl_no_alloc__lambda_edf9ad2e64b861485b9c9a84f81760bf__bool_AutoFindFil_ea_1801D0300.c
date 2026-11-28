/*
 * XREFs of std::_Func_impl_no_alloc__lambda_edf9ad2e64b861485b9c9a84f81760bf__bool_AutoFindFile_const_&_::_Do_call @ 0x1801D0300
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180096CD8 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?push_back@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800BE0F8 (-push_back@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocato.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::_Func_impl_no_alloc__lambda_edf9ad2e64b861485b9c9a84f81760bf__bool_AutoFindFile_const___::_Do_call(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rbx
  _OWORD *FullFilePath; // rax
  _OWORD v7[2]; // [rsp+20h] [rbp-38h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  FullFilePath = AutoFindFile::getFullFilePath(a2, v7, a3, a4);
  std::vector<std::wstring>::push_back(v4, (__int64)FullFilePath);
  std::wstring::_Tidy_deallocate((char **)v7);
  return 1;
}
