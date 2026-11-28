/*
 * XREFs of sub_18001BC98 @ 0x18001BC98
 * Callers:
 *     sub_18001BBB0 @ 0x18001BBB0 (sub_18001BBB0.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18007CB14 @ 0x18007CB14 (sub_18007CB14.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803F3840 @ 0x1803F3840 (sub_1803F3840.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18001BC98(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, _QWORD, __int64 *); // rbx
  char v6; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  void *Src; // [rsp+40h] [rbp-20h] BYREF
  __int64 v9; // [rsp+48h] [rbp-18h]
  __int64 v10; // [rsp+50h] [rbp-10h]

  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v2 = -2147467259;
  if ( *(_DWORD *)(a1 + 56) == 1 )
  {
    v7 = 0LL;
    v4 = *(_QWORD *)(a1 + 48);
    v5 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 64LL);
    sub_18001DEC0(&v7);
    v2 = v5(v4, 0LL, &v7);
    if ( v2 >= 0 )
    {
      v2 = -2147023728;
      Src = 0LL;
      v9 = 0LL;
      v10 = 0LL;
      sub_1800B14A0(&Src);
      v9 = -1LL;
      v10 = -1LL;
      Src = 0LL;
      sub_1803F3840(v7, 0, 5, (unsigned int)&v6, (__int64)&Src);
      if ( Src && *(_WORD *)Src )
        v2 = sub_18007CB14(Src);
      sub_1800B14A0(&Src);
    }
    sub_18001DEC0(&v7);
  }
  return (unsigned int)v2;
}
