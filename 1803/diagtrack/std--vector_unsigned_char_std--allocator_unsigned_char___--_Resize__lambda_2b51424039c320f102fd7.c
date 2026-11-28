/*
 * XREFs of std::vector_unsigned_char_std::allocator_unsigned_char___::_Resize__lambda_2b51424039c320f102fd798e073c89b2___ @ 0x1800C8330
 * Callers:
 *     ??0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z @ 0x1800C88AC (--0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z.c)
 *     ??0HttpRequest@Diagnostics@Microsoft@@AEAA@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@VHttpMethod@12@1AEBV?$vector@EV?$allocator@E@std@@@4@PEAUISequentialStream@@_NAEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@4@@Z @ 0x1800CD0F0 (--0HttpRequest@Diagnostics@Microsoft@@AEAA@V-$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@.c)
 *     ?ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1800E9948 (-ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@EV-$allocator@E@s.c)
 *     ?EnumTraceGuidsEx@Os@Utils@Diagnostics@Microsoft@@SAKW4_TRACE_QUERY_INFO_CLASS@@PEBX_KAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180177C18 (-EnumTraceGuidsEx@Os@Utils@Diagnostics@Microsoft@@SAKW4_TRACE_QUERY_INFO_CLASS@@PEBX_KAEAV-$vect.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ?_Calculate_growth@?$vector@EV?$allocator@E@std@@@std@@AEBA_K_K@Z @ 0x180049AA0 (-_Calculate_growth@-$vector@EV-$allocator@E@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAVStorageBufferType@Diagnostics@Microsoft@@_K1@Z @ 0x180181D68 (-_Change_array@-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBufferTyp.c)
 */

char *__fastcall std::vector_unsigned_char_std::allocator_unsigned_char___::_Resize__lambda_2b51424039c320f102fd798e073c89b2___(
        __int64 *a1,
        unsigned __int64 a2)
{
  char *v4; // rcx
  unsigned __int64 v5; // rsi
  char *result; // rax
  unsigned __int64 v7; // r15
  char *v8; // r14
  char *v9; // rbx

  v4 = (char *)*a1;
  v5 = a1[1] - (_QWORD)v4;
  result = (char *)(a1[2] - (_QWORD)v4);
  if ( a2 <= (unsigned __int64)result )
  {
    if ( a2 <= v5 )
    {
      if ( a2 != v5 )
      {
        result = &v4[a2];
        a1[1] = (__int64)&v4[a2];
      }
    }
    else
    {
      v9 = &v4[a2];
      result = (char *)memset_0((void *)a1[1], 0, (size_t)&v4[a2 - a1[1]]);
      a1[1] = (__int64)v9;
    }
  }
  else
  {
    if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v7 = std::vector<unsigned char>::_Calculate_growth(a1, a2);
    v8 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v7, 1uLL);
    try
    {
      memset_0(&v8[v5], 0, a2 - v5);
      memmove(v8, (const void *)*a1, a1[1] - *a1);
    }
    catch ( ... )
    {
      std::_Deallocate(v8, v7, 1uLL);
      throw;
    }
    return (char *)std::vector<Microsoft::Diagnostics::StorageBufferType>::_Change_array(a1, v8, a2, v7, -2LL);
  }
  return result;
}
