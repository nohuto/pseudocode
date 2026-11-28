/*
 * XREFs of std::_Func_impl_no_alloc__lambda_d583580319e41973eb1c54930f0c6850__void_::_Copy @ 0x1800C4D20
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x18002E17B (memcpy_0.c)
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z @ 0x1801F9FE4 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_d583580319e41973eb1c54930f0c6850__void_::_Copy(
        __int64 a1,
        __int64 a2)
{
  unsigned int v4; // ecx
  char v5; // r8
  SIZE_T v6; // rbx
  void *v7; // rax

  *(_QWORD *)a2 = off_180294188;
  *(_QWORD *)(a2 + 8) = 0LL;
  v4 = *(_DWORD *)(a1 + 16);
  *(_DWORD *)(a2 + 16) = v4;
  *(_DWORD *)(a2 + 20) = *(_DWORD *)(a1 + 16);
  v5 = *(_BYTE *)(a1 + 24);
  *(_BYTE *)(a2 + 24) = v5;
  if ( v4 )
  {
    v6 = 4LL * v4;
    v7 = JsonInternal::PodVectorBase::Reallocate(0LL, v6, v5);
    *(_QWORD *)(a2 + 8) = v7;
    memcpy_0(v7, *(const void **)(a1 + 8), v6);
  }
  return a2;
}
