/*
 * XREFs of ??$allocate_array@DV?$allocator@D@std@@@sfl@@YA?AV?$shared_ptr@D@boost@@AEBV?$allocator@D@std@@_K@Z @ 0x18010431C
 * Callers:
 *     ??$merge@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@std@@V?$allocator@D@2@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@3@1@Z @ 0x180104500 (--$merge@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@Vblob@bond@@@std@@@std@@@std@.c)
 *     ??$merge@V?$allocator@D@std@@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@AEBV10@1@Z @ 0x180104650 (--$merge@V-$allocator@D@std@@@bond@@YA-AVblob@0@AEBV-$allocator@D@std@@AEBV10@1@Z.c)
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x180108534 (-Write@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXPEBXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEADV?$array_deleter@D@detail@sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@12@@shared_count@detail@boost@@QEAA@PEADV?$array_deleter@D@1sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@14@@Z @ 0x180102C24 (--$-0PEADV-$array_deleter@D@detail@sfl@@V-$allocate_helper@V-$allocator@D@std@@DD@12@@shared_cou.c)
 *     ??$get_deleter@V?$array_deleter@D@detail@sfl@@D@boost@@YAPEAV?$array_deleter@D@detail@sfl@@AEBV?$shared_ptr@D@0@@Z @ 0x180104470 (--$get_deleter@V-$array_deleter@D@detail@sfl@@D@boost@@YAPEAV-$array_deleter@D@detail@sfl@@AEBV-.c)
 *     ??$sp_deleter_construct@DD@detail@boost@@YAXPEAV?$shared_ptr@D@1@PEAD@Z @ 0x180104790 (--$sp_deleter_construct@DD@detail@boost@@YAXPEAV-$shared_ptr@D@1@PEAD@Z.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall sfl::allocate_array<char,std::allocator<char>>(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v4; // rax
  volatile signed __int32 *v5; // rbx
  __int64 v7; // [rsp+38h] [rbp-9h] BYREF
  volatile signed __int32 *v8; // [rsp+40h] [rbp-1h] BYREF
  __int128 v9; // [rsp+48h] [rbp+7h]
  _OWORD v10[2]; // [rsp+58h] [rbp+17h] BYREF
  _BYTE v11[8]; // [rsp+78h] [rbp+37h] BYREF
  unsigned __int64 v12; // [rsp+80h] [rbp+3Fh]
  __int64 *v13; // [rsp+88h] [rbp+47h]
  __int64 v14; // [rsp+B0h] [rbp+6Fh] BYREF

  v14 = 0LL;
  v9 = a3;
  v10[1] = a3;
  v7 = 0LL;
  v10[0] = a3;
  v12 = a3;
  v13 = &v14;
  boost::detail::shared_count::shared_count((void **)&v8, 0LL, (__int64)v10, (__int64)v11);
  boost::detail::sp_deleter_construct<char,char>(&v7, 0LL);
  v4 = boost::get_deleter<sfl::detail::array_deleter<char>,char>(&v7);
  *(_QWORD *)(v4 + 8) = v14;
  *a1 = v14;
  v5 = v8;
  a1[1] = v8;
  if ( v5 )
  {
    _InterlockedIncrement(v5 + 2);
    v5 = v8;
  }
  if ( v5 )
  {
    if ( _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
      if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return a1;
}
