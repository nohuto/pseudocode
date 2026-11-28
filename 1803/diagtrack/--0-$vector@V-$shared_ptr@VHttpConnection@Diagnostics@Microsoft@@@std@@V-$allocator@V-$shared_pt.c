/*
 * XREFs of ??0?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1800CB280
 * Callers:
 *     ?GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@AEBVProxyOptions@23@_K@Z @ 0x1800CBC60 (-GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpSession@Diagnosti.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_copy_al_unchecked@PEAV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@0@PEAV10@00AEAV?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1800CB15C (--$_Uninitialized_copy_al_unchecked@PEAV-$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std.c)
 */

_QWORD *__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>(
        _QWORD *a1,
        __int64 a2)
{
  unsigned __int64 v4; // rdi
  _QWORD *v5; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = (__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 4;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( v4 )
  {
    if ( v4 > 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v5 = std::_Allocate<std::_Default_allocate_traits<1>>(v4, 0x10uLL);
    *a1 = v5;
    a1[1] = v5;
    a1[2] = *a1 + 16 * v4;
    try
    {
      a1[1] = std::_Uninitialized_copy_al_unchecked<std::shared_ptr<Microsoft::Diagnostics::HttpConnection> *,std::shared_ptr<Microsoft::Diagnostics::HttpConnection> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>>(
                *(_QWORD **)a2,
                *(_QWORD **)(a2 + 8),
                v5);
    }
    catch ( ... )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>(a1);
      throw;
    }
  }
  return a1;
}
