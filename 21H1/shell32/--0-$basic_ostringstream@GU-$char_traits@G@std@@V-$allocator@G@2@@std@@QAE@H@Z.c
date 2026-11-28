/*
 * XREFs of ??0?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@H@Z @ 0x6999E65D
 * Callers:
 *     GetPidlsFromTaskbarLayout @ 0x699072A6 (GetPidlsFromTaskbarLayout.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

_DWORD *__thiscall std::basic_ostringstream<unsigned short>::basic_ostringstream<unsigned short>(
        _DWORD *this,
        int a2,
        int a3)
{
  _DWORD *result; // eax

  *this = &std::basic_ostringstream<unsigned short>::`vbtable';
  std::basic_ios<unsigned short>::basic_ios<unsigned short>(this + 20);
  std::basic_ostream<unsigned short>::basic_ostream<unsigned short>(this, this + 1, 0, 0);
  *(_DWORD *)((char *)this + *(_DWORD *)(*this + 4)) = &std::basic_ostringstream<unsigned short>::`vftable';
  *(_DWORD *)((char *)this + *(_DWORD *)(*this + 4) - 4) = *(_DWORD *)(*this + 4) - 80;
  std::basic_streambuf<unsigned short>::basic_streambuf<unsigned short>(this + 1);
  this[15] = 0;
  result = this;
  this[1] = &std::basic_stringbuf<unsigned short>::`vftable';
  this[16] = 4;
  return result;
}
