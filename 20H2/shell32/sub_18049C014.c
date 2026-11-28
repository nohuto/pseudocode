/*
 * XREFs of sub_18049C014 @ 0x18049C014
 * Callers:
 *     sub_18049FAE4 @ 0x18049FAE4 (sub_18049FAE4.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18049B6A8 @ 0x18049B6A8 (sub_18049B6A8.c)
 */

__int64 __fastcall sub_18049C014(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  LPVOID v5; // rax
  __int64 v6; // rbx
  unsigned int v7; // edi

  v5 = sub_1801119B0(0x58uLL);
  v6 = 0LL;
  if ( v5 )
    v6 = sub_18049B6A8((__int64)v5, a4);
  v7 = SHTaskPoolQueueTask(1LL, 1LL, 0LL, 0LL, v6, 0LL);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v7;
}
