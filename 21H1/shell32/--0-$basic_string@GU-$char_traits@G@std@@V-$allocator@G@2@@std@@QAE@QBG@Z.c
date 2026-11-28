/*
 * XREFs of ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@QBG@Z @ 0x6997B630
 * Callers:
 *     _dynamic_initializer_for__c_retailDemoHotspot__ @ 0x698A42C0 (_dynamic_initializer_for__c_retailDemoHotspot__.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@QBGI@Z @ 0x69998CAF (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@QBGI@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

_DWORD *__thiscall std::wstring::wstring(_DWORD *this, void *Src)
{
  this[4] = 0;
  this[5] = 7;
  *(_WORD *)this = 0;
  std::wstring::assign(Src, wcslen((const unsigned __int16 *)Src));
  return this;
}
