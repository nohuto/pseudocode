/*
 * XREFs of ?push_back@?$deque@_KV?$allocator@_K@std@@@std@@QEAAX$$QEA_K@Z @ 0x18002A534
 * Callers:
 *     ?push@?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAAX$$QEA_K@Z @ 0x18002A508 (-push@-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEAAX$$QEA_K@Z.c)
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x1800041F0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ?_Getblock@?$_Deque_alloc@U?$_Deque_base_types@_KV?$allocator@_K@std@@@std@@@std@@QEBA_K_K@Z @ 0x180026970 (-_Getblock@-$_Deque_alloc@U-$_Deque_base_types@_KV-$allocator@_K@std@@@std@@@std@@QEBA_K_K@Z.c)
 *     ?_Growmap@?$deque@_KV?$allocator@_K@std@@@std@@IEAAX_K@Z @ 0x1800269D4 (-_Growmap@-$deque@_KV-$allocator@_K@std@@@std@@IEAAX_K@Z.c)
 *     ??2@YAPEAX_KPEAX@Z @ 0x18002E894 (--2@YAPEAX_KPEAX@Z.c)
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x180040EE0 (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 *     ?allocate@?$allocator@_K@std@@QEAAPEA_K_K@Z @ 0x18005CBC8 (-allocate@-$allocator@_K@std@@QEAAPEA_K_K@Z.c)
 */

__int64 __fastcall std::deque<unsigned __int64>::push_back(
        Microsoft::Diagnostics::MiniSlot *a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  __int64 result; // rax
  __int64 v4; // [rsp+28h] [rbp-190h]
  unsigned __int64 v5; // [rsp+38h] [rbp-180h]
  void *v6; // [rsp+170h] [rbp-48h]
  __int64 v7; // [rsp+178h] [rbp-40h]
  _QWORD *v8; // [rsp+180h] [rbp-38h]

  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(a1, a2, a3);
  if ( !((*((_QWORD *)a1 + 4) + *((_QWORD *)a1 + 3)) % 2uLL)
    && *((_QWORD *)a1 + 2) <= (*((_QWORD *)a1 + 4) + 2LL) / 2uLL )
  {
    std::deque<unsigned __int64>::_Growmap((__int64 *)a1, 1uLL);
  }
  *((_QWORD *)a1 + 3) &= 2LL * *((_QWORD *)a1 + 2) - 1;
  v5 = *((_QWORD *)a1 + 4) + *((_QWORD *)a1 + 3);
  v4 = std::_Deque_alloc<std::_Deque_base_types<unsigned __int64>>::_Getblock((__int64)a1, v5);
  if ( !*(_QWORD *)(*((_QWORD *)a1 + 1) + 8 * v4) )
    *(_QWORD *)(*((_QWORD *)a1 + 1) + 8 * v4) = std::allocator<unsigned __int64>::allocate(a1, 2LL);
  v7 = std::forward<unsigned long const &>(a2);
  v6 = (void *)std::forward<unsigned long const &>(*(_QWORD *)(*((_QWORD *)a1 + 1) + 8 * v4) + 8 * (v5 % 2));
  v8 = operator new(8uLL, v6);
  *v8 = *(_QWORD *)std::forward<unsigned long const &>(v7);
  result = *((_QWORD *)a1 + 4) + 1LL;
  *((_QWORD *)a1 + 4) = result;
  return result;
}
