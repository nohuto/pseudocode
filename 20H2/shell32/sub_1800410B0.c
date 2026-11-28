/*
 * XREFs of sub_1800410B0 @ 0x1800410B0
 * Callers:
 *     sub_180041280 @ 0x180041280 (sub_180041280.c)
 * Callees:
 *     sub_18004058C @ 0x18004058C (sub_18004058C.c)
 *     sub_1800411CC @ 0x1800411CC (sub_1800411CC.c)
 *     sub_1800C6AC8 @ 0x1800C6AC8 (sub_1800C6AC8.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800410B0(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v8[16]; // [rsp+38h] [rbp-20h] BYREF

  if ( a2 )
    *a2 = sub_1800C6AC8();
  if ( !dword_1806D5AC0
    || (sub_1800411CC(a1),
        result = *(_DWORD *)(a1 + 1232) / (unsigned int)dword_1806D5AC0,
        !(*(_DWORD *)(a1 + 1232) % (unsigned int)dword_1806D5AC0)) )
  {
    result = sub_18004058C(a1);
    v4 = result;
    if ( result )
    {
      if ( CoCreateInstance(&stru_1805F4018, 0LL, 1u, &stru_1805F4028, &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(LPVOID, __int64, void *, _QWORD, int))(*(_QWORD *)ppv + 24LL))(
               ppv,
               v4,
               &unk_1805F42E8,
               0LL,
               0x10000000) >= 0
          && (qword_1806DA480 & 1) != 0 )
        {
          sub_1800C9170(v5, &unk_180621DE0, v6, 1LL, v8);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return result;
}
