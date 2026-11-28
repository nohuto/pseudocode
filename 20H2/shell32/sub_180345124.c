/*
 * XREFs of sub_180345124 @ 0x180345124
 * Callers:
 *     sub_1803411B0 @ 0x1803411B0 (sub_1803411B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_180343BE0 @ 0x180343BE0 (sub_180343BE0.c)
 *     sub_180343E8C @ 0x180343E8C (sub_180343E8C.c)
 */

__int64 __fastcall sub_180345124(__int64 a1)
{
  int v2; // ebx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF

  v2 = sub_180343E8C(a1, (__int64)&stru_1805F46A0, (__int64)&v5);
  if ( v2 < 0 )
    goto LABEL_6;
  v2 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v5 + 40LL))(v5, 2147581953LL, &pv);
  if ( v2 >= 0 )
  {
    v2 = sub_180343BE0(a1, (__int64)pv);
    CoTaskMemFree(pv);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  if ( v2 < 0 )
  {
LABEL_6:
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
      sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0xAu, (__int64)&unk_180635960, v2);
    return (unsigned int)-2140602359;
  }
  return (unsigned int)v2;
}
