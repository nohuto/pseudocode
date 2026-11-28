/*
 * XREFs of ?sputc@?$basic_streambuf@GU?$char_traits@G@std@@@std@@QEAAGG@Z @ 0x1802573AC
 * Callers:
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x18024D7A4 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ??4?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@QEAAAEAV01@G@Z @ 0x18024EEE4 (--4-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@QEAAAEAV01@G@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Pnavail@?$basic_streambuf@GU?$char_traits@G@std@@@std@@IEBA_JXZ @ 0x180255B88 (-_Pnavail@-$basic_streambuf@GU-$char_traits@G@std@@@std@@IEBA_JXZ.c)
 */

__int64 __fastcall std::basic_streambuf<unsigned short>::sputc(std::basic_streambuf<unsigned short> *this, wchar_t _Ch)
{
  wchar_t **IPnext; // rcx
  wchar_t *v5; // r8

  if ( std::basic_streambuf<unsigned short>::_Pnavail(this) <= 0 )
  {
    return this->overflow(this, _Ch);
  }
  else
  {
    --*this->_IPcount;
    IPnext = this->_IPnext;
    v5 = (*IPnext)++;
    *v5 = _Ch;
  }
  return _Ch;
}
