/*
 * XREFs of ??$?0PEBEX@?$vector@_KV?$allocator@_K@std@@@std@@QEAA@PEBE0AEBV?$allocator@_K@1@@Z @ 0x18026B398
 * Callers:
 *     ??0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@@Z @ 0x18026B448 (--0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800158C8 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Buy_raw@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAX_K@Z @ 0x1800B2BB8 (-_Buy_raw@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAX_K@Z.c)
 *     ??1?$_Tidy_guard@V?$vector@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ @ 0x180162BB4 (--1-$_Tidy_guard@V-$vector@_KV-$allocator@_K@std@@@std@@@std@@QEAA@XZ.c)
 */

__int64 *std::vector<unsigned __int64>::vector<unsigned __int64>(
        __int64 *a1,
        unsigned __int8 *a2,
        unsigned __int8 *a3,
        ...)
{
  unsigned __int64 v6; // rdi
  _QWORD *v7; // rcx
  unsigned __int8 *v8; // rdx
  __int64 v9; // rax
  __int64 *v11; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, __int64 *);
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v6 = a3 - a2;
  if ( a3 != a2 )
  {
    if ( v6 > 0x1FFFFFFFFFFFFFFFLL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
    std::vector<void *>::_Buy_raw(a1, a3 - a2);
    v7 = (_QWORD *)*a1;
    v8 = a2;
    if ( a2 > a3 )
      v6 = 0LL;
    if ( v6 )
    {
      do
      {
        v9 = *v8++;
        *v7++ = v9;
      }
      while ( v8 - a2 != v6 );
    }
    a1[1] = (__int64)v7;
    v11 = 0LL;
    std::_Tidy_guard<std::vector<unsigned __int64>>::~_Tidy_guard<std::vector<unsigned __int64>>((__int64 **)va);
  }
  return a1;
}
