/*
 * XREFs of std::_Func_impl_no_alloc__lambda_3f7f047473ab9479c8f5b0db54e9ab95__void_::_Copy @ 0x1800D0DB0
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x18002C3CF (memcpy_0.c)
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z @ 0x1801F13D8 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_3f7f047473ab9479c8f5b0db54e9ab95__void_::_Copy(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v2; // rdi
  unsigned int v5; // ecx
  char v6; // r8
  SIZE_T v7; // rbx
  void *v8; // rax

  v2 = (_QWORD *)(a2 + 8);
  *(_QWORD *)a2 = off_180265228;
  *(_QWORD *)(a2 + 8) = 0LL;
  v5 = *(_DWORD *)(a1 + 16);
  *(_DWORD *)(a2 + 16) = v5;
  *(_DWORD *)(a2 + 20) = *(_DWORD *)(a1 + 16);
  v6 = *(_BYTE *)(a1 + 24);
  *(_BYTE *)(a2 + 24) = v6;
  if ( v5 )
  {
    v7 = 4LL * v5;
    v8 = JsonInternal::PodVectorBase::Reallocate(0LL, v7, v6);
    *v2 = v8;
    memcpy_0(v8, *(const void **)(a1 + 8), v7);
  }
  return a2;
}
