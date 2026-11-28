/*
 * XREFs of sub_1803784F4 @ 0x1803784F4
 * Callers:
 *     sub_1803851C8 @ 0x1803851C8 (sub_1803851C8.c)
 *     sub_180385BA4 @ 0x180385BA4 (sub_180385BA4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CBCA8 @ 0x1801CBCA8 (sub_1801CBCA8.c)
 */

int __fastcall sub_1803784F4(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx

  sub_1801CBCA8(*(HWND *)(a1 + 16), 13057, 0LL);
  v2 = *(_QWORD *)(a1 + 1288);
  if ( v2 && !*(_DWORD *)(v2 + 656) && !*(_DWORD *)(a1 + 1300) )
    LODWORD(v2) = sub_1801CBCA8(*(HWND *)(a1 + 16), 13108, 0LL);
  v3 = *(_QWORD *)(a1 + 1448);
  *(_QWORD *)(a1 + 1448) = 0LL;
  if ( v3 )
    LODWORD(v2) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return v2;
}
