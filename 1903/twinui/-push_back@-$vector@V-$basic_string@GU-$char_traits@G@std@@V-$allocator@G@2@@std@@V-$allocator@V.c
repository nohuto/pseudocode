/*
 * XREFs of ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180053A04
 * Callers:
 *     ?InitializeExclusionList@QuietHoursService@@AEAAXXZ @ 0x180053780 (-InitializeExclusionList@QuietHoursService@@AEAAXXZ.c)
 *     ?GetDisplayMonitors@GamingOverlayExperienceManager@@UEAAJ_KPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAH@Z @ 0x1800A8C90 (-GetDisplayMonitors@GamingOverlayExperienceManager@@UEAAJ_KPEAPEAU-$IVectorView@PEAUHSTRING__@@@.c)
 *     ?GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AEAAXAEBV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@3@@Z @ 0x180251628 (-GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AEAAXAEBV-$vector@U-$pair@KV-$basic_.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180053A60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z @ 0x180053DBC (-_Reserve@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-.c)
 */

void __fastcall std::vector<std::wstring>::push_back(std::vector<std::wstring> *this, std::wstring *_Val)
{
  std::wstring *Mylast; // rcx
  std::wstring *v6; // rdx
  std::wstring *Myfirst; // rax
  signed __int64 v8; // rdi

  Mylast = this->_Mylast;
  if ( _Val < Mylast && this->_Myfirst <= _Val )
  {
    Myfirst = this->_Myfirst;
    v8 = (char *)_Val - (char *)this->_Myfirst;
    if ( Mylast == this->_Myend )
    {
      std::vector<std::wstring>::_Reserve(this, (unsigned __int64)_Val);
      Myfirst = this->_Myfirst;
      Mylast = this->_Mylast;
    }
    v6 = (std::wstring *)((char *)Myfirst + (v8 & 0xFFFFFFFFFFFFFFE0uLL));
  }
  else
  {
    if ( Mylast == this->_Myend )
    {
      std::vector<std::wstring>::_Reserve(this, (unsigned __int64)_Val);
      Mylast = this->_Mylast;
    }
    v6 = _Val;
  }
  std::wstring::wstring(Mylast, v6);
  ++this->_Mylast;
}
