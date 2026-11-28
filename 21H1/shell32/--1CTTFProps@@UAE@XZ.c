/*
 * XREFs of ??1CTTFProps@@UAE@XZ @ 0x69BBB877
 * Callers:
 *     ??_ECTTFProps@@UAEPAXI@Z @ 0x69BBBA10 (--_ECTTFProps@@UAEPAXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_UnMapFile@CTTFProps@@AAEXXZ @ 0x69BBD491 (-_UnMapFile@CTTFProps@@AAEXXZ.c)
 */

void __thiscall CTTFProps::~CTTFProps(LPVOID *this)
{
  *this = &CTTFProps::`vftable';
  CTTFProps::_UnMapFile((CTTFProps *)this);
  CoTaskMemFree(this[15]);
  CoTaskMemFree(this[16]);
  CoTaskMemFree(this[17]);
  CoTaskMemFree(this[18]);
  CoTaskMemFree(this[19]);
  CoTaskMemFree(this[20]);
  CoTaskMemFree(this[22]);
  CoTaskMemFree(this[23]);
  *this = &CFontProps::`vftable';
}
