/*
 * XREFs of ??$emplace_back@AEBU_NETSETUPPROPERTY@@@?$vector@VProperty@NetSetup2@@V?$allocator@VProperty@NetSetup2@@@std@@@std@@QEAAAEAVProperty@NetSetup2@@AEBU_NETSETUPPROPERTY@@@Z @ 0x180221634
 * Callers:
 *     ??$SetPropertyToValue@$0BB@_N@ActiveObject@NetSetup2@@IEAAXAEBU_NETSETUPPROPKEY@@AEB_N@Z @ 0x180194E7C (--$SetPropertyToValue@$0BB@_N@ActiveObject@NetSetup2@@IEAAXAEBU_NETSETUPPROPKEY@@AEB_N@Z.c)
 * Callees:
 *     ??$_Range_construct_or_tidy@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXPEBE0Uforward_iterator_tag@1@@Z @ 0x1802215A4 (--$_Range_construct_or_tidy@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAXPEBE0Uforward_iterator.c)
 */

__int64 __fastcall std::vector<NetSetup2::Property>::emplace_back<_NETSETUPPROPERTY const &>(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  const void *v6; // rdx
  __int64 v7; // r8
  __int64 result; // rax

  v4 = a1[1];
  if ( a1[2] == v4 )
    return std::vector<NetSetup2::Property>::_Emplace_reallocate<_NETSETUPPROPERTY const &>(a1, (_QWORD *)v4, a2);
  *(_OWORD *)v4 = *(_OWORD *)a2;
  *(_DWORD *)(v4 + 16) = *(_DWORD *)(a2 + 16);
  *(_DWORD *)(v4 + 20) = *(_DWORD *)(a2 + 32);
  v5 = v4 + 24;
  v6 = *(const void **)(a2 + 40);
  v7 = (__int64)v6 + *(unsigned int *)(a2 + 36);
  *(_QWORD *)v5 = 0LL;
  *(_QWORD *)(v5 + 8) = 0LL;
  *(_QWORD *)(v5 + 16) = 0LL;
  std::vector<unsigned char>::_Range_construct_or_tidy<unsigned char const *>((void **)v5, v6, v7);
  result = a1[1];
  a1[1] = result + 48;
  return result;
}
