/*
 * XREFs of sub_180574E68 @ 0x180574E68
 * Callers:
 *     sub_180574F20 @ 0x180574F20 (sub_180574F20.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_180574E68(int (__fastcall ***a1)(_QWORD, const IID *, __int64 *), __int64 a2)
{
  bool v3; // di
  __int64 v5; // rbx
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF
  __int64 v8[2]; // [rsp+38h] [rbp-10h] BYREF

  v3 = 0;
  v7 = 0LL;
  v8[0] = 0LL;
  sub_18001DEC0(&v7);
  if ( (**a1)(a1, &stru_1805F66B8, &v7) >= 0 )
  {
    v5 = v7;
    sub_18001DEC0(v8);
    v3 = (*(int (__fastcall **)(__int64, __int64, __int64, __int128 *, __int64 *))(*(_QWORD *)v5 + 64LL))(
           v5,
           35651598LL,
           a2,
           &xmmword_1805F52E0,
           v8) >= 0;
  }
  sub_18001DEC0(v8);
  sub_18001DEC0(&v7);
  return v3;
}
