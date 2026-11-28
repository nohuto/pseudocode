/*
 * XREFs of ??$_Uninitialized_copy_al_unchecked@PEAVProperty@NetSetup2@@PEAV12@V?$allocator@VProperty@NetSetup2@@@std@@@std@@YAPEAVProperty@NetSetup2@@PEAV12@00AEAV?$allocator@VProperty@NetSetup2@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1801C2050
 * Callers:
 *     ??$emplace_back@AEBU_NETSETUPPROPERTY@@@?$vector@VProperty@NetSetup2@@V?$allocator@VProperty@NetSetup2@@@std@@@std@@QEAAAEAVProperty@NetSetup2@@AEBU_NETSETUPPROPERTY@@@Z @ 0x1801C21FC (--$emplace_back@AEBU_NETSETUPPROPERTY@@@-$vector@VProperty@NetSetup2@@V-$allocator@VProperty@Net.c)
 * Callees:
 *     ??0?$vector@EV?$allocator@E@std@@@std@@QEAA@AEBV01@@Z @ 0x1800CD050 (--0-$vector@EV-$allocator@E@std@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Uninitialized_copy_al_unchecked<NetSetup2::Property *,NetSetup2::Property *,std::allocator<NetSetup2::Property>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 v7; // [rsp+60h] [rbp+18h]

  v7 = a3;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      *(_OWORD *)v3 = *(_OWORD *)a1;
      *(_DWORD *)(v3 + 16) = *(_DWORD *)(a1 + 16);
      *(_DWORD *)(v3 + 20) = *(_DWORD *)(a1 + 20);
      std::vector<unsigned char>::vector<unsigned char>(v3 + 24, a1 + 24);
      v3 += 48LL;
      v7 = v3;
      a1 += 48LL;
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<NetSetup2::Property>>(a3, v7);
    throw;
  }
  return v3;
}
