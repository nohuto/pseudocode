/*
 * XREFs of sub_180398EC4 @ 0x180398EC4
 * Callers:
 *     sub_180398D68 @ 0x180398D68 (sub_180398D68.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1803932C4 @ 0x1803932C4 (sub_1803932C4.c)
 */

__int64 __fastcall sub_180398EC4(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  if ( (unsigned int)sub_1803932C4(a3, 0, a2, &v6) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a3 + 96LL))(a3, v6);
    if ( v4 < 0 && off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 2) != 0 )
      sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x59u, (__int64)&unk_180638AE0, v4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
