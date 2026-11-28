/*
 * XREFs of ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QAE@XZ @ 0x6999E927
 * Callers:
 *     ??$?6GU?$char_traits@G@std@@@std@@YGAAV?$basic_ostream@GU?$char_traits@G@std@@@0@AAV10@PBG@Z @ 0x6999E2B5 (--$-6GU-$char_traits@G@std@@@std@@YGAAV-$basic_ostream@GU-$char_traits@G@std@@@0@AAV10@PBG@Z.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QAEAAV01@G@Z @ 0x6999E975 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QAEAAV01@G@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1_Sentry_base@?$basic_ostream@GU?$char_traits@G@std@@@std@@QAE@XZ @ 0x6999E8BB (--1_Sentry_base@-$basic_ostream@GU-$char_traits@G@std@@@std@@QAE@XZ.c)
 */

int __thiscall std::basic_ostream<unsigned short>::sentry::~sentry(_DWORD *this)
{
  if ( !std::uncaught_exception() )
    std::basic_ostream<unsigned short>::_Osfx(*this);
  return std::basic_ostream<unsigned short>::_Sentry_base::~_Sentry_base(this);
}
