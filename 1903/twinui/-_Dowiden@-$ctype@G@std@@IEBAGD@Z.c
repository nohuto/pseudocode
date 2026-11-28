/*
 * XREFs of ?_Dowiden@?$ctype@G@std@@IEBAGD@Z @ 0x18021D680
 * Callers:
 *     ?do_widen@?$ctype@G@std@@MEBAGD@Z @ 0x18021F4C0 (-do_widen@-$ctype@G@std@@MEBAGD@Z.c)
 *     ?do_widen@?$ctype@G@std@@MEBAPEBDPEBD0PEAG@Z @ 0x18021F4D0 (-do_widen@-$ctype@G@std@@MEBAPEBDPEBD0PEAG@Z.c)
 * Callees:
 *     _Mbrtowc @ 0x1800AF938 (_Mbrtowc.c)
 */

__int64 __fastcall std::ctype<unsigned short>::_Dowiden(std::ctype<unsigned short> *this, char _Byte)
{
  wchar_t _Wc; // [rsp+40h] [rbp+8h] BYREF
  char v4; // [rsp+48h] [rbp+10h] BYREF
  int _Mbst; // [rsp+50h] [rbp+18h] BYREF

  v4 = _Byte;
  _Mbst = 0;
  if ( (int)Mbrtowc(&_Wc, &v4, 1uLL, &_Mbst, &this->_Cvt) >= 0 )
    return _Wc;
  else
    return 0xFFFFLL;
}
