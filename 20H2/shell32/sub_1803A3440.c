/*
 * XREFs of sub_1803A3440 @ 0x1803A3440
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800BB7F4 @ 0x1800BB7F4 (sub_1800BB7F4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803A3440(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  int v4; // ebx
  __int64 v5; // rsi
  __int64 result; // rax
  int *v10; // rcx
  __int64 (__fastcall ***v11)(_QWORD, __int64, _QWORD *); // rax

  v4 = 0;
  v5 = a2;
  *a4 = 0LL;
  result = sub_1800BB7F4(a1);
  if ( (int)result >= 0 )
  {
    v10 = *(int **)(a1 + 64);
    if ( v10 )
      v4 = *v10;
    if ( (int)v5 >= v4 )
    {
      return 2147942487LL;
    }
    else
    {
      v11 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))sub_1800A7B40(v10, v5);
      return (**v11)(v11, a3, a4);
    }
  }
  return result;
}
