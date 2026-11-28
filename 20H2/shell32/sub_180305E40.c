/*
 * XREFs of sub_180305E40 @ 0x180305E40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180301330 @ 0x180301330 (sub_180301330.c)
 *     sub_1803044BC @ 0x1803044BC (sub_1803044BC.c)
 *     sub_180314FF0 @ 0x180314FF0 (sub_180314FF0.c)
 *     sub_180315500 @ 0x180315500 (sub_180315500.c)
 *     sub_180316530 @ 0x180316530 (sub_180316530.c)
 *     sub_1803165E0 @ 0x1803165E0 (sub_1803165E0.c)
 *     sub_1803187D0 @ 0x1803187D0 (sub_1803187D0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180305E40(volatile signed __int32 *a1, __int64 a2)
{
  volatile signed __int32 *v3; // rbx
  unsigned __int64 i; // rsi
  __int64 v5; // rax
  __int64 v6; // r14
  __int64 v7; // rdx
  volatile signed __int32 *v9; // [rsp+20h] [rbp-18h] BYREF
  char v10; // [rsp+28h] [rbp-10h]

  v3 = a1 - 14;
  v9 = a1 - 14;
  _InterlockedIncrement(a1 + 2);
  if ( !sub_1803044BC((__int64)&v9, a2, 6u) )
  {
    v10 = 0;
    for ( i = 0LL; i < *((_QWORD *)a1 + 7); ++i )
    {
      v5 = *((_QWORD *)a1 + 6);
      v6 = *(_QWORD *)(v5 + 8 * i);
      if ( v6 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 8LL))(*(_QWORD *)(v5 + 8 * i));
        sub_180301330(v6);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    sub_180316530(v3, 0LL);
    sub_1803165E0(v3);
    LOBYTE(v7) = 1;
    sub_180315500(v3, v7);
    sub_1803187D0((int)v3);
    sub_180314FF0(*((_QWORD *)a1 + 16), 2LL);
  }
  return sub_180309BD0(v9);
}
