/*
 * XREFs of sub_18034BD3C @ 0x18034BD3C
 * Callers:
 *     sub_1803486B0 @ 0x1803486B0 (sub_1803486B0.c)
 *     sub_180348750 @ 0x180348750 (sub_180348750.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 */

__int64 __fastcall sub_18034BD3C(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  unsigned int v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = 1;
  if ( (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)a2 + 40LL))(a2, a1, &v5) >= 0 )
  {
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
      sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 2), 0x11u, (__int64)&unk_1806367B8);
    return (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 56LL))(a2, v5);
  }
  return v3;
}
