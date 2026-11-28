/*
 * XREFs of sub_1800B4B58 @ 0x1800B4B58
 * Callers:
 *     sub_1800C0FD0 @ 0x1800C0FD0 (sub_1800C0FD0.c)
 *     sub_1800C4530 @ 0x1800C4530 (sub_1800C4530.c)
 *     sub_1803F6AB0 @ 0x1803F6AB0 (sub_1803F6AB0.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall sub_1800B4B58(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  if ( *a1 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      v2 = *a1;
    }
    v6 = v2;
    *a1 = a2;
    sub_18001DEC0(&v6);
  }
  return a1;
}
