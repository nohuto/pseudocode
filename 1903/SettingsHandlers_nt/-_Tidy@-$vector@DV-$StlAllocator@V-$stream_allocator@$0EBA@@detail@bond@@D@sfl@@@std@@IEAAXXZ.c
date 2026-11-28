/*
 * XREFs of ?_Tidy@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAXXZ @ 0x1800D6F7C
 * Callers:
 *     ??1?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x1800D1AF8 (--1-$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ.c)
 *     ??1?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAA@XZ @ 0x1800D1E04 (--1-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Tidy(__int64 a1)
{
  volatile signed __int32 *v2; // rbx
  unsigned __int64 v3; // rcx

  if ( *(_QWORD *)a1 )
  {
    v2 = *(volatile signed __int32 **)(a1 + 32);
    if ( v2 )
    {
      _InterlockedIncrement(v2 + 2);
      if ( _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
        if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      }
    }
    v3 = *(_QWORD *)(a1 + 40);
    if ( *(_QWORD *)a1 >= v3 + 1040 || *(_QWORD *)a1 < v3 )
      operator delete(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
