/*
 * XREFs of ??$?0AEAPEAUHWND__@@@?$_Ref_count_obj@VMenuSection@@@std@@QEAA@AEAPEAUHWND__@@@Z @ 0x1801F93F4
 * Callers:
 *     ??$make_shared@VMenuSection@@AEAPEAUHWND__@@@std@@YA?AV?$shared_ptr@VMenuSection@@@0@AEAPEAUHWND__@@@Z @ 0x1801FE918 (--$make_shared@VMenuSection@@AEAPEAUHWND__@@@std@@YA-AV-$shared_ptr@VMenuSection@@@0@AEAPEAUHWND.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Ref_count_obj<MenuSection>::_Ref_count_obj<MenuSection>(__int64 a1, __int64 *a2)
{
  __int64 v3; // rbx

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<MenuSection>::`vftable';
  v3 = *a2;
  *(_DWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 56));
  InitializeSRWLock((PSRWLOCK)(a1 + 64));
  *(_QWORD *)(a1 + 72) = v3;
  *(_DWORD *)(a1 + 80) = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
  return a1;
}
