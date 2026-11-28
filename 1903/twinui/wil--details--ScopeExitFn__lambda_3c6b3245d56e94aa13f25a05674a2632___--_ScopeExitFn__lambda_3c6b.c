/*
 * XREFs of wil::details::ScopeExitFn__lambda_3c6b3245d56e94aa13f25a05674a2632___::_ScopeExitFn__lambda_3c6b3245d56e94aa13f25a05674a2632___ @ 0x180198604
 * Callers:
 *     _SmartCookie::Unregister_::_1_::dtor$0 @ 0x180199399 (_SmartCookie--Unregister_--_1_--dtor$0.c)
 * Callees:
 *     ??4?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$T@Z @ 0x180059430 (--4-$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$T@Z.c)
 */

wistd::function<long __cdecl(unsigned long)> *__fastcall wil::details::ScopeExitFn__lambda_3c6b3245d56e94aa13f25a05674a2632___::_ScopeExitFn__lambda_3c6b3245d56e94aa13f25a05674a2632___(
        _BYTE *a1)
{
  wistd::function<long __cdecl(unsigned long)> *result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    *(_DWORD *)(*(_QWORD *)a1 + 120LL) = 0;
    return wistd::function<long (unsigned long)>::operator=(*(wistd::function<long __cdecl(unsigned long)> **)a1);
  }
  return result;
}
