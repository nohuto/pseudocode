/*
 * XREFs of ??0_Sentry_base@?$basic_ostream@GU?$char_traits@G@std@@@std@@QAE@AAV12@@Z @ 0x6999E71E
 * Callers:
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QAE@AAV12@@Z @ 0x6999E769 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QAE@AAV12@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void *__thiscall std::basic_ostream<unsigned short>::_Sentry_base::_Sentry_base(void *this, int a2)
{
  int v3; // edi

  *(_DWORD *)this = a2;
  if ( std::basic_ios<unsigned short>::rdbuf(a2 + *(_DWORD *)(*(_DWORD *)a2 + 4)) )
  {
    v3 = std::basic_ios<unsigned short>::rdbuf(*(_DWORD *)this + *(_DWORD *)(**(_DWORD **)this + 4));
    (*(void (__thiscall **)(int))(*(_DWORD *)v3 + 4))(v3);
  }
  return this;
}
