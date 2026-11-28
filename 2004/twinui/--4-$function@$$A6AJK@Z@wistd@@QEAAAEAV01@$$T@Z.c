/*
 * XREFs of ??4?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$T@Z @ 0x18005D108
 * Callers:
 *     ??$?4V_lambda_53c49f66d44cbcfb37b7a439d6d279a0_@@X@?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$QEAV_lambda_53c49f66d44cbcfb37b7a439d6d279a0_@@@Z @ 0x18005CFF4 (--$-4V_lambda_53c49f66d44cbcfb37b7a439d6d279a0_@@X@-$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$QEAV.c)
 *     ??$?4V_lambda_eed8c0ae914be24852732a43a103fd0e_@@X@?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$QEAV_lambda_eed8c0ae914be24852732a43a103fd0e_@@@Z @ 0x18005D050 (--$-4V_lambda_eed8c0ae914be24852732a43a103fd0e_@@X@-$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$QEAV.c)
 *     ??$?4V_lambda_89fdd01574f863cc8d1912f8b4a7f9f9_@@X@?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$QEAV_lambda_89fdd01574f863cc8d1912f8b4a7f9f9_@@@Z @ 0x18005D0AC (--$-4V_lambda_89fdd01574f863cc8d1912f8b4a7f9f9_@@X@-$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$QEAV.c)
 *     ??1?$ScopeExitFn@V_lambda_3c6b3245d56e94aa13f25a05674a2632_@@@details@wil@@QEAA@XZ @ 0x1801759D8 (--1-$ScopeExitFn@V_lambda_3c6b3245d56e94aa13f25a05674a2632_@@@details@wil@@QEAA@XZ.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180176778 (-Unregister@SmartCookie@@QEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wistd::function<long (unsigned long)>::operator=(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 112);
  *(_QWORD *)(a1 + 112) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
  return a1;
}
