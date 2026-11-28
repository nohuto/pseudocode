/*
 * XREFs of ??0?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1801AF144
 * Callers:
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1801AF560 (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::vector<Microsoft::Diagnostics::XboxUser>::vector<Microsoft::Diagnostics::XboxUser>(
        __int64 *a1,
        __int64 *a2)
{
  unsigned __int64 v4; // rdx
  __int64 v5; // rbx
  _QWORD *v6; // rax
  __int64 v7; // rax
  __int64 v8; // r14
  __int64 v9; // rbx
  __int64 i; // rsi

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = (a2[1] - *a2) / 40;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( v4 )
  {
    if ( v4 > 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v5 = 40 * v4;
    v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(40 * v4);
    *a1 = (__int64)v6;
    a1[1] = (__int64)v6;
    v7 = *a1;
    a1[2] = v5 + *a1;
    try
    {
      v9 = v7;
      v8 = a2[1];
      for ( i = *a2; i != v8; i += 40LL )
      {
        std::wstring::wstring(v9);
        *(_DWORD *)(v9 + 32) = *(_DWORD *)(i + 32);
        v9 += 40LL;
      }
      a1[1] = v9;
    }
    catch ( ... )
    {
      std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy((char **)a1);
      throw;
    }
  }
  return a1;
}
