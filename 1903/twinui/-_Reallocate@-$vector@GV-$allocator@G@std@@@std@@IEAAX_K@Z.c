/*
 * XREFs of ?_Reallocate@?$vector@GV?$allocator@G@std@@@std@@IEAAX_K@Z @ 0x18043E1EC
 * Callers:
 *     ?_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG@Z @ 0x18043DEA8 (-_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ??$_Allocate@G@std@@YAPEAG_KPEAG@Z @ 0x180053D84 (--$_Allocate@G@std@@YAPEAG_KPEAG@Z.c)
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 */

void __fastcall std::vector<unsigned short>::_Reallocate(std::vector<unsigned short> *this, unsigned __int64 _Count)
{
  wchar_t *v4; // rsi
  signed __int64 v5; // rdi

  v4 = std::_Allocate<unsigned short>(_Count, 0LL);
  memmove_0(v4, this->_Myfirst, 2 * (this->_Mylast - this->_Myfirst));
  v5 = this->_Mylast - this->_Myfirst;
  if ( this->_Myfirst )
    operator delete(this->_Myfirst);
  this->_Myend = &v4[_Count];
  this->_Mylast = &v4[v5];
  this->_Myfirst = v4;
}
