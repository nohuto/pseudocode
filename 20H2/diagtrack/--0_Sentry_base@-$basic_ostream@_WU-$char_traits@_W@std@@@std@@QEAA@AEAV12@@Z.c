/*
 * XREFs of ??0_Sentry_base@?$basic_ostream@_WU?$char_traits@_W@std@@@std@@QEAA@AEAV12@@Z @ 0x1800DAFCC
 * Callers:
 *     ??0sentry@?$basic_ostream@_WU?$char_traits@_W@std@@@std@@QEAA@AEAV12@@Z @ 0x1800DAEA4 (--0sentry@-$basic_ostream@_WU-$char_traits@_W@std@@@std@@QEAA@AEAV12@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::wostream::_Sentry_base::_Sentry_base(__int64 a1, __int64 a2)
{
  __int64 v3; // rax

  *(_QWORD *)a1 = a2;
  if ( std::wios::rdbuf(a2 + *(int *)(*(_QWORD *)a2 + 4LL)) )
  {
    v3 = std::wios::rdbuf(*(_QWORD *)a1 + *(int *)(**(_QWORD **)a1 + 4LL));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  }
  return a1;
}
