/*
 * XREFs of ??$_Buynode@V?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@std@@PEB_W_K@?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@1@PEAU01@$$QEAPEB_W$$QEA_K@Z @ 0x180119414
 * Callers:
 *     ?ReceiveSetting@DevHealthMonTenant@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x18023C790 (-ReceiveSetting@DevHealthMonTenant@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$char_t.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x18016BCD8 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802A7517 (memcpy_0.c)
 *     memmove_0 @ 0x1802A7523 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Tree_node<std::wstring,void *>::_Buynode<std::allocator<std::_Tree_node<std::wstring,void *>>,wchar_t const *,unsigned __int64>(
        __int64 a1,
        __int64 a2,
        const void **a3,
        unsigned __int64 *a4)
{
  __int64 v7; // rcx
  _QWORD *v8; // r14
  char *v9; // rsi
  unsigned __int64 v10; // r15
  const void *v11; // rax
  unsigned __int64 *v12; // r13
  unsigned __int64 v13; // rdi
  __int64 v15; // rbx
  unsigned __int64 v16; // rdx
  size_t v17; // rcx
  _QWORD *v18; // r12
  void *Src; // [rsp+60h] [rbp+8h]

  v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x40uLL);
  v9 = (char *)(v8 + 4);
  v10 = *a4;
  v11 = *a3;
  Src = (void *)*a3;
  v12 = v8 + 6;
  v8[6] = 0LL;
  v8[7] = 7LL;
  *((_WORD *)v8 + 16) = 0;
  v13 = v8[7];
  if ( v10 > v13 )
  {
    v15 = 0x7FFFFFFFFFFFFFFELL;
    if ( v10 > 0x7FFFFFFFFFFFFFFELL )
      std::string::_Xlen(v7);
    if ( (v10 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v16 = v13 >> 1;
      if ( v13 <= 0x7FFFFFFFFFFFFFFELL - (v13 >> 1) )
      {
        v15 = v16 + v13;
        if ( (v10 | 7) >= v16 + v13 )
          v15 = v10 | 7;
      }
    }
    v17 = 2 * (v15 + 1);
    if ( (unsigned __int64)(v15 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      v17 = -1LL;
    v18 = std::_Allocate<16,std::_Default_allocate_traits,0>(v17);
    *v12 = v10;
    v8[7] = v15;
    memcpy_0(v18, Src, 2 * v10);
    *((_WORD *)v18 + v10) = 0;
    if ( v13 >= 8 )
      std::_Deallocate<16,0>(*(char **)v9, (const struct std::nothrow_t *)(2 * v13 + 2));
    *(_QWORD *)v9 = v18;
  }
  else
  {
    if ( v13 >= 8 )
      v9 = *(char **)v9;
    *v12 = v10;
    memmove_0(v9, v11, 2 * v10);
    *(_WORD *)&v9[2 * v10] = 0;
  }
  *v8 = a2;
  v8[1] = a2;
  v8[2] = a2;
  *((_WORD *)v8 + 12) = 0;
  return v8;
}
