/*
 * XREFs of sub_180294A80 @ 0x180294A80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802948FC @ 0x1802948FC (sub_1802948FC.c)
 *     sub_180295D08 @ 0x180295D08 (sub_180295D08.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180294A80(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  if ( (*(_QWORD *)(a1 + 72)
     || (v7 = 0LL,
         sub_18001D3AC(&v7),
         v4 = sub_180295D08(a1 - 8, a2, &xmmword_1805F3388, &v7),
         sub_18001D3AC(&v7),
         v4 >= 0))
    && (v5 = *(_QWORD *)(a1 + 72)) != 0 )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 112LL))(v5, a2);
  }
  else
  {
    sub_1802948FC((unsigned int)v4);
  }
  return (unsigned int)v4;
}
