/*
 * XREFs of sub_1800A26C0 @ 0x1800A26C0
 * Callers:
 *     sub_18004E8B0 @ 0x18004E8B0 (sub_18004E8B0.c)
 * Callees:
 *     sub_1800A27E0 @ 0x1800A27E0 (sub_1800A27E0.c)
 *     sub_1800A290C @ 0x1800A290C (sub_1800A290C.c)
 *     sub_1800A2D5C @ 0x1800A2D5C (sub_1800A2D5C.c)
 *     sub_1800A2E78 @ 0x1800A2E78 (sub_1800A2E78.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800A26C0(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF
  __int64 v11; // [rsp+40h] [rbp-10h] BYREF

  v10 = 0LL;
  v6 = CShellItem_CreateInstance(0LL, &unk_1805F4658, &v9);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 32LL))(v9, a2);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))v9)(v9, &stru_1805F46A0, &v10);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( v6 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)v10 + 24LL))(
           v10,
           0LL,
           &unk_1805F45B8,
           &stru_1805F45C8,
           &v11) < 0
      || (v6 = sub_1800A2E78(a1, v11, v10, a3, -1),
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11),
          v6 < 0) )
    {
      v6 = sub_1800A2D5C(a1, v10, a3);
      LODWORD(v9) = sub_1800A290C(v7, a2);
      sub_1800A27E0(&v9);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v6;
}
