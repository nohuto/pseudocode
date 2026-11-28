/*
 * XREFs of _lambda_79d9c34707eddf12c66c22c1b0c96800_::operator() @ 0x1800CC760
 * Callers:
 *     ?GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAPEA_WPEAK@Z @ 0x1800D5BE4 (-GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAPEA_WPEAK@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 */

void __fastcall lambda_79d9c34707eddf12c66c22c1b0c96800_::operator()(void ***a1)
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
