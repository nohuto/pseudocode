/*
 * XREFs of sub_1800C74C0 @ 0x1800C74C0
 * Callers:
 *     sub_1800750D4 @ 0x1800750D4 (sub_1800750D4.c)
 *     sub_18010D910 @ 0x18010D910 (sub_18010D910.c)
 *     sub_1801EE7C0 @ 0x1801EE7C0 (sub_1801EE7C0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C74C0(__int64 a1)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx
  __int64 result; // rax

  v1 = (__int64 *)(a1 + 1024);
  v2 = *(_QWORD *)(a1 + 1024);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 72LL))(v2);
    return sub_1800444F8(v1);
  }
  return result;
}
