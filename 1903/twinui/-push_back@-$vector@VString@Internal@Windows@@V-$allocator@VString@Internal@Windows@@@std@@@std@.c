/*
 * XREFs of ?push_back@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAAX$$QEAVString@Internal@Windows@@@Z @ 0x180186998
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180180A3C (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 *     ?GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@3@@Z @ 0x180182280 (-GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV-$vector@U-$pair@KVString@Internal@W.c)
 * Callees:
 *     ?_Reserve@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@IEAAX_K@Z @ 0x1801863AC (-_Reserve@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@@.c)
 */

void __fastcall std::vector<Windows::Internal::String>::push_back(
        std::vector<Windows::Internal::String> *this,
        Windows::Internal::String *_Val)
{
  Windows::Internal::String *Mylast; // rcx
  Windows::Internal::String *Myfirst; // rdx
  __int64 v7; // rdi

  Mylast = this->_Mylast;
  if ( _Val < Mylast && this->_Myfirst <= _Val )
  {
    Myfirst = this->_Myfirst;
    v7 = _Val - this->_Myfirst;
    if ( Mylast == this->_Myend )
    {
      std::vector<Windows::Internal::String>::_Reserve(this, (unsigned __int64)Myfirst);
      Myfirst = this->_Myfirst;
      Mylast = this->_Mylast;
    }
    Mylast->_hstring = (HSTRING__ *)Myfirst[v7];
    Myfirst[v7]._hstring = 0LL;
  }
  else
  {
    if ( Mylast == this->_Myend )
    {
      std::vector<Windows::Internal::String>::_Reserve(this, (unsigned __int64)_Val);
      Mylast = this->_Mylast;
    }
    Mylast->_hstring = _Val->_hstring;
    _Val->_hstring = 0LL;
  }
  ++this->_Mylast;
}
