/*
 * XREFs of sub_1800EA550 @ 0x1800EA550
 * Callers:
 *     sub_18038E574 @ 0x18038E574 (sub_18038E574.c)
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18038EBE0 @ 0x18038EBE0 (sub_18038EBE0.c)
 */

__int64 __fastcall sub_1800EA550(__int64 a1, void (__fastcall ***a2)(_QWORD, void *, __int128 *))
{
  unsigned int v4; // ebx
  _DWORD *v6; // rax
  void (__fastcall ***v7)(_QWORD, void *, __int128 *); // [rsp+20h] [rbp-38h] BYREF
  __int128 v8; // [rsp+28h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h] BYREF

  v4 = -2147467259;
  if ( a2 )
  {
    if ( *(_QWORD *)(a1 + 40) || (v6 = sub_180069C30(32, 8), (*(_QWORD *)(a1 + 40) = v6) != 0LL) )
    {
      v9 = 0LL;
      v8 = 0LL;
      v7 = a2;
      ((void (__fastcall *)(void (__fastcall ***)(_QWORD, void *, __int128 *)))(*a2)[1])(a2);
      (**v7)(v7, &unk_1805FC9B8, &v8);
      (**v7)(v7, &unk_1805FC9A8, (__int128 *)((char *)&v8 + 8));
      (**v7)(v7, &unk_1805FC998, (__int128 *)&v9);
      if ( (unsigned int)sub_1800A25B0(*(_QWORD *)(a1 + 40), 0x7FFFFFFF, &v7) == -1 )
        sub_18038EBE0(&v7, 0LL);
      else
        return 0;
    }
  }
  return v4;
}
