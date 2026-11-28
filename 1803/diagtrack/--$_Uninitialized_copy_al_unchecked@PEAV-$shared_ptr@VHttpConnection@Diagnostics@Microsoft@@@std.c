/*
 * XREFs of ??$_Uninitialized_copy_al_unchecked@PEAV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@0@PEAV10@00AEAV?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1800CB15C
 * Callers:
 *     ??0?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1800CB280 (--0-$vector@V-$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Uninitialized_copy_al_unchecked<std::shared_ptr<Microsoft::Diagnostics::HttpConnection> *,std::shared_ptr<Microsoft::Diagnostics::HttpConnection> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v3; // rax
  __int64 v5; // [rsp+50h] [rbp+18h]
  __int64 v6; // [rsp+58h] [rbp+20h]

  v5 = (__int64)a3;
  v6 = (__int64)a3;
  try
  {
    while ( a1 != a2 )
    {
      *a3 = 0LL;
      a3[1] = 0LL;
      v3 = a1[1];
      if ( v3 )
        _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
      *a3 = *a1;
      a3[1] = a1[1];
      a3 += 2;
      v5 = (__int64)a3;
      a1 += 2;
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const>>>(v6, v5);
    throw;
  }
  return a3;
}
