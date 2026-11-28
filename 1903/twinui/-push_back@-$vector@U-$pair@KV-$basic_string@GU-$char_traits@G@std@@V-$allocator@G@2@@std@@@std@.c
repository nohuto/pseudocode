/*
 * XREFs of ?push_back@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAX$$QEAU?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@Z @ 0x180259DBC
 * Callers:
 *     ?GetNonServiceProcessListAndIds@GamingOverlayExperienceManager@@AEAAXAEAV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@K@Z @ 0x180250A6C (-GetNonServiceProcessListAndIds@GamingOverlayExperienceManager@@AEAAXAEAV-$vector@U-$pair@KV-$ba.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180053A60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Reserve@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x180258308 (-_Reserve@-$vector@U-$pair@KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@.c)
 */

void __fastcall std::vector<std::pair<unsigned long,std::wstring>>::push_back(
        std::vector<std::pair<unsigned long,std::wstring >> *this,
        std::pair<unsigned long,std::wstring > *_Val)
{
  std::pair<unsigned long,std::wstring > *Mylast; // r8
  std::pair<unsigned long,std::wstring > *Myfirst; // r9
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rdi
  unsigned int first; // eax
  std::wstring *p_second; // rdx

  Mylast = this->_Mylast;
  if ( _Val < Mylast && this->_Myfirst <= _Val )
  {
    Myfirst = this->_Myfirst;
    v7 = (unsigned __int128)(((char *)_Val - (char *)this->_Myfirst) * (__int128)0x6666666666666667LL) >> 64;
    v8 = (__int64)((unsigned __int128)(((char *)_Val - (char *)this->_Myfirst) * (__int128)0x6666666666666667LL) >> 64) >> 4;
    v9 = (v8 >> 63) + v8;
    if ( Mylast == this->_Myend )
    {
      std::vector<std::pair<unsigned long,std::wstring>>::_Reserve(this, v7);
      Myfirst = this->_Myfirst;
      Mylast = this->_Mylast;
    }
    first = Myfirst[v9].first;
    p_second = &Myfirst[v9].second;
  }
  else
  {
    if ( Mylast == this->_Myend )
    {
      std::vector<std::pair<unsigned long,std::wstring>>::_Reserve(this, (unsigned __int64)_Val);
      Mylast = this->_Mylast;
    }
    first = _Val->first;
    p_second = &_Val->second;
  }
  Mylast->first = first;
  std::wstring::wstring(&Mylast->second, p_second);
  ++this->_Mylast;
}
