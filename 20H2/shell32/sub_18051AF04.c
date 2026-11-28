/*
 * XREFs of sub_18051AF04 @ 0x18051AF04
 * Callers:
 *     sub_18051B0B0 @ 0x18051B0B0 (sub_18051B0B0.c)
 *     sub_18051B1A0 @ 0x18051B1A0 (sub_18051B1A0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18051AFBC @ 0x18051AFBC (sub_18051AFBC.c)
 */

__int64 __fastcall sub_18051AF04(__int64 a1, __int128 *a2, int a3, int a4, int a5, __int64 a6, __int64 a7)
{
  __int128 v11; // xmm0
  int v12; // ebx
  __int64 v13; // rcx

  sub_18051AFBC();
  *(_QWORD *)a1 = off_1805CF5A8;
  *(_DWORD *)(a1 + 8) = 1;
  v11 = *a2;
  v12 = 0;
  *(_DWORD *)(a1 + 32) = a5;
  *(_QWORD *)(a1 + 64) = a7;
  *(_DWORD *)(a1 + 28) = a4;
  *(_DWORD *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 40) = a3;
  *(_QWORD *)(a1 + 48) = a6;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_OWORD *)(a1 + 12) = v11;
  if ( a3 && a6 && a4 > 0 )
  {
    do
    {
      v13 = *(_QWORD *)(v12 * *(_DWORD *)(a1 + 32) + *(_QWORD *)(a1 + 48));
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
      ++v12;
    }
    while ( v12 < *(_DWORD *)(a1 + 28) );
  }
  return a1;
}
