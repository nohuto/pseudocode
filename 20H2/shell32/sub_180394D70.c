/*
 * XREFs of sub_180394D70 @ 0x180394D70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_180396824 @ 0x180396824 (sub_180396824.c)
 *     sub_18039907C @ 0x18039907C (sub_18039907C.c)
 */

__int64 __fastcall sub_180394D70(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  int v6; // ebx
  __int64 v8; // [rsp+40h] [rbp-38h] BYREF
  __int64 v9; // [rsp+48h] [rbp-30h] BYREF

  v3 = a1 - 32;
  v6 = sub_180396824(a1 - 32, a2, 0LL, &v8, &v9);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v8 + 32LL))(
           v8,
           a3,
           0LL,
           0LL,
           0LL,
           0LL);
    if ( v6 < 0 )
    {
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
        sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x7Eu, (__int64)&unk_180638AE0, v6);
    }
    else
    {
      v6 = sub_18039907C(v3, a2, v8, v9);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
