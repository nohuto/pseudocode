/*
 * XREFs of sub_18039539C @ 0x18039539C
 * Callers:
 *     sub_18039907C @ 0x18039907C (sub_18039907C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_180398F74 @ 0x180398F74 (sub_180398F74.c)
 */

__int64 __fastcall sub_18039539C(__int64 a1, __int64 a2)
{
  HRESULT v4; // ebx
  LPVOID v6; // [rsp+30h] [rbp-18h] BYREF

  v4 = CoCreateInstance(&stru_180602100, 0LL, 1u, &stru_180638AC0, &v6);
  if ( v4 < 0 )
  {
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
      sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x4Au, (__int64)&unk_180638AE0, v4);
  }
  else
  {
    sub_180398F74(v6, a1, a2);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
