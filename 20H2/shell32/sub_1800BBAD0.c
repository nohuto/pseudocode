/*
 * XREFs of sub_1800BBAD0 @ 0x1800BBAD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A6B84 @ 0x1800A6B84 (sub_1800A6B84.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800BBAD0(__int64 a1, __int128 *a2, __int64 a3, int *a4)
{
  __int128 v4; // xmm0
  int v5; // edi
  __int64 v6; // rdx
  int v7; // ebp
  __m256i *v11; // rax
  __m256i v13; // [rsp+20h] [rbp-38h] OVERLAPPED

  v4 = *a2;
  v5 = 0;
  v6 = *(_QWORD *)(a1 + 16);
  v7 = *(_DWORD *)(a1 + 40) + 1;
  v13.m256i_i64[0] = a3;
  *(_OWORD *)&v13.m256i_u64[1] = v4;
  v13.m256i_i32[6] = v7;
  if ( v6 != *(_QWORD *)(a1 + 32) || (v5 = sub_1800A6B84((_QWORD *)(a1 + 8), v6 + 1), v5 >= 0) )
  {
    ++*(_QWORD *)(a1 + 16);
    v11 = (__m256i *)(32LL * *(_QWORD *)(a1 + 16) + *(_QWORD *)(a1 + 8) - 32LL);
    if ( v11 )
      *v11 = v13;
    ++*(_DWORD *)(a1 + 40);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
    *a4 = v7;
  }
  return (unsigned int)v5;
}
