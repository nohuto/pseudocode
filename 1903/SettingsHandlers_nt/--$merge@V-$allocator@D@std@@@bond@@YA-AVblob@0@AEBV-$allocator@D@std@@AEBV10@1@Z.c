/*
 * XREFs of ??$merge@V?$allocator@D@std@@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@AEBV10@1@Z @ 0x180136AB8
 * Callers:
 *     ?GetBuffer@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEBA?AVblob@2@XZ @ 0x180137E48 (-GetBuffer@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEBA-AVblob@2@XZ.c)
 * Callees:
 *     memcpy_0 @ 0x180019CE8 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??0blob@bond@@QEAA@AEBV01@@Z @ 0x1800D17A4 (--0blob@bond@@QEAA@AEBV01@@Z.c)
 *     ??$allocate_array@DV?$allocator@D@std@@@sfl@@YA?AV?$shared_ptr@D@boost@@AEBV?$allocator@D@std@@_K@Z @ 0x180136774 (--$allocate_array@DV-$allocator@D@std@@@sfl@@YA-AV-$shared_ptr@D@boost@@AEBV-$allocator@D@std@@_.c)
 */

// Hidden C++ exception states: #wind=2
bond::blob *__fastcall bond::merge<std::allocator<char>>(bond::blob *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  int v7; // eax
  bool v8; // zf
  int v9; // ecx
  int v10; // ebp
  volatile signed __int32 *v11; // rbx
  void *v13; // [rsp+30h] [rbp-18h] BYREF
  volatile signed __int32 *v14; // [rsp+38h] [rbp-10h]

  v4 = a4;
  v7 = *(_DWORD *)(a3 + 24);
  v8 = v7 == 0;
  if ( v7 )
  {
    v9 = *(_DWORD *)(a4 + 24);
    if ( v9 )
    {
      v10 = v9 + v7;
      sfl::allocate_array<char,std::allocator<char>>(&v13, a2, (unsigned int)(v9 + v7));
      memcpy_0(v13, *(const void **)(a3 + 16), *(unsigned int *)(a3 + 24));
      memcpy_0((char *)v13 + *(unsigned int *)(a3 + 24), *(const void **)(v4 + 16), *(unsigned int *)(v4 + 24));
      *(_QWORD *)this = v13;
      v11 = v14;
      *((_QWORD *)this + 1) = v14;
      if ( v11 )
      {
        _InterlockedIncrement(v11 + 2);
        v11 = v14;
      }
      *((_QWORD *)this + 2) = *(_QWORD *)this;
      *((_DWORD *)this + 6) = v10;
      if ( v11 )
      {
        if ( _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
          if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
        }
      }
      return this;
    }
    v8 = v7 == 0;
  }
  if ( !v8 )
    v4 = a3;
  bond::blob::blob(this, (const struct bond::blob *)v4);
  return this;
}
