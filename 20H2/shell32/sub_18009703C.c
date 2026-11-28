/*
 * XREFs of sub_18009703C @ 0x18009703C
 * Callers:
 *     sub_180096FA0 @ 0x180096FA0 (sub_180096FA0.c)
 * Callees:
 *     sub_180103EB0 @ 0x180103EB0 (sub_180103EB0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18009703C(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2, _QWORD *a3)
{
  int v4; // ebx
  __int64 (__fastcall ***v6)(_QWORD, void *, _QWORD *); // rax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0LL;
  v4 = -2147024809;
  if ( a1 )
  {
    v4 = (**a1)(a1, &unk_1805F7F90, &v7);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 24LL))(v7, &v8);
      if ( v4 >= 0 )
      {
        v6 = (__int64 (__fastcall ***)(_QWORD, void *, _QWORD *))sub_180103EB0(v8);
        if ( v6 )
          v4 = (**v6)(v6, &unk_1805F7FA0, a3);
        else
          v4 = -2147467262;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v4;
}
