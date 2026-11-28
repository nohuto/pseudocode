/*
 * XREFs of sub_180023AC0 @ 0x180023AC0
 * Callers:
 *     sub_1800B0110 @ 0x1800B0110 (sub_1800B0110.c)
 *     sub_1801E97F0 @ 0x1801E97F0 (sub_1801E97F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180023AC0(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 v6; // rax
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = *(_QWORD *)(a1 + 1064);
  if ( v3 )
    goto LABEL_2;
  result = STORAGE_SHCreateShellItemArrayFromShellItem(*(_QWORD *)(a1 + 728), &stru_1805F5500, &v7);
  if ( (int)result >= 0 )
  {
    v6 = v7;
    *(_QWORD *)(a1 + 1064) = v7;
    v3 = v6;
LABEL_2:
    *a2 = v3;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    return 0LL;
  }
  return result;
}
