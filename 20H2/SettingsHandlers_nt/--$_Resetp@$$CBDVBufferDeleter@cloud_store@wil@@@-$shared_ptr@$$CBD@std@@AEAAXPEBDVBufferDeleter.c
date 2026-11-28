/*
 * XREFs of ??$_Resetp@$$CBDVBufferDeleter@cloud_store@wil@@@?$shared_ptr@$$CBD@std@@AEAAXPEBDVBufferDeleter@cloud_store@wil@@@Z @ 0x1800525FC
 * Callers:
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x18004E610 (-buffer_to_blob@cloud_store@wil@@CA-AVblob@bond@@AEBV-$com_ptr_t@UIBuffer@Streams@Storage@Window.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::shared_ptr<char const>::_Resetp<char const,wil::cloud_store::BufferDeleter>(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 result; // rax
  __int64 v7; // rbx
  __int64 v8; // rdi
  volatile signed __int32 *v9; // rdi

  try
  {
    result = (__int64)operator new(0x20uLL);
    v7 = result;
    if ( result )
    {
      v8 = *a3;
      if ( *a3 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(*a3);
      *(_DWORD *)(v7 + 8) = 1;
      *(_DWORD *)(v7 + 12) = 1;
      result = (__int64)&std::_Ref_count_del<char const,wil::cloud_store::BufferDeleter>::`vftable';
      *(_QWORD *)v7 = &std::_Ref_count_del<char const,wil::cloud_store::BufferDeleter>::`vftable';
      *(_QWORD *)(v7 + 16) = a2;
      *(_QWORD *)(v7 + 24) = v8;
      if ( v8 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
        result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
    v9 = (volatile signed __int32 *)a1[1];
    if ( v9 )
    {
      result = (unsigned int)_InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
        result = (unsigned int)_InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF);
        if ( (_DWORD)result == 1 )
          result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
      }
    }
    a1[1] = v7;
    *a1 = a2;
  }
  catch ( ... )
  {
    wil::cloud_store::BufferDeleter::operator()(a3);
    throw;
  }
  if ( *a3 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a3 + 16LL))(*a3);
  return result;
}
