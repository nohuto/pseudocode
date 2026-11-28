/*
 * XREFs of sub_180493250 @ 0x180493250
 * Callers:
 *     sub_1804930C0 @ 0x1804930C0 (sub_1804930C0.c)
 *     sub_180494F30 @ 0x180494F30 (sub_180494F30.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180493250(__int64 a1, __int64 a2)
{
  int *v2; // r8
  __int64 result; // rax
  int v6; // ebx
  int i; // esi
  _QWORD *v8; // rax

  v2 = *(int **)(a1 + 16);
  result = 0LL;
  if ( v2 )
    v6 = *v2;
  else
    v6 = 0;
  for ( i = 0; i < v6; ++i )
  {
    if ( (int)result < 0 )
      break;
    v8 = (_QWORD *)sub_1800A7B40(*(int **)(a1 + 16), i);
    result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a2 + 56LL))(
               a2,
               v8[1],
               v8[2],
               0LL,
               v8[3]);
  }
  return result;
}
