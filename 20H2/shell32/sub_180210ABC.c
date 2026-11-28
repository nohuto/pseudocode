/*
 * XREFs of sub_180210ABC @ 0x180210ABC
 * Callers:
 *     sub_180213DA0 @ 0x180213DA0 (sub_180213DA0.c)
 *     sub_18049AFD0 @ 0x18049AFD0 (sub_18049AFD0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180215C50 @ 0x180215C50 (sub_180215C50.c)
 */

__int64 __fastcall sub_180210ABC(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  unsigned int v5; // esi
  int v6; // ebx
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  __int64 v9; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v10[8]; // [rsp+50h] [rbp-18h] BYREF

  v5 = a1;
  *a5 = 0LL;
  v6 = sub_180215C50(a1, &v9);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, void *, __int64 *, _BYTE *))(*(_QWORD *)v9 + 24LL))(
           v9,
           v5,
           4LL,
           260LL,
           &unk_1806288A0,
           &v8,
           v10);
    if ( v6 >= 0 )
    {
      v6 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v8)(v8, &unk_1806288A0, a5);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v6;
}
