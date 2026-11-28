/*
 * XREFs of ??4?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@QEAAAEAV01@G@Z @ 0x180216840
 * Callers:
 *     ?_Put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@PEBG_K@Z @ 0x18021E584 (-_Put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_i.c)
 *     ?_Rep@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@G_K@Z @ 0x18021E5E8 (-_Rep@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_i.c)
 * Callees:
 *     ?sputc@?$basic_streambuf@GU?$char_traits@G@std@@@std@@QEAAGG@Z @ 0x18021FEB0 (-sputc@-$basic_streambuf@GU-$char_traits@G@std@@@std@@QEAAGG@Z.c)
 */

std::ostreambuf_iterator<unsigned short> *__fastcall std::ostreambuf_iterator<unsigned short>::operator=(
        std::ostreambuf_iterator<unsigned short> *this,
        wchar_t _Right)
{
  std::basic_streambuf<unsigned short> *Strbuf; // rcx

  Strbuf = this->_Strbuf;
  if ( !Strbuf || std::basic_streambuf<unsigned short>::sputc(Strbuf, _Right) == 0xFFFF )
    this->_Failed = 1;
  return this;
}
