/*
 * XREFs of ??$allocate_array@DV?$allocator@D@std@@@sfl@@YA?AV?$shared_ptr@D@boost@@AEBV?$allocator@D@std@@_K@Z @ 0x1800E8AD8
 * Callers:
 *     ??$merge@V?$allocator@D@std@@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@AEBV10@1@Z @ 0x1800E7C14 (--$merge@V-$allocator@D@std@@@bond@@YA-AVblob@0@AEBV-$allocator@D@std@@AEBV10@1@Z.c)
 *     ??$merge@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@std@@V?$allocator@D@2@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@3@1@Z @ 0x1800E85C8 (--$merge@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@Vblob@bond@@@std@@@std@@@std@.c)
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x1800EAEC4 (-Write@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXPEBXI@Z.c)
 * Callees:
 *     ?sp_enable_shared_from_this@detail@boost@@YAXZZ @ 0x18004CB74 (-sp_enable_shared_from_this@detail@boost@@YAXZZ.c)
 *     ??$?0PEADV?$array_deleter@D@detail@sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@12@@shared_count@detail@boost@@QEAA@PEADV?$array_deleter@D@1sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@14@@Z @ 0x1800E9A58 (--$-0PEADV-$array_deleter@D@detail@sfl@@V-$allocate_helper@V-$allocator@D@std@@DD@12@@shared_cou.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall sfl::allocate_array<char,std::allocator<char>>(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v4; // r9
  volatile signed __int32 *v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rcx
  volatile signed __int32 *v9; // rbx
  __int64 v11; // [rsp+38h] [rbp-9h] BYREF
  volatile signed __int32 *v12; // [rsp+40h] [rbp-1h] BYREF
  __int128 v13; // [rsp+48h] [rbp+7h]
  unsigned __int64 v14; // [rsp+58h] [rbp+17h]
  __int64 v15; // [rsp+60h] [rbp+1Fh]
  __int128 v16; // [rsp+68h] [rbp+27h] BYREF
  char v17[8]; // [rsp+78h] [rbp+37h] BYREF
  unsigned __int64 v18; // [rsp+80h] [rbp+3Fh]
  __int64 *v19; // [rsp+88h] [rbp+47h]
  __int64 v20; // [rsp+B0h] [rbp+6Fh] BYREF

  v20 = 0LL;
  v14 = a3;
  v15 = 0LL;
  v13 = a3;
  v16 = a3;
  v18 = a3;
  v19 = &v20;
  boost::detail::shared_count::shared_count(&v12, 0LL, &v16, v17, 0, -2LL, 0LL);
  boost::detail::sp_enable_shared_from_this((__int64)&v11, 0LL, 0LL, v4);
  v5 = v12;
  if ( v12 )
  {
    v6 = (*(__int64 (__fastcall **)(volatile signed __int32 *, void ***))(*(_QWORD *)v12 + 24LL))(
           v12,
           &sfl::detail::array_deleter<char> `RTTI Type Descriptor');
    v5 = v12;
  }
  else
  {
    v6 = 0LL;
  }
  if ( !v6 )
  {
    v7 = v5
       ? (*(__int64 (__fastcall **)(volatile signed __int32 *, void *))(*(_QWORD *)v5 + 24LL))(
           v5,
           &boost::detail::esft2_deleter_wrapper `RTTI Type Descriptor')
       : 0LL;
    if ( v7 )
    {
      v8 = *(_QWORD *)(v7 + 8);
      if ( v8 )
        v6 = (*(__int64 (__fastcall **)(__int64, void ***))(*(_QWORD *)v8 + 24LL))(
               v8,
               &sfl::detail::array_deleter<char> `RTTI Type Descriptor');
      else
        v6 = 0LL;
    }
  }
  *(_QWORD *)(v6 + 8) = v20;
  *a1 = v20;
  v9 = v12;
  a1[1] = v12;
  if ( v9 )
  {
    _InterlockedIncrement(v9 + 2);
    v9 = v12;
  }
  if ( v9 )
  {
    if ( _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
      if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return a1;
}
