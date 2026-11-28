/*
 * XREFs of ??$_Med3@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00@Z @ 0x18024A904
 * Callers:
 *     ??$_Median@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00@Z @ 0x18024A9E0 (--$_Median@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@YAXPEAV-$basic.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180203B1C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?_Swap_bx@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXAEAV12@@Z @ 0x180258550 (-_Swap_bx@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXAEAV12@@Z.c)
 */

void __fastcall std::_Med3<std::wstring *>(std::wstring *_First, std::wstring *_Mid, std::wstring *_Last)
{
  unsigned __int64 Mysize; // rcx
  unsigned __int64 Myres; // rcx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rcx

  if ( (int)std::wstring::compare(_Mid, _First) < 0 && _Mid != _First )
  {
    std::wstring::_Swap_bx(_Mid, _First);
    Mysize = _Mid->_Mysize;
    _Mid->_Mysize = _First->_Mysize;
    _First->_Mysize = Mysize;
    Myres = _Mid->_Myres;
    _Mid->_Myres = _First->_Myres;
    _First->_Myres = Myres;
  }
  if ( (int)std::wstring::compare(_Last, _Mid) < 0 )
  {
    if ( _Last != _Mid )
    {
      std::wstring::_Swap_bx(_Last, _Mid);
      v8 = _Last->_Mysize;
      _Last->_Mysize = _Mid->_Mysize;
      _Mid->_Mysize = v8;
      v9 = _Last->_Myres;
      _Last->_Myres = _Mid->_Myres;
      _Mid->_Myres = v9;
    }
    if ( (int)std::wstring::compare(_Mid, _First) < 0 && _Mid != _First )
    {
      std::wstring::_Swap_bx(_Mid, _First);
      v10 = _Mid->_Mysize;
      _Mid->_Mysize = _First->_Mysize;
      _First->_Mysize = v10;
      v11 = _Mid->_Myres;
      _Mid->_Myres = _First->_Myres;
      _First->_Myres = v11;
    }
  }
}
