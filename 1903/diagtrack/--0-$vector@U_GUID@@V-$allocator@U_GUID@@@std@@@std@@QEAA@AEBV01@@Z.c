/*
 * XREFs of ??0?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1801AD5A8
 * Callers:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1801AE194 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003013C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Ucopy@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAPEAEPEBE0PEAE@Z @ 0x180046690 (--$_Ucopy@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAPEAEPEBE0PEAE@Z.c)
 */

void **__fastcall std::vector<_GUID>::vector<_GUID>(void **a1, __int64 a2)
{
  unsigned __int64 v4; // rdi
  size_t v5; // rdi
  _QWORD *v6; // rax
  void *v7; // rax
  __int64 v8; // rcx

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = (__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 4;
  if ( v4 )
  {
    if ( v4 > 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v5 = 16 * v4;
    v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(v5);
    *a1 = v6;
    a1[1] = v6;
    v7 = *a1;
    v8 = (__int64)*a1 + v5;
    a1[2] = (void *)v8;
    try
    {
      a1[1] = std::vector<unsigned char>::_Ucopy<unsigned char const *>(v8, *(void **)a2, *(_QWORD *)(a2 + 8), v7);
    }
    catch ( ... )
    {
      std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64)a1);
      throw;
    }
  }
  return a1;
}
