/*
 * XREFs of ??0?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1801AF278
 * Callers:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1801AF9A8 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     memmove_0 @ 0x18002C3DB (memmove_0.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

void **__fastcall std::vector<_GUID>::vector<_GUID>(void **a1, __int64 a2)
{
  unsigned __int64 v4; // rbx
  size_t v5; // rbx
  _QWORD *v6; // rax
  char *v7; // rax
  char *v8; // rdi
  size_t v9; // rbx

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
    v5 = 16 * v4;
    v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(v5);
    *a1 = v6;
    a1[1] = v6;
    v7 = (char *)*a1;
    a1[2] = (char *)*a1 + v5;
    try
    {
      v8 = v7;
      v9 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
      memmove_0(v7, *(const void **)a2, v9);
      a1[1] = &v8[v9];
    }
    catch ( ... )
    {
      std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64)a1);
      throw;
    }
  }
  return a1;
}
