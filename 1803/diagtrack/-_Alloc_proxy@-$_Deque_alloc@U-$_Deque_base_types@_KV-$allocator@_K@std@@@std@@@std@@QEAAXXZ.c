/*
 * XREFs of ?_Alloc_proxy@?$_Deque_alloc@U?$_Deque_base_types@_KV?$allocator@_K@std@@@std@@@std@@QEAAXXZ @ 0x180025AF8
 * Callers:
 *     ??0?$_Deque_alloc@U?$_Deque_base_types@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ @ 0x180024044 (--0-$_Deque_alloc@U-$_Deque_base_types@_KV-$allocator@_K@std@@@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     ??0_Iterator_base12@std@@QEAA@XZ @ 0x1800065F0 (--0_Iterator_base12@std@@QEAA@XZ.c)
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x180040EE0 (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 *     ??$construct@U_Container_proxy@std@@U12@@?$_Default_allocator_traits@V?$allocator@U_Container_proxy@std@@@std@@@std@@SAXAEAV?$allocator@U_Container_proxy@std@@@1@QEAU_Container_proxy@1@$$QEAU31@@Z @ 0x1800705E8 (--$construct@U_Container_proxy@std@@U12@@-$_Default_allocator_traits@V-$allocator@U_Container_pr.c)
 *     ?allocate@?$allocator@U_Container_proxy@std@@@std@@QEAAPEAU_Container_proxy@2@_K@Z @ 0x18007B2E8 (-allocate@-$allocator@U_Container_proxy@std@@@std@@QEAAPEAU_Container_proxy@2@_K@Z.c)
 */

_QWORD *__fastcall std::_Deque_alloc<std::_Deque_base_types<unsigned __int64>>::_Alloc_proxy(_QWORD *a1)
{
  __int64 v1; // rax
  __int64 v2; // rax
  std::_Iterator_base12 *v3; // rax
  _QWORD *result; // rax
  _BYTE v5[8]; // [rsp+20h] [rbp-98h] BYREF
  _QWORD *v6; // [rsp+28h] [rbp-90h]
  _QWORD *v7; // [rsp+30h] [rbp-88h]
  _QWORD *v8; // [rsp+38h] [rbp-80h]
  __int64 *v9; // [rsp+40h] [rbp-78h]
  _QWORD *v10; // [rsp+48h] [rbp-70h]
  _QWORD *v11; // [rsp+50h] [rbp-68h]
  _QWORD *v12; // [rsp+58h] [rbp-60h]
  _QWORD *v13; // [rsp+60h] [rbp-58h]
  _QWORD *v14; // [rsp+68h] [rbp-50h]
  _QWORD *v15; // [rsp+70h] [rbp-48h]
  _QWORD *v16; // [rsp+78h] [rbp-40h]
  _QWORD *v17; // [rsp+80h] [rbp-38h]
  _QWORD *v18; // [rsp+88h] [rbp-30h]
  _QWORD *v19; // [rsp+90h] [rbp-28h]
  _BYTE v20[32]; // [rsp+98h] [rbp-20h] BYREF

  v6 = a1;
  v19 = a1;
  v7 = a1;
  v8 = a1;
  v9 = a1;
  v1 = std::allocator<std::_Container_proxy>::allocate(v5, 1LL);
  v2 = std::forward<unsigned long const &>(v1);
  *v9 = v2;
  v10 = a1;
  v11 = a1;
  v12 = a1;
  v3 = std::_Iterator_base12::_Iterator_base12((std::_Iterator_base12 *)v20);
  std::_Default_allocator_traits<std::allocator<std::_Container_proxy>>::construct<std::_Container_proxy,std::_Container_proxy>(
    v5,
    *v12,
    v3);
  v13 = a1;
  v14 = a1;
  v18 = a1;
  v15 = a1;
  v16 = a1;
  v17 = a1;
  result = (_QWORD *)*a1;
  *(_QWORD *)*a1 = a1;
  return result;
}
