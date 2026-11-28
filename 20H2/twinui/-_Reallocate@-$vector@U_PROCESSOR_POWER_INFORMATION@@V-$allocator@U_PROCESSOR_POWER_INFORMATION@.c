/*
 * XREFs of ?_Reallocate@?$vector@U_PROCESSOR_POWER_INFORMATION@@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@IEAAX_K@Z @ 0x1802330F0
 * Callers:
 *     ?_Reserve@?$vector@U_PROCESSOR_POWER_INFORMATION@@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@IEAAX_K@Z @ 0x1802335B8 (-_Reserve@-$vector@U_PROCESSOR_POWER_INFORMATION@@V-$allocator@U_PROCESSOR_POWER_INFORMATION@@@s.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B7A64 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B7B98 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAU_PROCESSOR_POWER_INFORMATION@@PEAU1@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@U1@@std@@YAPEAU_PROCESSOR_POWER_INFORMATION@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180225F70 (--$_Uninit_move@PEAU_PROCESSOR_POWER_INFORMATION@@PEAU1@V-$allocator@U_PROCESSOR_POWER_INFORMATI.c)
 */

__int64 __fastcall std::vector<_PROCESSOR_POWER_INFORMATION>::_Reallocate(__int64 *a1, unsigned __int64 a2)
{
  void *v4; // rbx
  __int64 v5; // r14
  __int64 result; // rax
  void *v7; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v7 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xAAAAAAAAAAAAAAALL || (v4 = operator new(24 * a2), (v7 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<_PROCESSOR_POWER_INFORMATION *,_PROCESSOR_POWER_INFORMATION *,std::allocator<_PROCESSOR_POWER_INFORMATION>,_PROCESSOR_POWER_INFORMATION>(
      *a1,
      a1[1],
      (__int64)v4);
  }
  catch ( ... )
  {
    operator delete(v7);
    throw;
  }
  v5 = (a1[1] - *a1) / 24;
  if ( *a1 )
    operator delete((void *)*a1);
  a1[2] = (__int64)v4 + 24 * a2;
  result = 3 * v5;
  a1[1] = (__int64)v4 + 24 * v5;
  *a1 = (__int64)v4;
  return result;
}
