/*
 * XREFs of ?_Reallocate@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@IEAAX_K@Z @ 0x180184E34
 * Callers:
 *     ?GetNonServiceProcessListAndIds@BroadcastDVRComponent@@AEAAXAEAV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z @ 0x180180D5C (-GetNonServiceProcessListAndIds@BroadcastDVRComponent@@AEAAXAEAV-$vector@U-$pair@KVString@Intern.c)
 *     ?_Reserve@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@IEAAX_K@Z @ 0x180185068 (-_Reserve@-$vector@U-$pair@KVString@Internal@Windows@@@std@@V-$allocator@U-$pair@KVString@Intern.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B0E34 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B0F68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAU?$pair@KVString@Internal@Windows@@@std@@PEAU12@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@U12@@std@@YAPEAU?$pair@KVString@Internal@Windows@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18017D500 (--$_Uninit_move@PEAU-$pair@KVString@Internal@Windows@@@std@@PEAU12@V-$allocator@U-$pair@KVString.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Reallocate(
        __int64 *a1,
        unsigned __int64 a2)
{
  void *v4; // rsi
  _QWORD *v5; // r12
  _QWORD *v6; // rbx
  unsigned __int64 v7; // r14
  HSTRING v8; // rcx
  void *v9; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v9 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL || (v4 = operator new(16 * a2), (v9 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<std::pair<unsigned long,Windows::Internal::String> *,std::pair<unsigned long,Windows::Internal::String> *,std::allocator<std::pair<unsigned long,Windows::Internal::String>>,std::pair<unsigned long,Windows::Internal::String>>(
      *a1,
      a1[1],
      (__int64)v4);
  }
  catch ( ... )
  {
    operator delete(v9);
    throw;
  }
  v5 = (_QWORD *)a1[1];
  v6 = (_QWORD *)*a1;
  v7 = (unsigned __int64)v5 - *a1;
  if ( *a1 )
  {
    if ( v6 != v5 )
    {
      do
      {
        v8 = (HSTRING)v6[1];
        if ( v8 )
          WindowsDeleteString(v8);
        v6 += 2;
      }
      while ( v6 != v5 );
      v6 = (_QWORD *)*a1;
    }
    operator delete(v6);
  }
  a1[2] = (__int64)v4 + 16 * a2;
  a1[1] = (__int64)v4 + (v7 & 0xFFFFFFFFFFFFFFF0uLL);
  *a1 = (__int64)v4;
}
