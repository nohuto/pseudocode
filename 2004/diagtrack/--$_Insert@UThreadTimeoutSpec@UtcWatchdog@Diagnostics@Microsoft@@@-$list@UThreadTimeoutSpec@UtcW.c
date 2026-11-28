/*
 * XREFs of ??$_Insert@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@$$QEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@Z @ 0x1801A4C44
 * Callers:
 *     ?push_front@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@Z @ 0x1800A5A80 (-push_front@-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTim.c)
 * Callees:
 *     ??2@YAPEAX_KPEAX@Z @ 0x180129128 (--2@YAPEAX_KPEAX@Z.c)
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x18013E05C (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801A7FEC (--1-$_Alloc_construct_ptr@V-$allocator@U-$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@.c)
 *     ?_Allocate@?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAAXXZ @ 0x1801AC0D8 (-_Allocate@-$_Alloc_construct_ptr@V-$allocator@U-$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diag.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::_Insert<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>(
        __int64 a1,
        __int64 a2,
        const void *a3)
{
  __int64 v4; // [rsp+20h] [rbp-138h] BYREF
  char *v5; // [rsp+28h] [rbp-130h] BYREF
  _QWORD v6[2]; // [rsp+30h] [rbp-128h] BYREF
  const void *v7; // [rsp+40h] [rbp-118h]
  _QWORD v8[10]; // [rsp+48h] [rbp-110h] BYREF
  void *v9; // [rsp+98h] [rbp-C0h]
  void *v10; // [rsp+A0h] [rbp-B8h]
  const void *v11; // [rsp+A8h] [rbp-B0h]
  char *v12; // [rsp+B0h] [rbp-A8h]
  _QWORD *v13; // [rsp+B8h] [rbp-A0h]
  _QWORD *v14; // [rsp+C0h] [rbp-98h]
  char *v15; // [rsp+C8h] [rbp-90h]
  void *v16; // [rsp+D0h] [rbp-88h]
  _QWORD *v17; // [rsp+D8h] [rbp-80h]
  _QWORD *v18; // [rsp+E0h] [rbp-78h]
  __int64 v19; // [rsp+E8h] [rbp-70h]
  __int64 v20; // [rsp+F0h] [rbp-68h]
  __int64 v21; // [rsp+F8h] [rbp-60h]
  void *v22; // [rsp+100h] [rbp-58h]
  __int64 v23; // [rsp+108h] [rbp-50h]
  __int64 v24; // [rsp+118h] [rbp-40h]
  __int64 v25; // [rsp+120h] [rbp-38h]
  __int64 v26; // [rsp+128h] [rbp-30h]
  char *v27; // [rsp+138h] [rbp-20h]

  v8[2] = a1;
  v23 = a1;
  v8[3] = 0x33333333333333LL;
  v8[7] = 0x33333333333333LL;
  v8[4] = a1;
  v8[5] = a1;
  v8[6] = a1 + 8;
  if ( *(_QWORD *)(a1 + 8) == 0x33333333333333LL )
    std::_Xlength_error("list<T> too long");
  v6[0] = a2;
  v8[0] = *(_QWORD *)(a2 + 8);
  v8[8] = a1;
  v8[9] = a1;
  v4 = a1;
  v5 = 0LL;
  std::_Alloc_construct_ptr<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>::_Allocate(&v4);
  v7 = a3;
  v9 = (void *)std::forward<unsigned long const &>((__int64)(v5 + 16));
  v24 = v4;
  v10 = operator new(1264LL, v9);
  v11 = v7;
  qmemcpy(v10, v7, 0x4F0uLL);
  v12 = v5;
  v22 = v5;
  v25 = v4;
  v13 = operator new(8LL, v5);
  v14 = v6;
  *v13 = v6[0];
  v15 = v5 + 8;
  v16 = v5 + 8;
  v26 = v4;
  v17 = operator new(8LL, v5 + 8);
  v18 = v8;
  *v17 = v8[0];
  v19 = a1;
  v20 = a1;
  v6[1] = a1 + 8;
  ++*(_QWORD *)(a1 + 8);
  *(_QWORD *)(v6[0] + 8LL) = v5;
  *(_QWORD *)v8[0] = v5;
  v21 = 0LL;
  v8[1] = &v5;
  v27 = v5;
  v5 = 0LL;
  return std::_Alloc_construct_ptr<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>(&v4);
}
