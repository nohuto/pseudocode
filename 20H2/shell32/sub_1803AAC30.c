/*
 * XREFs of sub_1803AAC30 @ 0x1803AAC30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803AAC30(__int64 a1, int a2, _QWORD *a3, _DWORD *a4)
{
  __int64 v7; // r8
  int *v8; // rax
  int v9; // ecx
  int v10; // eax
  __int64 result; // rax
  __int64 v12; // rdx
  __int64 v13; // rax

  if ( !a3 || a2 != 1 )
    return 2147942487LL;
  if ( a4 )
    *a4 = 0;
  *a3 = 0LL;
  v7 = *(_QWORD *)(a1 + 16);
  v8 = *(int **)(v7 + 32);
  if ( v8 )
    v9 = *v8;
  else
    v9 = 0;
  v10 = *(_DWORD *)(a1 + 12);
  if ( v10 >= v9 )
    return 1LL;
  v12 = *(int *)(a1 + 12);
  *(_DWORD *)(a1 + 12) = v10 + 1;
  v13 = sub_1800A7B40(*(int **)(v7 + 32), v12);
  result = (***(__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(v13 + 8))(
             *(_QWORD *)(v13 + 8),
             &stru_1805F46A0,
             a3);
  if ( (int)result >= 0 )
  {
    if ( a4 )
      *a4 = 1;
  }
  return result;
}
