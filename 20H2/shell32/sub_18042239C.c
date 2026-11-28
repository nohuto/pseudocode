/*
 * XREFs of sub_18042239C @ 0x18042239C
 * Callers:
 *     sub_180422254 @ 0x180422254 (sub_180422254.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800E0648 @ 0x1800E0648 (sub_1800E0648.c)
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18042239C(__int64 a1, __int64 a2)
{
  __int64 *v2; // rdi
  int v4; // ebx
  int v5; // ebp
  int *v6; // rcx
  int v7; // eax
  __int64 v8; // rax
  int v10; // [rsp+30h] [rbp-28h] BYREF

  v2 = (__int64 *)(a1 + 232);
  if ( *(_QWORD *)(a1 + 232) || sub_1800E0648((_QWORD *)(a1 + 232), 1) )
  {
    v5 = 0;
    v4 = 0;
    do
    {
      v6 = (int *)*v2;
      if ( *v2 )
        v7 = *v6;
      else
        v7 = 0;
      if ( v5 >= v7 )
        break;
      v8 = sub_1800A7B40(v6, v5);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v8 + 56LL))(
             v8,
             a2,
             0x10000000LL,
             &v10);
      if ( v4 >= 0 && !v10 )
        v4 = -2147467259;
      ++v5;
    }
    while ( v4 >= 0 );
    if ( v4 >= 0 )
    {
      v4 = sub_1800FC7B4(v2, a2);
      if ( v4 >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
