/*
 * XREFs of ??0?$_Ref_count_obj@VMenuSection@@@std@@QEAA@XZ @ 0x18027071C
 * Callers:
 *     ??$make_shared@VMenuSection@@@std@@YA?AV?$shared_ptr@VMenuSection@@@0@XZ @ 0x18026F99C (--$make_shared@VMenuSection@@@std@@YA-AV-$shared_ptr@VMenuSection@@@0@XZ.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Ref_count_obj<MenuSection>::_Ref_count_obj<MenuSection>(__int64 a1)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<MenuSection>::`vftable';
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
  *(_QWORD *)(a1 + 72) = 0LL;
  return a1;
}
