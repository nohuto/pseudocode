/*
 * XREFs of ?push_back@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@QEAAX$$QEAU?$pair@KVString@Internal@Windows@@@2@@Z @ 0x180186910
 * Callers:
 *     ?GetNonServiceProcessListAndIds@BroadcastDVRComponent@@AEAAXAEAV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z @ 0x18018202C (-GetNonServiceProcessListAndIds@BroadcastDVRComponent@@AEAAXAEAV-$vector@U-$pair@KVString@Intern.c)
 * Callees:
 *     ?_Reserve@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@IEAAX_K@Z @ 0x180186328 (-_Reserve@-$vector@U-$pair@KVString@Internal@Windows@@@std@@V-$allocator@U-$pair@KVString@Intern.c)
 */

void __fastcall std::vector<std::pair<unsigned long,Windows::Internal::String>>::push_back(
        std::vector<std::pair<unsigned long,Windows::Internal::String>> *this,
        std::pair<unsigned long,Windows::Internal::String> *_Val)
{
  std::pair<unsigned long,Windows::Internal::String> *v3; // rdi
  std::pair<unsigned long,Windows::Internal::String> *Mylast; // rcx
  std::pair<unsigned long,Windows::Internal::String> *Myfirst; // rax
  signed __int64 v7; // rdi

  v3 = _Val;
  Mylast = this->_Mylast;
  if ( _Val < Mylast && this->_Myfirst <= _Val )
  {
    Myfirst = this->_Myfirst;
    v7 = (char *)_Val - (char *)this->_Myfirst;
    if ( Mylast == this->_Myend )
    {
      std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Reserve(this, (unsigned __int64)_Val);
      Myfirst = this->_Myfirst;
      Mylast = this->_Mylast;
    }
    v3 = (std::pair<unsigned long,Windows::Internal::String> *)((char *)Myfirst + (v7 & 0xFFFFFFFFFFFFFFF0uLL));
  }
  else if ( Mylast == this->_Myend )
  {
    std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Reserve(this, (unsigned __int64)_Val);
    Mylast = this->_Mylast;
  }
  Mylast->first = v3->first;
  Mylast->second._hstring = v3->second._hstring;
  v3->second._hstring = 0LL;
  ++this->_Mylast;
}
