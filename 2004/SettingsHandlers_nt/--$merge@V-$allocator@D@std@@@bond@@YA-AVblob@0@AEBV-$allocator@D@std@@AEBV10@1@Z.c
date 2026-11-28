/*
 * XREFs of ??$merge@V?$allocator@D@std@@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@AEBV10@1@Z @ 0x1800E8384
 * Callers:
 *     ?GetBuffer@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEBA?AVblob@2@XZ @ 0x1800E8138 (-GetBuffer@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEBA-AVblob@2@XZ.c)
 * Callees:
 *     ??$allocate_array@DV?$allocator@D@std@@@sfl@@YA?AV?$shared_ptr@D@boost@@AEBV?$allocator@D@std@@_K@Z @ 0x1800E9248 (--$allocate_array@DV-$allocator@D@std@@@sfl@@YA-AV-$shared_ptr@D@boost@@AEBV-$allocator@D@std@@_.c)
 *     memcpy_0 @ 0x180237158 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall bond::merge<std::allocator<char>>(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rbx
  int v7; // eax
  bool v8; // zf
  int v9; // ecx
  int v10; // ebp
  volatile signed __int32 *v11; // rbx
  __int64 v12; // rax
  void *v14; // [rsp+30h] [rbp-18h] BYREF
  volatile signed __int32 *v15; // [rsp+38h] [rbp-10h]

  v5 = a3;
  v7 = *(_DWORD *)(a3 + 24);
  v8 = v7 == 0;
  if ( v7 )
  {
    v9 = *(_DWORD *)(a4 + 24);
    if ( v9 )
    {
      v10 = v9 + v7;
      sfl::allocate_array<char,std::allocator<char>>(&v14, a2, (unsigned int)(v9 + v7));
      memcpy_0(v14, *(const void **)(v5 + 16), *(unsigned int *)(v5 + 24));
      memcpy_0((char *)v14 + *(unsigned int *)(v5 + 24), *(const void **)(a4 + 16), *(unsigned int *)(a4 + 24));
      *(_QWORD *)a1 = v14;
      v11 = v15;
      *(_QWORD *)(a1 + 8) = v15;
      if ( v11 )
      {
        _InterlockedIncrement(v11 + 2);
        v11 = v15;
      }
      *(_QWORD *)(a1 + 16) = *(_QWORD *)a1;
      *(_DWORD *)(a1 + 24) = v10;
      if ( v11 )
      {
        if ( _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
          if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
        }
      }
      return a1;
    }
    v8 = v7 == 0;
  }
  if ( v8 )
    v5 = a4;
  *(_QWORD *)a1 = *(_QWORD *)v5;
  v12 = *(_QWORD *)(v5 + 8);
  *(_QWORD *)(a1 + 8) = v12;
  if ( v12 )
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(v5 + 16);
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(v5 + 24);
  return a1;
}
