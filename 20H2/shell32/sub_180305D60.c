/*
 * XREFs of sub_180305D60 @ 0x180305D60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     ?tolower@?$ctype@D@std@@QEBADD@Z @ 0x1803012D0 (-tolower@-$ctype@D@std@@QEBADD@Z.c)
 *     sub_1803044BC @ 0x1803044BC (sub_1803044BC.c)
 *     sub_180315500 @ 0x180315500 (sub_180315500.c)
 *     sub_180316530 @ 0x180316530 (sub_180316530.c)
 *     sub_18031658C @ 0x18031658C (sub_18031658C.c)
 *     sub_1803187D0 @ 0x1803187D0 (sub_1803187D0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180305D60(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  unsigned __int64 i; // rdi
  __int64 v5; // rax
  __int64 v6; // r14
  __int64 v7; // rdx
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  char v10; // [rsp+28h] [rbp-10h]

  v3 = a1 - 56;
  v9 = a1 - 56;
  _InterlockedIncrement((volatile signed __int32 *)(a1 - 56 + 64));
  if ( !sub_1803044BC((__int64)&v9, a2, 6u) )
  {
    v10 = 0;
    for ( i = 0LL; i < *(_QWORD *)(a1 + 56); ++i )
    {
      v5 = *(_QWORD *)(a1 + 48);
      v6 = *(_QWORD *)(v5 + 8 * i);
      if ( v6 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 8LL))(*(_QWORD *)(v5 + 8 * i));
        std::ctype<char>::tolower(v6);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    sub_180316530(v3, 0LL);
    sub_18031658C(v3);
    LOBYTE(v7) = 1;
    sub_180315500(v3, v7);
    sub_1803187D0(v3);
  }
  return sub_180309BD0(v9);
}
