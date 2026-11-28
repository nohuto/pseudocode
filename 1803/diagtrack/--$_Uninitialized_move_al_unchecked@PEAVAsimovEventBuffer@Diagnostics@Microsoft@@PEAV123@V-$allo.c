/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@PEAV123@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@YAPEAVAsimovEventBuffer@Diagnostics@Microsoft@@PEAV123@00AEAV?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x180045F98
 * Callers:
 *     ??$emplace_back@AEAKAEAKAEAVStorageBufferType@Diagnostics@Microsoft@@@?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAVAsimovEventBuffer@Diagnostics@Microsoft@@AEAK0AEAVStorageBufferType@34@@Z @ 0x180046110 (--$emplace_back@AEAKAEAKAEAVStorageBufferType@Diagnostics@Microsoft@@@-$vector@VAsimovEventBuffe.c)
 * Callees:
 *     ??0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1800467DC (--0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::AsimovEventBuffer *__fastcall std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::AsimovEventBuffer *,Microsoft::Diagnostics::AsimovEventBuffer *,std::allocator<Microsoft::Diagnostics::AsimovEventBuffer>>(
        __int64 a1,
        __int64 a2,
        Microsoft::Diagnostics::AsimovEventBuffer *a3)
{
  Microsoft::Diagnostics::AsimovEventBuffer *v3; // rbx
  Microsoft::Diagnostics::AsimovEventBuffer *v7; // [rsp+60h] [rbp+18h]

  v7 = a3;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer(v3, a1);
      v3 = (Microsoft::Diagnostics::AsimovEventBuffer *)((char *)v3 + 160);
      v7 = v3;
      a1 += 160LL;
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovEventBuffer>>(a3, v7);
    throw;
  }
  return v3;
}
