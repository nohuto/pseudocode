/*
 * XREFs of sub_1800BB770 @ 0x1800BB770
 * Callers:
 *     sub_1803A3B30 @ 0x1803A3B30 (sub_1803A3B30.c)
 *     sub_1803A3CE0 @ 0x1803A3CE0 (sub_1803A3CE0.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800BB7F4 @ 0x1800BB7F4 (sub_1800BB7F4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800BB770(__int64 a1)
{
  int v2; // ebx
  __int64 i; // rdi
  int *v4; // rcx
  int v5; // eax
  __int64 v6; // rax

  v2 = sub_1800BB7F4();
  if ( v2 >= 0 )
  {
    v2 = 0;
    for ( i = 0LL; ; ++i )
    {
      v4 = *(int **)(a1 + 64);
      v5 = v4 ? *v4 : 0;
      if ( i >= v5 )
        break;
      v6 = sub_1800A7B40(v4, i);
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v6 + 56LL))(v6) == 1 )
        return 1;
    }
  }
  return (unsigned int)v2;
}
