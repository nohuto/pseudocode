/*
 * XREFs of ?push_back@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@QEAAX$$QEAV?$task@X@Concurrency@@@Z @ 0x18015D8AC
 * Callers:
 *     ?DeleteUserDictionary@@YAJXZ @ 0x18004C1D0 (-DeleteUserDictionary@@YAJXZ.c)
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x1801559AC (-DeleteIMEHistory@@YAJ_N@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@IEAAX_K@Z @ 0x18015D048 (-_Reserve@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@@@std@@IEAAX_.c)
 *     ??0?$task@X@Concurrency@@QEAA@$$QEAV01@@Z @ 0x1801A5FDC (--0-$task@X@Concurrency@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::vector<Concurrency::task<void>>::push_back(__int64 *a1, unsigned __int64 a2)
{
  __int64 *v2; // r8
  __int64 result; // rax
  unsigned __int64 v7; // rdi
  __int64 *v8; // rdi
  __int64 v9; // rcx

  v2 = (__int64 *)a1[1];
  if ( a2 < (unsigned __int64)v2 && *a1 <= a2 )
  {
    result = *a1;
    v7 = a2 - *a1;
    if ( v2 == (__int64 *)a1[2] )
    {
      std::vector<Concurrency::task<void>>::_Reserve(a1);
      result = *a1;
      v2 = (__int64 *)a1[1];
    }
    *v2 = 0LL;
    v2[1] = 0LL;
    v8 = (__int64 *)(result + (v7 & 0xFFFFFFFFFFFFFFF0uLL));
    if ( v2 != v8 )
    {
      v2[1] = v8[1];
      v8[1] = 0LL;
      result = *v8;
      v9 = *v2;
      *v2 = *v8;
      *v8 = v9;
    }
  }
  else
  {
    if ( v2 == (__int64 *)a1[2] )
    {
      std::vector<Concurrency::task<void>>::_Reserve(a1);
      v2 = (__int64 *)a1[1];
    }
    result = Concurrency::task<void>::task<void>(v2, a2);
  }
  a1[1] += 16LL;
  return result;
}
