/*
 * XREFs of ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180453100
 * Callers:
 *     ?LoadPinnedAppsFromRegistry@VirtualPinnedAppsHandler@@AEAAXXZ @ 0x18006A654 (-LoadPinnedAppsFromRegistry@VirtualPinnedAppsHandler@@AEAAXXZ.c)
 *     ?PinAppID@VirtualPinnedAppsHandler@@UEAAJPEBG@Z @ 0x180450830 (-PinAppID@VirtualPinnedAppsHandler@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180197DC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z @ 0x180452FF4 (-_Reserve@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-.c)
 */

void __fastcall std::vector<std::wstring>::push_back(std::vector<std::wstring> *this, std::wstring *_Val)
{
  std::wstring *Mylast; // rax
  std::wstring *v3; // rdi
  signed __int64 v5; // rdi
  std::wstring *v6; // rcx

  Mylast = this->_Mylast;
  v3 = _Val;
  if ( _Val >= Mylast || this->_Myfirst > _Val )
  {
    if ( Mylast == this->_Myend )
      std::vector<std::wstring>::_Reserve(this, (unsigned __int64)_Val);
    v6 = this->_Mylast;
    if ( v6 )
      goto LABEL_10;
  }
  else
  {
    v5 = (char *)_Val - (char *)this->_Myfirst;
    if ( Mylast == this->_Myend )
      std::vector<std::wstring>::_Reserve(this, (unsigned __int64)_Val);
    v6 = this->_Mylast;
    if ( v6 )
    {
      v3 = (std::wstring *)((char *)this->_Myfirst + (v5 & 0xFFFFFFFFFFFFFFE0uLL));
LABEL_10:
      std::wstring::wstring(v6, v3);
    }
  }
  ++this->_Mylast;
}
