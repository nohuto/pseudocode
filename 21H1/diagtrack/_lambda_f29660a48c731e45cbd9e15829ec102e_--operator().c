/*
 * XREFs of _lambda_f29660a48c731e45cbd9e15829ec102e_::operator() @ 0x1801C048C
 * Callers:
 *     wil::details::lambda_call__lambda_f29660a48c731e45cbd9e15829ec102e___::_lambda_call__lambda_f29660a48c731e45cbd9e15829ec102e___ @ 0x1801BEE50 (wil--details--lambda_call__lambda_f29660a48c731e45cbd9e15829ec102e___--_lambda_call__lambda_f296.c)
 *     ?FetchReportData@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA@@PEAK@Z @ 0x1801C8180 (-FetchReportData@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall lambda_f29660a48c731e45cbd9e15829ec102e_::operator()(__int64 **a1, const struct std::nothrow_t *a2)
{
  __int64 v2; // rsi
  __int64 i; // rbx
  __int64 j; // rdi
  const struct std::nothrow_t *v5; // rdx
  const struct std::nothrow_t *v6; // rdx
  const struct std::nothrow_t *v7; // rdx
  const struct std::nothrow_t *v8; // rdx
  const struct std::nothrow_t *v9; // rdx
  const struct std::nothrow_t *v10; // rdx
  const struct std::nothrow_t *v11; // rdx

  v2 = (*a1)[1];
  for ( i = **a1; i != v2; i += 8064LL )
  {
    for ( j = 0LL; (unsigned int)j < *(_DWORD *)(i + 8000); j = (unsigned int)(j + 1) )
      operator delete(*(void **)(*(_QWORD *)(i + 7992) + 8 * j), a2);
    operator delete(*(void **)(i + 7992), a2);
    operator delete(*(void **)(i + 7960), v5);
    operator delete(*(void **)(i + 8008), v6);
    operator delete(*(void **)(i + 8016), v7);
    operator delete(*(void **)(i + 8024), v8);
    operator delete(*(void **)(i + 8032), v9);
    operator delete(*(void **)(i + 8040), v10);
    operator delete(*(void **)(i + 8056), v11);
  }
}
