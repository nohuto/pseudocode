/*
 * XREFs of ?do_scan_not@?$ctype@G@std@@MEBAPEBGFPEBG0@Z @ 0x18021F2F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

wchar_t *__fastcall std::ctype<unsigned short>::do_scan_not(
        std::ctype<unsigned short> *this,
        __int16 _Maskval,
        wchar_t *_First,
        wchar_t *_Last)
{
  wchar_t *i; // rbx

  for ( i = _First; i != _Last; ++i )
  {
    if ( !this->do_is(this, _Maskval, *i) )
      break;
  }
  return i;
}
