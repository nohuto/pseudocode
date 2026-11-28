/*
 * XREFs of ??1_Sentry_base@?$basic_ostream@GU?$char_traits@G@std@@@std@@QAE@XZ @ 0x6999E8BB
 * Callers:
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QAE@AAV12@@Z @ 0x6999E769 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QAE@AAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QAE@XZ @ 0x6999E927 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall std::basic_ostream<unsigned short>::_Sentry_base::~_Sentry_base(void *this)
{
  int result; // eax
  int v3; // edi

  result = std::basic_ios<unsigned short>::rdbuf(*(_DWORD *)this + *(_DWORD *)(**(_DWORD **)this + 4));
  if ( result )
  {
    v3 = std::basic_ios<unsigned short>::rdbuf(*(_DWORD *)this + *(_DWORD *)(**(_DWORD **)this + 4));
    return (*(int (__thiscall **)(int))(*(_DWORD *)v3 + 8))(v3);
  }
  return result;
}
