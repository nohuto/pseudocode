/*
 * XREFs of ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QAE@AAV12@@Z @ 0x6999E769
 * Callers:
 *     ??$?6GU?$char_traits@G@std@@@std@@YGAAV?$basic_ostream@GU?$char_traits@G@std@@@0@AAV10@PBG@Z @ 0x6999E2B5 (--$-6GU-$char_traits@G@std@@@std@@YGAAV-$basic_ostream@GU-$char_traits@G@std@@@0@AAV10@PBG@Z.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QAEAAV01@G@Z @ 0x6999E975 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QAEAAV01@G@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0_Sentry_base@?$basic_ostream@GU?$char_traits@G@std@@@std@@QAE@AAV12@@Z @ 0x6999E71E (--0_Sentry_base@-$basic_ostream@GU-$char_traits@G@std@@@std@@QAE@AAV12@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

_BYTE *__thiscall std::basic_ostream<unsigned short>::sentry::sentry(_BYTE *this, int a2)
{
  int v3; // eax

  std::basic_ostream<unsigned short>::_Sentry_base::_Sentry_base(this, a2);
  if ( std::ios_base::good((std::ios_base *)(a2 + *(_DWORD *)(*(_DWORD *)a2 + 4)))
    && std::basic_ios<unsigned short>::tie(a2 + *(_DWORD *)(*(_DWORD *)a2 + 4))
    && std::basic_ios<unsigned short>::tie(a2 + *(_DWORD *)(*(_DWORD *)a2 + 4)) != a2 )
  {
    v3 = std::basic_ios<unsigned short>::tie(a2 + *(_DWORD *)(*(_DWORD *)a2 + 4));
    std::basic_ostream<unsigned short>::flush(v3);
  }
  this[4] = std::ios_base::good((std::ios_base *)(a2 + *(_DWORD *)(*(_DWORD *)a2 + 4)));
  return this;
}
