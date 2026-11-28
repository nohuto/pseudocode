/*
 * XREFs of ??4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z @ 0x18028F330
 * Callers:
 *     ??$_Rotate@PEAUInputDialMenuItem@@_JU1@@std@@YAXPEAUInputDialMenuItem@@00PEA_J0@Z @ 0x18028C498 (--$_Rotate@PEAUInputDialMenuItem@@_JU1@@std@@YAXPEAUInputDialMenuItem@@00PEA_J0@Z.c)
 *     ?erase@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@@Z @ 0x180298A90 (-erase@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAA-AV-$_Vecto.c)
 * Callees:
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x180048D50 (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18014B6A0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ??4InputDialToolInfo@@QEAAAEAU0@$$QEAU0@@Z @ 0x1802801DC (--4InputDialToolInfo@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

InputDialMenuItem *__fastcall InputDialMenuItem::operator=(InputDialMenuItem *this, InputDialMenuItem *__that)
{
  std::vector<unsigned char> *p_IconPixelData; // rsi

  InputDialToolInfo::operator=(this, __that);
  p_IconPixelData = &__that->IconPixelData;
  if ( &this->IconPixelData != &__that->IconPixelData )
  {
    std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&this->IconPixelData);
    this->IconPixelData._Myfirst = p_IconPixelData->_Myfirst;
    this->IconPixelData._Mylast = __that->IconPixelData._Mylast;
    this->IconPixelData._Myend = __that->IconPixelData._Myend;
    p_IconPixelData->_Myfirst = 0LL;
    __that->IconPixelData._Mylast = 0LL;
    __that->IconPixelData._Myend = 0LL;
  }
  this->IconWidth = __that->IconWidth;
  this->IconHeight = __that->IconHeight;
  std::wstring::assign(&this->FontFamilyName, &__that->FontFamilyName);
  std::wstring::assign(&this->FontFilePath, &__that->FontFilePath);
  return this;
}
