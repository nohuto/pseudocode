/*
 * XREFs of _lambda_f5f2bcf8a6ed37aa5fb4828fadc76f38_::operator() @ 0x1801C0558
 * Callers:
 *     ?GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAPEA_WPEAK@Z @ 0x1801CB190 (-GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAPEA_WPEAK@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall lambda_f5f2bcf8a6ed37aa5fb4828fadc76f38_::operator()(void ***a1)
{
  unsigned int v1; // edi
  __int64 v3; // rdx
  void *v4; // rcx

  v1 = 0;
  v3 = ((_BYTE *)(*a1)[1] - (_BYTE *)**a1) >> 5;
  if ( v3 )
  {
    v3 = 0LL;
    do
    {
      v4 = (void *)*((_QWORD *)*a1[1] + v3);
      if ( !v4 )
        break;
      operator delete(v4, (const struct std::nothrow_t *)v3);
      v3 = ++v1;
    }
    while ( v1 < (unsigned __int64)(((_BYTE *)(*a1)[1] - (_BYTE *)**a1) >> 5) );
  }
  operator delete(*a1[1], (const struct std::nothrow_t *)v3);
}
