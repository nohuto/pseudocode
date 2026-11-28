/*
 * XREFs of ??$binary_search@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@std@@VString@Internal@Windows@@@std@@YA_NV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@0@0AEBVString@Internal@Windows@@@Z @ 0x18017E9A8
 * Callers:
 *     ?RemoveKnownProcessesFromProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@AEAV23@@Z @ 0x180184770 (-RemoveKnownProcessesFromProcessList@BroadcastDVRComponent@@AEAAXAEBV-$vector@VString@Internal@W.c)
 * Callees:
 *     ??MInternal@Windows@@YA_NAEBVString@01@0@Z @ 0x18017F0D4 (--MInternal@Windows@@YA_NAEBVString@01@0@Z.c)
 */

char __fastcall std::binary_search<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<Windows::Internal::String>>>,Windows::Internal::String>(
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<Windows::Internal::String> > > _First,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<Windows::Internal::String> > > _Last,
        const Windows::Internal::String *_Val)
{
  signed __int64 v5; // rdi
  Windows::Internal::String *Ptr; // r14
  char v7; // si

  v5 = _Last._Ptr - _First._Ptr;
  Ptr = _First._Ptr;
  v7 = 0;
  while ( v5 > 0 )
  {
    if ( Windows::Internal::operator<(&Ptr[v5 / 2], _Val) )
    {
      Ptr += v5 / 2 + 1;
      v5 += -1 - v5 / 2;
    }
    else
    {
      v5 /= 2LL;
    }
  }
  if ( Ptr != _Last._Ptr && !Windows::Internal::operator<(_Val, Ptr) )
    return 1;
  return v7;
}
