/*
 * XREFs of ?_Reallocate_exactly@?$vector@EV?$allocator@E@std@@@std@@AEAAX_K@Z @ 0x1800F8EA8
 * Callers:
 *     ?reserve@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x1800F8F88 (-reserve@-$vector@EV-$allocator@E@std@@@std@@QEAAX_K@Z.c)
 *     ??$make_unique@VEventSignatureBuilder@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VEventSignatureBuilder@Diagnostics@Microsoft@@U?$default_delete@VEventSignatureBuilder@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801538F8 (--$make_unique@VEventSignatureBuilder@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VEve.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 */

__int64 __fastcall std::vector<unsigned char>::_Reallocate_exactly(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v7; // r14
  char *v8; // rax
  char *v9; // rdi
  char *v11; // [rsp+50h] [rbp+8h]

  v7 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  v8 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(a2, 1uLL);
  v9 = v8;
  v11 = v8;
  try
  {
    memmove(v8, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  }
  catch ( ... )
  {
    std::_Deallocate(v11, a2, 1uLL);
    throw;
  }
  return std::vector<Microsoft::Diagnostics::StorageBufferType>::_Change_array(a1, v9, v7, a2, a5);
}
