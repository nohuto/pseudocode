/*
 * XREFs of sub_1801FA370 @ 0x1801FA370
 * Callers:
 *     sub_1801FAE88 @ 0x1801FAE88 (sub_1801FAE88.c)
 * Callees:
 *     sub_180063AE0 @ 0x180063AE0 (sub_180063AE0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801FA370(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  const int *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  _BYTE v8[8]; // [rsp+30h] [rbp-18h] BYREF

  *(_OWORD *)a2 = *(_OWORD *)&xmmword_1805F61D8;
  *(_DWORD *)(a2 + 16) = 0;
  result = sub_180063AE0(
             *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 536),
             (__int64)&qword_180627A10,
             (__int64)&unk_18060E2B8,
             &v7);
  if ( (int)result >= 0 )
  {
    if ( (**(int (__fastcall ***)(__int64, const IID *, __int64 *))v7)(v7, &stru_180604220, &v6) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v6 + 120LL))(v6, v8);
      v4 = (const int *)&unk_1806026D8;
      if ( (v8[0] & 2) == 0 )
        v4 = &dword_18064FA48;
      v5 = v6;
      *(_OWORD *)a2 = *(_OWORD *)v4;
      *(_DWORD *)(a2 + 16) = v4[4];
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return result;
}
