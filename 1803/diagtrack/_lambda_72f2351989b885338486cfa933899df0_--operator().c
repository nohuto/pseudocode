/*
 * XREFs of _lambda_72f2351989b885338486cfa933899df0_::operator() @ 0x1800B793C
 * Callers:
 *     ?GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAPEAGPEAK@Z @ 0x1800BCC7C (-GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAPEAGPEAK@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall lambda_72f2351989b885338486cfa933899df0_::operator()(void ***a1)
{
  unsigned int v1; // edi
  __int64 v3; // rdx
  void *v4; // rcx

  v1 = 0;
  if ( ((_BYTE *)(*a1)[1] - (_BYTE *)**a1) >> 5 )
  {
    v3 = 0LL;
    do
    {
      v4 = (void *)*((_QWORD *)*a1[1] + v3);
      if ( !v4 )
        break;
      operator delete(v4);
      v3 = ++v1;
    }
    while ( v1 < (unsigned __int64)(((_BYTE *)(*a1)[1] - (_BYTE *)**a1) >> 5) );
  }
  operator delete(*a1[1]);
}
