/*
 * XREFs of ??$_Buynode@V?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@std@@PEB_W_K@?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@1@PEAU01@$$QEAPEB_W$$QEA_K@Z @ 0x18010C0D4
 * Callers:
 *     ?ReceiveSetting@DevHealthMonTenant@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x18023DA80 (-ReceiveSetting@DevHealthMonTenant@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$char_t.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180162FA8 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802A89A7 (memcpy_0.c)
 *     memmove_0 @ 0x1802A89B3 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Tree_node<std::wstring,void *>::_Buynode<std::allocator<std::_Tree_node<std::wstring,void *>>,wchar_t const *,unsigned __int64>(
        __int64 a1,
        __int64 a2,
        const void **a3,
        unsigned __int64 *a4)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  _QWORD *v11; // r14
  char *v12; // rsi
  unsigned __int64 v13; // r15
  const void *v14; // rax
  unsigned __int64 *v15; // r13
  unsigned __int64 v16; // rdi
  __int64 v18; // rbx
  unsigned __int64 v19; // rdx
  size_t v20; // rcx
  _QWORD *v21; // r12
  void *Src; // [rsp+60h] [rbp+8h]

  v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x40uLL);
  v12 = (char *)(v11 + 4);
  v13 = *a4;
  v14 = *a3;
  Src = (void *)*a3;
  v15 = v11 + 6;
  v11[6] = 0LL;
  v11[7] = 7LL;
  *((_WORD *)v11 + 16) = 0;
  v16 = v11[7];
  if ( v13 > v16 )
  {
    v18 = 0x7FFFFFFFFFFFFFFELL;
    if ( v13 > 0x7FFFFFFFFFFFFFFELL )
      std::string::_Xlen(v8, v7, v9, v10);
    if ( (v13 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v19 = v16 >> 1;
      if ( v16 <= 0x7FFFFFFFFFFFFFFELL - (v16 >> 1) )
      {
        v18 = v19 + v16;
        if ( (v13 | 7) >= v19 + v16 )
          v18 = v13 | 7;
      }
    }
    v20 = 2 * (v18 + 1);
    if ( (unsigned __int64)(v18 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      v20 = -1LL;
    v21 = std::_Allocate<16,std::_Default_allocate_traits,0>(v20);
    *v15 = v13;
    v11[7] = v18;
    memcpy_0(v21, Src, 2 * v13);
    *((_WORD *)v21 + v13) = 0;
    if ( v16 >= 8 )
      std::_Deallocate<16,0>(*(char **)v12, (const struct std::nothrow_t *)(2 * v16 + 2));
    *(_QWORD *)v12 = v21;
  }
  else
  {
    if ( v16 >= 8 )
      v12 = *(char **)v12;
    *v15 = v13;
    memmove_0(v12, v14, 2 * v13);
    *(_WORD *)&v12[2 * v13] = 0;
  }
  *v11 = a2;
  v11[1] = a2;
  v11[2] = a2;
  *((_WORD *)v11 + 12) = 0;
  return v11;
}
