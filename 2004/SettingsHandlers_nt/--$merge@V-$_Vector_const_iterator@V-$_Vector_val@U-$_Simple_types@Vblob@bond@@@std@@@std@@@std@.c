/*
 * XREFs of ??$merge@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@std@@V?$allocator@D@2@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@3@1@Z @ 0x1800E8D38
 * Callers:
 *     ?GetBuffer@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEBA?AVblob@2@XZ @ 0x1800E8138 (-GetBuffer@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEBA-AVblob@2@XZ.c)
 * Callees:
 *     ??$allocate_array@DV?$allocator@D@std@@@sfl@@YA?AV?$shared_ptr@D@boost@@AEBV?$allocator@D@std@@_K@Z @ 0x1800E9248 (--$allocate_array@DV-$allocator@D@std@@@sfl@@YA-AV-$shared_ptr@D@boost@@AEBV-$allocator@D@std@@_.c)
 *     memcpy_0 @ 0x180237158 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall bond::merge<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<bond::blob>>>,std::allocator<char>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4)
{
  unsigned int v6; // esi
  _DWORD *v7; // rax
  _DWORD *v8; // r14
  __int64 v9; // rax
  unsigned int v10; // ebp
  volatile signed __int32 *v11; // rbx
  __int64 v13; // [rsp+30h] [rbp-28h] BYREF
  volatile signed __int32 *v14; // [rsp+38h] [rbp-20h]

  v6 = 0;
  v7 = (_DWORD *)a3;
  if ( (_DWORD *)a3 == a4 )
    goto LABEL_17;
  do
  {
    v6 += v7[6];
    v7 += 8;
  }
  while ( v7 != a4 );
  if ( !v6 )
  {
LABEL_17:
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_DWORD *)(a1 + 24) = 0;
  }
  else
  {
    v8 = (_DWORD *)(a3 + 24);
    if ( v6 == *(_DWORD *)(a3 + 24) )
    {
      *(_QWORD *)a1 = *(_QWORD *)a3;
      v9 = *(_QWORD *)(a3 + 8);
      *(_QWORD *)(a1 + 8) = v9;
      if ( v9 )
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
      *(_QWORD *)(a1 + 16) = *(_QWORD *)(a3 + 16);
      *(_DWORD *)(a1 + 24) = *v8;
    }
    else
    {
      sfl::allocate_array<char,std::allocator<char>>(&v13, a2, v6);
      v10 = 0;
      do
      {
        memcpy_0((void *)(v13 + v10), *((const void **)v8 - 1), (unsigned int)*v8);
        v10 += *v8;
        v8 += 8;
      }
      while ( v8 - 6 != a4 );
      *(_QWORD *)a1 = v13;
      v11 = v14;
      *(_QWORD *)(a1 + 8) = v14;
      if ( v11 )
      {
        _InterlockedIncrement(v11 + 2);
        v11 = v14;
      }
      *(_QWORD *)(a1 + 16) = *(_QWORD *)a1;
      *(_DWORD *)(a1 + 24) = v6;
      if ( v11 )
      {
        if ( _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
          if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
        }
      }
    }
  }
  return a1;
}
