/*
 * XREFs of sub_1803B3A7C @ 0x1803B3A7C
 * Callers:
 *     sub_1803B397C @ 0x1803B397C (sub_1803B397C.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803B3A7C(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v5; // edi
  int *v6; // rcx
  int v7; // eax
  __int64 v8; // rax
  _BYTE v10[8]; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  v5 = 0;
  do
  {
    v6 = *(int **)(a1 + 32);
    if ( v6 )
      v7 = *v6;
    else
      v7 = 0;
    if ( v5 >= v7 )
      break;
    v8 = sub_1800A0920((__int64)v6, v5);
    if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, __int64, _BYTE *))(*(_QWORD *)a2 + 56LL))(
            a2,
            *(_QWORD *)(v8 + 8),
            0x10000000LL,
            v10) )
      v2 = 1;
    ++v5;
  }
  while ( !v2 );
  return v2;
}
