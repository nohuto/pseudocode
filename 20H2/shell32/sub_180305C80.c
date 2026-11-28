/*
 * XREFs of sub_180305C80 @ 0x180305C80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     unknown_libname_730 @ 0x180301310 (unknown_libname_730.c)
 *     sub_1803044BC @ 0x1803044BC (sub_1803044BC.c)
 *     sub_18030FE94 @ 0x18030FE94 (sub_18030FE94.c)
 *     sub_180315500 @ 0x180315500 (sub_180315500.c)
 *     sub_180316530 @ 0x180316530 (sub_180316530.c)
 *     sub_1803187D0 @ 0x1803187D0 (sub_1803187D0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180305C80(volatile signed __int32 *a1, __int64 a2)
{
  volatile signed __int32 *v3; // rbx
  unsigned __int64 i; // rsi
  __int64 v5; // rax
  __int64 v6; // r14
  volatile signed __int32 *v8; // [rsp+20h] [rbp-18h] BYREF
  char v9; // [rsp+28h] [rbp-10h]

  v3 = a1 - 14;
  v8 = a1 - 14;
  _InterlockedIncrement(a1 + 2);
  if ( !sub_1803044BC((__int64)&v8, a2, 6u) )
  {
    v9 = 0;
    for ( i = 0LL; i < *((_QWORD *)a1 + 7); ++i )
    {
      v5 = *((_QWORD *)a1 + 6);
      v6 = *(_QWORD *)(v5 + 8 * i);
      if ( v6 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 8LL))(*(_QWORD *)(v5 + 8 * i));
        unknown_libname_730(v6);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    sub_180316530(v3, 0LL);
    sub_180315500(v3, 0LL);
    sub_1803187D0((int)v3);
    sub_18030FE94(*((_QWORD *)a1 + 16));
  }
  return sub_180309BD0(v8);
}
