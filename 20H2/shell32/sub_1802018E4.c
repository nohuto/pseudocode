/*
 * XREFs of sub_1802018E4 @ 0x1802018E4
 * Callers:
 *     sub_1801E5610 @ 0x1801E5610 (sub_1801E5610.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EB9E4 @ 0x1801EB9E4 (sub_1801EB9E4.c)
 */

_BOOL8 __fastcall sub_1802018E4(__int64 a1)
{
  BOOL v2; // ebx
  __int64 v3; // rax
  __int64 v5; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v6[16]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v7; // [rsp+48h] [rbp-20h]
  __int64 v8; // [rsp+50h] [rbp-18h]

  v2 = 0;
  if ( sub_1801EB9E4(a1) )
  {
    v2 = 1;
    if ( (*(int (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)a1 + 24LL))(
           a1,
           0LL,
           &unk_1805F45B8,
           &unk_1805F6280,
           &v5) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v5 + 24LL))(v5, v6) >= 0 )
      {
        v3 = 0x45695B7A82BA0782LL - v7;
        if ( v7 == 0x45695B7A82BA0782LL )
          v3 = 0xCC085F0883ECD7B5uLL - v8;
        v2 = v3 != 0;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return v2;
}
