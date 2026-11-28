/*
 * XREFs of ??$merge@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@std@@V?$allocator@D@2@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@3@1@Z @ 0x180136964
 * Callers:
 *     ?GetBuffer@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEBA?AVblob@2@XZ @ 0x180137E48 (-GetBuffer@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEBA-AVblob@2@XZ.c)
 * Callees:
 *     memcpy_0 @ 0x180019CE8 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??0blob@bond@@QEAA@AEBV01@@Z @ 0x1800D17A4 (--0blob@bond@@QEAA@AEBV01@@Z.c)
 *     ??$allocate_array@DV?$allocator@D@std@@@sfl@@YA?AV?$shared_ptr@D@boost@@AEBV?$allocator@D@std@@_K@Z @ 0x180136774 (--$allocate_array@DV-$allocator@D@std@@@sfl@@YA-AV-$shared_ptr@D@boost@@AEBV-$allocator@D@std@@_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall bond::merge<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<bond::blob>>>,std::allocator<char>>(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4)
{
  unsigned int v6; // esi
  _DWORD *i; // rax
  _DWORD *v8; // rbp
  unsigned int v9; // r14d
  volatile signed __int32 *v10; // rbx
  __int64 v12; // [rsp+30h] [rbp-28h] BYREF
  volatile signed __int32 *v13; // [rsp+38h] [rbp-20h]

  v6 = 0;
  for ( i = a3; i != a4; i += 8 )
    v6 += i[6];
  if ( v6 )
  {
    v8 = a3 + 6;
    if ( v6 == a3[6] )
    {
      bond::blob::blob((bond::blob *)a1, (const struct bond::blob *)a3);
    }
    else
    {
      sfl::allocate_array<char,std::allocator<char>>(&v12, a2, v6);
      v9 = 0;
      while ( v8 - 6 != a4 )
      {
        memcpy_0((void *)(v12 + v9), *((const void **)v8 - 1), (unsigned int)*v8);
        v9 += *v8;
        v8 += 8;
      }
      *(_QWORD *)a1 = v12;
      v10 = v13;
      *(_QWORD *)(a1 + 8) = v13;
      if ( v10 )
      {
        _InterlockedIncrement(v10 + 2);
        v10 = v13;
      }
      *(_QWORD *)(a1 + 16) = *(_QWORD *)a1;
      *(_DWORD *)(a1 + 24) = v6;
      if ( v10 )
      {
        if ( _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
          if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
        }
      }
    }
  }
  else
  {
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_DWORD *)(a1 + 24) = 0;
  }
  return a1;
}
